/*
 * XREFs of IPSecTaskOffloadOffloadCurrentConfigChange @ 0x1401096BC
 * Callers:
 *     IPSecNlClientTaskOffloadChangeIndication @ 0x140109600 (IPSecNlClientTaskOffloadChangeIndication.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReleaseFastWriteLock @ 0x14005C5C0 (WfpReleaseFastWriteLock.c)
 *     WPP_SF_Dd @ 0x14005ED38 (WPP_SF_Dd.c)
 *     WfpAcquireFastReadLock @ 0x14005ED90 (WfpAcquireFastReadLock.c)
 *     IPSecSearchItomInterfaceOnLuid @ 0x140109B28 (IPSecSearchItomInterfaceOnLuid.c)
 *     IPSecDeRefItomIf @ 0x14011A690 (IPSecDeRefItomIf.c)
 *     IPSecSetOffloadInterfaceParams @ 0x14011D5E8 (IPSecSetOffloadInterfaceParams.c)
 *     WPP_SF_ @ 0x140145784 (WPP_SF_.c)
 *     IPSecTraceCapabilitiesV1 @ 0x14018F3D0 (IPSecTraceCapabilitiesV1.c)
 *     IPSecTraceCapabilitiesV2 @ 0x14018F76C (IPSecTraceCapabilitiesV2.c)
 */

void __fastcall IPSecTaskOffloadOffloadCurrentConfigChange(__int64 *a1, _BYTE *a2)
{
  __int64 v2; // r13
  __int64 v3; // rbx
  int v6; // ebp
  __int64 v7; // rax
  PDEVICE_OBJECT v8; // rcx
  __int64 v9; // rsi
  int v10; // r8d
  _DWORD *v11; // rcx
  int v12; // ecx
  __int64 v13; // r8
  int v14; // r14d
  char v15; // dl
  __int64 v16; // rbx
  __int64 v17; // rcx
  __int64 v18; // [rsp+20h] [rbp-58h]
  struct _LOCK_STATE_EX LockState; // [rsp+80h] [rbp+8h] BYREF
  __int64 v20; // [rsp+90h] [rbp+18h] BYREF

  v2 = *a1;
  v3 = a1[1];
  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  v6 = 0;
  WfpAcquireFastReadLock(&gItomIfdbLock, &LockState);
  v7 = IPSecSearchItomInterfaceOnLuid(v3 + 16);
  v20 = v7;
  v9 = v7;
  if ( !v7 )
  {
    v10 = -1073741275;
LABEL_10:
    WfpReportSysErrorAsNtStatus((__int64)v8, (int)"IPSecTaskOffloadOffloadCurrentConfigChange", v10);
    if ( gWfpPerProContext )
    {
      v11 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      if ( *v11 == 4 )
        *v11 = 0;
    }
    NdisReleaseRWLock(gItomIfdbLock, &LockState);
    return;
  }
  if ( a2[1] >= 2u )
  {
    v6 = (_DWORD)a2 + 112;
    if ( RtlCompareMemory(a2 + 112, (const void *)(v7 + 88), 0x20uLL) == 32 )
    {
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 14LL, &WPP_78d686be89f237c362722c1eb7ea7a88_Traceguids);
      }
      v10 = -1073741823;
      goto LABEL_10;
    }
  }
  _InterlockedIncrement((volatile signed __int32 *)(v9 + 24));
  ++gIPSecIfdbEpoch;
  WfpReleaseFastWriteLock(&gItomIfdbLock, &LockState);
  v13 = a1[1];
  v14 = *(_DWORD *)(v13 + 8);
  if ( byte_14022FB63 )
  {
    v15 = 1;
    LOBYTE(v12) = 1;
  }
  else
  {
    v15 = a2[108] & 4;
    LOBYTE(v12) = a2[108] & 2;
  }
  v16 = v20;
  IPSecSetOffloadInterfaceParams(
    v12,
    *(_DWORD *)(v9 + 128),
    (_DWORD)a2 + 52,
    v6,
    v15,
    v12,
    1,
    v13,
    *(_WORD *)(v2 + 40),
    v20);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
  {
    LODWORD(v18) = dword_14022F844;
    WPP_SF_Dd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xFu,
      (__int64)&WPP_78d686be89f237c362722c1eb7ea7a88_Traceguids,
      v14,
      v18);
  }
  IPSecTraceCapabilitiesV1(v16);
  IPSecTraceCapabilitiesV2(v16);
  IPSecDeRefItomIf(v17, &v20);
}
