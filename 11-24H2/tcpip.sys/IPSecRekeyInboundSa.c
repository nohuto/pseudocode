/*
 * XREFs of IPSecRekeyInboundSa
 * Callers:
 *     IPSecRekeySa
 * Callees:
 *     __security_check_cookie
 *     IPSecInitiatorNegotiateSa
 *     IPSecIsSaNonRasTunnelMode
 *     IPSecSetNonRasTunnelIndexingInfo
 *     IPSecTraceSa
 *     memset
 *     WfpAcquireFastWriteLock
 *     WfpReleaseFastWriteLock
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
 *     WfpTraceEnterFunction
 *     WPP_SF_
 */

__int64 __fastcall IPSecRekeyInboundSa(__int64 a1, const GUID *a2)
{
  int v4; // edi
  unsigned __int32 v5; // edx
  WPP_TRACE_CONTROL_BLOCK *v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rbx
  WPP_TRACE_CONTROL_BLOCK *v9; // rcx
  unsigned __int16 v10; // dx
  int v11; // eax
  WPP_TRACE_CONTROL_BLOCK *v12; // rcx
  __int64 v13; // rax
  __int128 v14; // xmm0
  __int64 v15; // rcx
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  __int64 v19; // rcx
  __int128 v20; // xmm1
  int v21; // edx
  __int128 v22; // xmm0
  __int128 v23; // xmm0
  __int128 v24; // xmm1
  _LOCK_STATE_EX v26; // [rsp+30h] [rbp-D0h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-C8h] BYREF
  _OWORD v28[21]; // [rsp+50h] [rbp-B0h] BYREF

  *(_WORD *)&v26.OldIrql = 0;
  v26.Flags = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(v28, 0, 0x148uLL);
  v4 = 1;
  WfpTraceEnterFunction("IPSecRekeyInboundSa");
  IPSecTraceSa(a1, v5);
  if ( (*(_DWORD *)(a1 + 504) & 4) != 0 )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 4u
      && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0x11u, (__int64)&WPP_495aabd996df345e9cb038a010902132_Traceguids);
    }
    v7 = WfpReportSysErrorAsNtStatus((__int64)v6, "IPSecRekeyInboundSa", -1073741271);
    goto LABEL_7;
  }
  if ( *(_DWORD *)(a1 + 116) != 3 )
  {
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || WPP_GLOBAL_Control->Level < 4u
      || (WPP_GLOBAL_Control->Flags[0] & 0x8000) == 0 )
    {
      goto LABEL_14;
    }
    v10 = 18;
LABEL_13:
    WPP_SF_(v9->Logger, v10, (__int64)&WPP_495aabd996df345e9cb038a010902132_Traceguids);
LABEL_14:
    v7 = WfpReportSysErrorAsNtStatus((__int64)v9, "IPSecRekeyInboundSa", -1073741271);
LABEL_7:
    v8 = v7;
    goto LABEL_32;
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 496), &LockHandle);
  v11 = *(_DWORD *)(a1 + 504);
  if ( (v11 & 4) != 0 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || WPP_GLOBAL_Control->Level < 4u
      || (WPP_GLOBAL_Control->Flags[0] & 0x8000) == 0 )
    {
      goto LABEL_14;
    }
    v10 = 19;
    goto LABEL_13;
  }
  *(_DWORD *)(a1 + 504) = v11 | 4;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  WfpAcquireFastWriteLock(&gIPsecHashtableLock, &v26);
  if ( *(_DWORD *)(a1 + 116) == 3 )
  {
    v14 = *(_OWORD *)(a1 + 1064);
    v15 = *(_QWORD *)(a1 + 8);
    v16 = *(_OWORD *)(a1 + 1080);
    DWORD2(v28[11]) = 1;
    v28[0] = v14;
    v17 = *(_OWORD *)(a1 + 1096);
    v28[1] = v16;
    v18 = *(_OWORD *)(a1 + 1112);
    v28[2] = v17;
    v28[3] = v18;
    *(_QWORD *)&v28[4] = *(_QWORD *)(v15 + 208);
    HIDWORD(v28[4]) = *(_DWORD *)(a1 + 504) & 0x8000;
    if ( (*(_DWORD *)(a1 + 508) & 1) != 0 )
    {
      LODWORD(v28[5]) |= 1u;
    }
    if ( (unsigned int)IPSecIsSaNonRasTunnelMode(v15) )
    {
      IPSecSetNonRasTunnelIndexingInfo(v19, (__int64)v28);
      v4 = *(_DWORD *)(a1 + 368);
    }
    v20 = *(_OWORD *)(a1 + 240);
    v21 = *(_DWORD *)(a1 + 216);
    *(_OWORD *)((char *)&v28[5] + 8) = *(_OWORD *)(a1 + 224);
    LODWORD(v28[16]) = v4;
    v22 = *(_OWORD *)(a1 + 256);
    *(_OWORD *)((char *)&v28[6] + 8) = v20;
    *(_QWORD *)&v20 = *(_QWORD *)(a1 + 272);
    *(_OWORD *)((char *)&v28[7] + 8) = v22;
    v23 = *(_OWORD *)(a1 + 336);
    *((_QWORD *)&v28[8] + 1) = v20;
    v24 = *(_OWORD *)(a1 + 352);
    v28[10] = v23;
    v28[15] = v24;
    v13 = IPSecInitiatorNegotiateSa(v28, v21, 0LL, a2, 0LL);
  }
  else
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 4u
      && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0x14u, (__int64)&WPP_495aabd996df345e9cb038a010902132_Traceguids);
    }
    v13 = WfpReportSysErrorAsNtStatus((__int64)v12, "IPSecRekeyInboundSa", -1073741271);
  }
  v8 = v13;
  WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v26);
LABEL_32:
  if ( v8 )
  {
    WfpReportErrorIPSec(v8, "IPSecRekeyInboundSa", 735LL);
  }
  return v8;
}
