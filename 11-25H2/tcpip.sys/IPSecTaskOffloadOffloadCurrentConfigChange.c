/*
 * XREFs of IPSecTaskOffloadOffloadCurrentConfigChange
 * Callers:
 *     IPSecNlClientTaskOffloadChangeIndication
 * Callees:
 *     IPSecDeRefItomIf
 *     IPSecSearchItomInterfaceOnLuid
 *     IPSecSetOffloadInterfaceParams
 *     IPSecTraceCapabilitiesV1
 *     IPSecTraceCapabilitiesV2
 *     WfpAcquireFastReadLock
 *     WfpReleaseFastWriteLock
 *     WfpReportSysErrorAsNtStatus
 *     WPP_SF_
 *     WPP_SF_Dd
 */

void __fastcall IPSecTaskOffloadOffloadCurrentConfigChange(__int64 *a1, _BYTE *a2)
{
  __int64 v2; // r13
  __int64 v3; // rbx
  __int64 v6; // rbp
  __int64 *v7; // rax
  WPP_TRACE_CONTROL_BLOCK *v8; // rcx
  __int64 *v9; // rsi
  int v10; // r8d
  _DWORD *v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // r8
  int v14; // r14d
  char v15; // dl
  unsigned int *v16; // rbx
  __int64 v17; // rcx
  __int64 v18; // [rsp+20h] [rbp-58h]
  _LOCK_STATE_EX LockState; // [rsp+80h] [rbp+8h] BYREF
  __int64 v20; // [rsp+90h] [rbp+18h] BYREF

  v2 = *a1;
  v3 = a1[1];
  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  v6 = 0LL;
  WfpAcquireFastReadLock(&gItomIfdbLock, &LockState);
  v7 = IPSecSearchItomInterfaceOnLuid((_QWORD *)(v3 + 16));
  v20 = (__int64)v7;
  v9 = v7;
  if ( !v7 )
  {
    v10 = -1073741275;
LABEL_10:
    WfpReportSysErrorAsNtStatus((__int64)v8, "IPSecTaskOffloadOffloadCurrentConfigChange", v10);
    if ( gWfpPerProContext )
    {
      v11 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      if ( *v11 == 4 )
      {
        *v11 = 0;
      }
    }
    NdisReleaseRWLock(gItomIfdbLock, &LockState);
    return;
  }
  if ( a2[1] >= 2u )
  {
    v6 = (__int64)(a2 + 112);
    if ( RtlCompareMemory(a2 + 112, v7 + 11, 0x20uLL) == 32 )
    {
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 4u
        && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0 )
      {
        WPP_SF_(WPP_GLOBAL_Control->Logger, 0xEu, (__int64)&WPP_78d686be89f237c362722c1eb7ea7a88_Traceguids);
      }
      v10 = -1073741823;
      goto LABEL_10;
    }
  }
  _InterlockedIncrement((volatile signed __int32 *)v9 + 6);
  ++gIPSecIfdbEpoch;
  WfpReleaseFastWriteLock(&gItomIfdbLock, &LockState);
  v13 = a1[1];
  v14 = *(_DWORD *)(v13 + 8);
  if ( byte_14022FA37 )
  {
    v15 = 1;
    LOBYTE(v12) = 1;
  }
  else
  {
    v15 = a2[108] & 4;
    LOBYTE(v12) = a2[108] & 2;
  }
  v16 = (unsigned int *)v20;
  IPSecSetOffloadInterfaceParams(
    v12,
    *((_DWORD *)v9 + 32),
    (__int64)(a2 + 52),
    v6,
    v15,
    v12,
    1,
    v13,
    *(_WORD *)(v2 + 40),
    v20);
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 4u
    && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0 )
  {
    LODWORD(v18) = dword_14022F724;
    WPP_SF_Dd(WPP_GLOBAL_Control->Logger, 0xFu, (__int64)&WPP_78d686be89f237c362722c1eb7ea7a88_Traceguids, v14, v18);
  }
  IPSecTraceCapabilitiesV1(v16);
  IPSecTraceCapabilitiesV2((__int64)v16);
  IPSecDeRefItomIf(v17, (PVOID *)&v20);
}
