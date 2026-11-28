/*
 * XREFs of IPSecNlClientTaskOffloadDeleteInterface @ 0x14018EE50
 * Callers:
 *     <none>
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReleaseFastWriteLock @ 0x14005C640 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x14005C6B0 (WfpAcquireFastWriteLock.c)
 *     WPP_SF_Dd @ 0x14005EDB8 (WPP_SF_Dd.c)
 *     IPSecSearchItomInterfaceOnLuid @ 0x140109DC8 (IPSecSearchItomInterfaceOnLuid.c)
 *     IPSecDeRefItomIf @ 0x14011A930 (IPSecDeRefItomIf.c)
 *     IPSecSetOffloadInterfaceParams @ 0x14011D888 (IPSecSetOffloadInterfaceParams.c)
 *     IPSecAcquireLockItomIf @ 0x140128FCC (IPSecAcquireLockItomIf.c)
 *     IPSecRemoveEntryFromItomIfdb @ 0x14014003C (IPSecRemoveEntryFromItomIfdb.c)
 *     IPSecStoreNlInterface @ 0x14018B22C (IPSecStoreNlInterface.c)
 *     IPsecDeleteAllSasOffloadedOnInterface @ 0x14026EA8C (IPsecDeleteAllSasOffloadedOnInterface.c)
 */

void __fastcall IPSecNlClientTaskOffloadDeleteInterface(__int64 *a1)
{
  __int64 v1; // rdi
  __int64 v2; // rbx
  __int64 *v4; // rax
  __int64 v5; // rcx
  __int64 *v6; // rbx
  __int64 *v7; // rbx
  int v8; // esi
  __int64 v9; // rcx
  PDEVICE_OBJECT v10; // rcx
  __int64 v11; // [rsp+20h] [rbp-50h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-20h] BYREF
  struct _LOCK_STATE_EX v13; // [rsp+90h] [rbp+20h] BYREF
  __int64 *v14; // [rsp+98h] [rbp+28h] BYREF

  v1 = *a1;
  v2 = a1[1];
  *(_WORD *)&v13.OldIrql = 0;
  v13.Flags = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  WfpAcquireFastWriteLock(&gItomIfdbLock, &v13);
  v4 = IPSecSearchItomInterfaceOnLuid((_QWORD *)(v2 + 16));
  v14 = v4;
  v6 = v4;
  if ( v4 )
  {
    IPSecAcquireLockItomIf((__int64)v4, &LockHandle);
    if ( v6[9] && v14[8] )
    {
      IPSecStoreNlInterface((__int64)v14, 0LL, *(_WORD *)(v1 + 40));
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      WfpReleaseFastWriteLock(&gItomIfdbLock, &v13);
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
      {
        WPP_SF_Dd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xCu,
          (__int64)&WPP_78d686be89f237c362722c1eb7ea7a88_Traceguids,
          *(_DWORD *)(a1[1] + 8),
          *(unsigned __int16 *)(v1 + 40));
      }
    }
    else
    {
      v7 = v14;
      if ( (__int64 *)v14[4] != v14 + 4 )
        IPsecDeleteAllSasOffloadedOnInterface(v14);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      IPSecRemoveEntryFromItomIfdb(v7);
      WfpReleaseFastWriteLock(&gItomIfdbLock, &v13);
      v8 = *(_DWORD *)(a1[1] + 8);
      IPSecSetOffloadInterfaceParams(v9, 2, 0LL, 0LL, 0, 0, 0, 0LL, *(_WORD *)(v1 + 40), (__int64)v7);
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
      {
        LODWORD(v11) = dword_14022F724;
        WPP_SF_Dd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xDu,
          (__int64)&WPP_78d686be89f237c362722c1eb7ea7a88_Traceguids,
          v8,
          v11);
      }
      IPSecDeRefItomIf((__int64)v10, (__int64)&v14);
    }
  }
  else
  {
    WfpReportSysErrorAsNtStatus(v5, (int)"IPSecNlClientTaskOffloadDeleteInterface", -1073741275);
    WfpReleaseFastWriteLock(&gItomIfdbLock, &v13);
  }
}
