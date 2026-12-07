/*
 * XREFs of IPSecNlClientTaskOffloadDeleteInterface
 * Callers:
 *     <none>
 * Callees:
 *     IPSecAcquireLockItomIf
 *     IPsecDeleteAllSasOffloadedOnInterface
 *     IPSecDeRefItomIf
 *     IPSecRemoveEntryFromItomIfdb
 *     IPSecSearchItomInterfaceOnLuid
 *     IPSecSetOffloadInterfaceParams
 *     IPSecStoreNlInterface
 *     WfpAcquireFastWriteLock
 *     WfpReleaseFastWriteLock
 *     WfpReportSysErrorAsNtStatus
 *     WPP_SF_Dd
 */

void __fastcall IPSecNlClientTaskOffloadDeleteInterface(__int64 *a1)
{
  __int64 v1; // rdi
  __int64 v2; // rbx
  __int64 *v4; // rax
  __int64 v5; // rcx
  __int64 *v6; // rbx
  PVOID *v7; // rbx
  int v8; // esi
  __int64 v9; // rcx
  WPP_TRACE_CONTROL_BLOCK *v10; // rcx
  __int64 v11; // [rsp+20h] [rbp-50h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-20h] BYREF
  _LOCK_STATE_EX v13; // [rsp+90h] [rbp+20h] BYREF
  PVOID *v14; // [rsp+98h] [rbp+28h] BYREF

  v1 = *a1;
  v2 = a1[1];
  *(_WORD *)&v13.OldIrql = 0;
  v13.Flags = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  WfpAcquireFastWriteLock(&gItomIfdbLock, &v13);
  v4 = IPSecSearchItomInterfaceOnLuid((_QWORD *)(v2 + 16));
  v14 = (PVOID *)v4;
  v6 = v4;
  if ( v4 )
  {
    IPSecAcquireLockItomIf((__int64)v4, &LockHandle);
    if ( v6[9] && v14[8] )
    {
      IPSecStoreNlInterface((__int64)v14, 0LL, *(_WORD *)(v1 + 40));
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      WfpReleaseFastWriteLock(&gItomIfdbLock, &v13);
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 4u
        && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0 )
      {
        WPP_SF_Dd(
          WPP_GLOBAL_Control->Logger,
          0xCu,
          (__int64)&WPP_78d686be89f237c362722c1eb7ea7a88_Traceguids,
          *(_DWORD *)(a1[1] + 8),
          *(unsigned __int16 *)(v1 + 40));
      }
    }
    else
    {
      v7 = v14;
      if ( v14[4] != v14 + 4 )
      {
        IPsecDeleteAllSasOffloadedOnInterface((__int64)v14);
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      IPSecRemoveEntryFromItomIfdb(v7);
      WfpReleaseFastWriteLock(&gItomIfdbLock, &v13);
      v8 = *(_DWORD *)(a1[1] + 8);
      IPSecSetOffloadInterfaceParams(v9, 2, 0LL, 0LL, 0, 0, 0, 0LL, *(_WORD *)(v1 + 40), (__int64)v7);
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 4u
        && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0 )
      {
        LODWORD(v11) = dword_14022F844;
        WPP_SF_Dd(WPP_GLOBAL_Control->Logger, 0xDu, (__int64)&WPP_78d686be89f237c362722c1eb7ea7a88_Traceguids, v8, v11);
      }
      IPSecDeRefItomIf((__int64)v10, (PVOID *)&v14);
    }
  }
  else
  {
    WfpReportSysErrorAsNtStatus(v5, "IPSecNlClientTaskOffloadDeleteInterface", -1073741275);
    WfpReleaseFastWriteLock(&gItomIfdbLock, &v13);
  }
}
