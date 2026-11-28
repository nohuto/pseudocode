/*
 * XREFs of IPSecRekeyInboundSa @ 0x14027864C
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

__int64 __fastcall IPSecRekeyInboundSa(__int64 a1, int a2)
{
  int v4; // edi
  PDEVICE_OBJECT v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rbx
  PDEVICE_OBJECT v8; // rcx
  unsigned __int16 v9; // dx
  int v10; // eax
  PDEVICE_OBJECT v11; // rcx
  __int64 v12; // rax
  __int128 v13; // xmm0
  __int64 v14; // rcx
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int64 v18; // rcx
  __int128 v19; // xmm1
  int v20; // edx
  __int128 v21; // xmm0
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  struct _LOCK_STATE_EX v25; // [rsp+30h] [rbp-D0h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-C8h] BYREF
  _OWORD v27[21]; // [rsp+50h] [rbp-B0h] BYREF

  *(_WORD *)&v25.OldIrql = 0;
  v25.Flags = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(v27, 0, 0x148uLL);
  v4 = 1;
  WfpTraceEnterFunction((__int64)"IPSecRekeyInboundSa");
  IPSecTraceSa(a1);
  if ( (*(_DWORD *)(a1 + 504) & 4) != 0 )
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x11u, (__int64)&WPP_495aabd996df345e9cb038a010902132_Traceguids);
    }
    v6 = WfpReportSysErrorAsNtStatus((__int64)v5, (int)"IPSecRekeyInboundSa", -1073741271);
    goto LABEL_7;
  }
  if ( *(_DWORD *)(a1 + 116) != 3 )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0 )
    {
      goto LABEL_14;
    }
    v9 = 18;
LABEL_13:
    WPP_SF_(*((_QWORD *)v8 + 3), v9, (__int64)&WPP_495aabd996df345e9cb038a010902132_Traceguids);
LABEL_14:
    v6 = WfpReportSysErrorAsNtStatus((__int64)v8, (int)"IPSecRekeyInboundSa", -1073741271);
LABEL_7:
    v7 = v6;
    goto LABEL_32;
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 496), &LockHandle);
  v10 = *(_DWORD *)(a1 + 504);
  if ( (v10 & 4) != 0 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0 )
    {
      goto LABEL_14;
    }
    v9 = 19;
    goto LABEL_13;
  }
  *(_DWORD *)(a1 + 504) = v10 | 4;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  WfpAcquireFastWriteLock(&gIPsecHashtableLock, &v25);
  if ( *(_DWORD *)(a1 + 116) == 3 )
  {
    v13 = *(_OWORD *)(a1 + 1064);
    v14 = *(_QWORD *)(a1 + 8);
    v15 = *(_OWORD *)(a1 + 1080);
    DWORD2(v27[11]) = 1;
    v27[0] = v13;
    v16 = *(_OWORD *)(a1 + 1096);
    v27[1] = v15;
    v17 = *(_OWORD *)(a1 + 1112);
    v27[2] = v16;
    v27[3] = v17;
    *(_QWORD *)&v27[4] = *(_QWORD *)(v14 + 208);
    HIDWORD(v27[4]) = *(_DWORD *)(a1 + 504) & 0x8000;
    if ( (*(_DWORD *)(a1 + 508) & 1) != 0 )
      LODWORD(v27[5]) |= 1u;
    if ( (unsigned int)IPSecIsSaNonRasTunnelMode() )
    {
      IPSecSetNonRasTunnelIndexingInfo(v18);
      v4 = *(_DWORD *)(a1 + 368);
    }
    v19 = *(_OWORD *)(a1 + 240);
    v20 = *(_DWORD *)(a1 + 216);
    *(_OWORD *)((char *)&v27[5] + 8) = *(_OWORD *)(a1 + 224);
    LODWORD(v27[16]) = v4;
    v21 = *(_OWORD *)(a1 + 256);
    *(_OWORD *)((char *)&v27[6] + 8) = v19;
    *(_QWORD *)&v19 = *(_QWORD *)(a1 + 272);
    *(_OWORD *)((char *)&v27[7] + 8) = v21;
    v22 = *(_OWORD *)(a1 + 336);
    *((_QWORD *)&v27[8] + 1) = v19;
    v23 = *(_OWORD *)(a1 + 352);
    v27[10] = v22;
    v27[15] = v23;
    v12 = IPSecInitiatorNegotiateSa((unsigned int)v27, v20, 0, a2, 0LL);
  }
  else
  {
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x14u, (__int64)&WPP_495aabd996df345e9cb038a010902132_Traceguids);
    }
    v12 = WfpReportSysErrorAsNtStatus((__int64)v11, (int)"IPSecRekeyInboundSa", -1073741271);
  }
  v7 = v12;
  WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v25);
LABEL_32:
  if ( v7 )
    WfpReportErrorIPSec(v7, "IPSecRekeyInboundSa", 735LL);
  return v7;
}
