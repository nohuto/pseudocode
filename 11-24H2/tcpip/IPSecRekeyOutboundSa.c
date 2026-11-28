/*
 * XREFs of IPSecRekeyOutboundSa @ 0x140278970
 * Callers:
 *     IPSecRekeySa @ 0x1402785A0 (IPSecRekeySa.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReleaseFastWriteLock @ 0x14005C5C0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x14005C630 (WfpAcquireFastWriteLock.c)
 *     WfpTraceEnterFunction @ 0x140108CC0 (WfpTraceEnterFunction.c)
 *     WfpReportErrorIPSec @ 0x14012031C (WfpReportErrorIPSec.c)
 *     IPSecIsSaNonRasTunnelMode @ 0x140141C54 (IPSecIsSaNonRasTunnelMode.c)
 *     WPP_SF_ @ 0x140145784 (WPP_SF_.c)
 *     IPSecSetNonRasTunnelIndexingInfo @ 0x140189E9C (IPSecSetNonRasTunnelIndexingInfo.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     memset @ 0x1401B78C0 (memset.c)
 *     IPSecInitiatorNegotiateSa @ 0x140278CCC (IPSecInitiatorNegotiateSa.c)
 *     IPSecTraceSa @ 0x140279288 (IPSecTraceSa.c)
 */

__int64 __fastcall IPSecRekeyOutboundSa(__int64 a1, int a2)
{
  int v4; // edi
  int v5; // eax
  PDEVICE_OBJECT v6; // rcx
  unsigned __int16 v7; // dx
  __int64 v8; // rbx
  int v9; // eax
  int v10; // eax
  PDEVICE_OBJECT v11; // rcx
  __int64 v12; // rax
  __int64 v13; // r10
  __int64 v14; // rax
  __int128 v15; // xmm1
  int v16; // ecx
  unsigned __int8 v17; // cf
  __int64 v18; // rcx
  __int64 v19; // r10
  __int64 v20; // xmm1_8
  __int128 v21; // xmm0
  __int128 v22; // xmm1
  struct _LOCK_STATE_EX v24; // [rsp+30h] [rbp-D0h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-C8h] BYREF
  _OWORD v26[21]; // [rsp+50h] [rbp-B0h] BYREF

  *(_WORD *)&v24.OldIrql = 0;
  v24.Flags = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(v26, 0, 0x148uLL);
  v4 = 1;
  WfpTraceEnterFunction((__int64)"IPSecRekeyOutboundSa");
  IPSecTraceSa(a1);
  v5 = *(_DWORD *)(a1 + 504);
  if ( (v5 & 4) != 0 && (v5 & 0x8000000) != 0 && (v5 & 0x10) != 0 )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0 )
    {
      goto LABEL_9;
    }
    v7 = 13;
LABEL_8:
    WPP_SF_(*((_QWORD *)v6 + 3), v7, (__int64)&WPP_495aabd996df345e9cb038a010902132_Traceguids);
LABEL_9:
    v8 = WfpReportSysErrorAsNtStatus((__int64)v6, (int)"IPSecRekeyOutboundSa", -1073741271);
    goto LABEL_38;
  }
  if ( *(_DWORD *)(a1 + 116) == 5 )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0 )
    {
      goto LABEL_9;
    }
    v7 = 14;
    goto LABEL_8;
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 496), &LockHandle);
  v9 = *(_DWORD *)(a1 + 504);
  if ( (v9 & 4) != 0 && (v9 & 0x8000000) != 0 && (v9 & 0x10) != 0 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0 )
    {
      goto LABEL_9;
    }
    v7 = 15;
    goto LABEL_8;
  }
  v10 = v9 | 4;
  *(_DWORD *)(a1 + 504) = v10;
  if ( (v10 & 0x8000000) != 0 )
    *(_DWORD *)(a1 + 504) = v10 | 0x10;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  WfpAcquireFastWriteLock(&gIPsecHashtableLock, &v24);
  if ( *(_DWORD *)(a1 + 116) == 5 )
  {
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x10u, (__int64)&WPP_495aabd996df345e9cb038a010902132_Traceguids);
    }
    v12 = WfpReportSysErrorAsNtStatus((__int64)v11, (int)"IPSecRekeyOutboundSa", -1073741271);
  }
  else
  {
    v13 = *(_QWORD *)(a1 + 8);
    v14 = *(_QWORD *)(a1 + 208);
    v26[0] = *(_OWORD *)(v13 + 1064);
    v26[1] = *(_OWORD *)(v13 + 1080);
    v26[2] = *(_OWORD *)(v13 + 1096);
    v15 = *(_OWORD *)(v13 + 1112);
    DWORD2(v26[11]) = 1;
    *(_QWORD *)&v26[4] = v14;
    v26[3] = v15;
    v16 = *(_DWORD *)(v13 + 504) & 0x8000;
    v17 = _bittest((const signed __int32 *)(a1 + 504), 0x1Bu);
    HIDWORD(v26[4]) = v16;
    if ( v17 )
      HIDWORD(v26[4]) = v16 | 0x20000;
    if ( (*(_DWORD *)(a1 + 508) & 1) != 0 )
      LODWORD(v26[5]) |= 1u;
    if ( (unsigned int)IPSecIsSaNonRasTunnelMode() )
    {
      IPSecSetNonRasTunnelIndexingInfo(v18);
      v4 = *(_DWORD *)(a1 + 368);
    }
    *(_OWORD *)((char *)&v26[5] + 8) = *(_OWORD *)(v19 + 224);
    *(_OWORD *)((char *)&v26[6] + 8) = *(_OWORD *)(v19 + 240);
    *(_OWORD *)((char *)&v26[7] + 8) = *(_OWORD *)(v19 + 256);
    v20 = *(_QWORD *)(v19 + 272);
    v21 = *(_OWORD *)(a1 + 336);
    LODWORD(v26[16]) = v4;
    *((_QWORD *)&v26[8] + 1) = v20;
    v22 = *(_OWORD *)(a1 + 352);
    v26[10] = v21;
    v26[15] = v22;
    v12 = IPSecInitiatorNegotiateSa((unsigned int)v26, *(_DWORD *)(v19 + 216), 0, a2, 0LL);
  }
  v8 = v12;
  WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v24);
LABEL_38:
  if ( v8 )
    WfpReportErrorIPSec(v8, "IPSecRekeyOutboundSa", 588LL);
  return v8;
}
