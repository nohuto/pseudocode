/*
 * XREFs of WfpIndicateSendControl @ 0x1400697F0
 * Callers:
 *     WfpProcessOutTransportStackIndication @ 0x140055C90 (WfpProcessOutTransportStackIndication.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpShimIndicateDiscardGeneral @ 0x14005BAB0 (WfpShimIndicateDiscardGeneral.c)
 *     WfpReportInetAction @ 0x140069510 (WfpReportInetAction.c)
 *     WPP_SF_sDD @ 0x140069560 (WPP_SF_sDD.c)
 *     WfpGetProfileIdFromInterface @ 0x14006AEF0 (WfpGetProfileIdFromInterface.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

__int64 __fastcall WfpIndicateSendControl(
        __int16 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        unsigned int *a5,
        char a6,
        unsigned __int8 a7,
        unsigned __int8 a8,
        int a9,
        int a10,
        int a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  unsigned __int16 v17; // r14
  int v19; // edx
  __int64 v20; // rax
  char v21; // di
  unsigned int v22; // edi
  int ProfileIdFromInterface; // eax
  bool v24; // zf
  _DWORD **v25; // rax
  int v26; // eax
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // r8
  int v30; // eax
  int v31; // eax
  __int64 v32; // [rsp+20h] [rbp-E0h]
  __int64 v33; // [rsp+28h] [rbp-D8h]
  unsigned __int16 v34[2]; // [rsp+38h] [rbp-C8h] BYREF
  int v35; // [rsp+3Ch] [rbp-C4h]
  _QWORD *v36; // [rsp+40h] [rbp-C0h]
  __int64 v37; // [rsp+48h] [rbp-B8h]
  unsigned int **v38; // [rsp+50h] [rbp-B0h]
  __int64 v39; // [rsp+58h] [rbp-A8h]
  _QWORD v40[86]; // [rsp+60h] [rbp-A0h] BYREF
  _DWORD v41[2]; // [rsp+310h] [rbp+210h] BYREF
  __int64 v42; // [rsp+318h] [rbp+218h]
  __int64 v43; // [rsp+320h] [rbp+220h]
  __int64 v44; // [rsp+328h] [rbp+228h]
  int v45; // [rsp+330h] [rbp+230h]
  _QWORD v46[28]; // [rsp+340h] [rbp+240h] BYREF

  v34[1] = 0;
  v41[1] = 0;
  v44 = 0LL;
  v45 = 0;
  if ( !a2 )
    return 1LL;
  v17 = 32;
  if ( a1 != 2 )
    v17 = 34;
  if ( (unsigned int)KfdIsLayerEmpty(v17) )
    return 1LL;
  v41[0] = 4097;
  v42 = 0LL;
  v43 = 0LL;
  memset(v40, 0, 0x2A8uLL);
  v40[79] = &v40[78];
  v40[78] = &v40[78];
  HIDWORD(v40[5]) = a9;
  v19 = LODWORD(v40[0]) | 0x8C00;
  LODWORD(v40[0]) |= 0xC00u;
  LODWORD(v40[10]) = ***(_DWORD ***)(a3 + 8);
  v40[14] = *(_QWORD *)a14;
  v20 = *(_QWORD *)(a14 + 48);
  LODWORD(v40[0]) = v19;
  if ( v20 )
  {
    v19 |= 0x4000000u;
    v40[24] = v20;
    LODWORD(v40[0]) = v19;
  }
  if ( *(_DWORD *)(a14 + 8) )
  {
    v19 |= 0x20000u;
    LODWORD(v40[15]) = *(_DWORD *)(a14 + 8);
    LODWORD(v40[0]) = v19;
  }
  if ( *(_QWORD *)(a14 + 16) )
  {
    v19 |= 0x10000u;
    v40[16] = *(_QWORD *)(a14 + 16);
    v30 = *(_DWORD *)(a14 + 24);
    LODWORD(v40[0]) = v19;
    LODWORD(v40[17]) = v30;
  }
  if ( *(_QWORD *)(a14 + 32) )
  {
    v40[18] = *(_QWORD *)(a14 + 32);
    v31 = *(_DWORD *)(a14 + 40);
    LODWORD(v40[0]) = v19 | 0x800000;
    LODWORD(v40[19]) = v31;
  }
  v21 = *(_BYTE *)(a3 + 24);
  v38 = *(unsigned int ***)(a3 + 16);
  v39 = *(_QWORD *)(a3 + 8);
  v37 = v39 + 16;
  v35 = 14;
  if ( a1 == 2 )
  {
    v34[0] = 32;
    v36 = v46;
    memset(v46, 0, sizeof(v46));
    v46[7] = v37;
    LODWORD(v46[4]) = 1;
    LOBYTE(v46[5]) = v21;
    LODWORD(v46[6]) = 4;
    LODWORD(v46[1]) = _byteswap_ulong(**v38);
    LODWORD(v46[0]) = 3;
    LODWORD(v46[3]) = _byteswap_ulong(*a5);
    LODWORD(v46[2]) = 3;
  }
  else
  {
    v34[0] = 34;
    v36 = v46;
    memset(v46, 0, sizeof(v46));
    v46[7] = v37;
    LODWORD(v46[4]) = 1;
    LOBYTE(v46[5]) = v21;
    LODWORD(v46[6]) = 4;
    v46[1] = *v38;
    v46[3] = a5;
    LODWORD(v46[0]) = 11;
    LODWORD(v46[2]) = 11;
  }
  v22 = 2;
  LOWORD(v46[9]) = a7;
  LOWORD(v46[11]) = a8;
  LODWORD(v46[13]) = a10;
  LODWORD(v46[15]) = a11;
  LODWORD(v46[14]) = 3;
  LODWORD(v46[12]) = 3;
  LODWORD(v46[10]) = 2;
  LODWORD(v46[8]) = 2;
  LODWORD(v46[17]) = *(_DWORD *)(*(_QWORD *)(v39 + 48) + 12LL);
  LODWORD(v46[16]) = 3;
  LODWORD(v46[19]) = *(_DWORD *)(*(_QWORD *)(v39 + 48) + 16LL);
  LODWORD(v46[18]) = 3;
  LODWORD(v46[20]) = 3;
  LODWORD(v46[21]) = a6 != 0;
  ProfileIdFromInterface = WfpGetProfileIdFromInterface(a4, v39, a3, a12, 0LL);
  v24 = *(_DWORD *)(a3 + 24) == 1;
  LODWORD(v46[23]) = ProfileIdFromInterface;
  v46[25] = a4 + 80;
  v25 = *(_DWORD ***)(a3 + 8);
  LODWORD(v46[22]) = 3;
  LODWORD(v46[24]) = 4;
  LODWORD(v46[27]) = **v25;
  LODWORD(v46[26]) = 3;
  if ( v24 )
    v40[0] |= 0x100000040uLL;
  v26 = KfdClassify(v17, v34, v40, a13, 0LL, v41);
  if ( v26 )
  {
    WfpReportSysErrorAsNtStatus(v28, (int)"KfdClassify", v26);
    goto LABEL_25;
  }
  if ( v41[0] != 4097 )
    return 1;
  if ( shimDebug )
    __debugbreak();
  if ( (v44 & 0x100000000LL) == 0 )
  {
    WfpReportInetAction(0, (int)"WfpIndicateSendControl", 4608);
LABEL_25:
    WfpShimIndicateDiscardGeneral(v17, v34, (__int64)v40, a13, 0, (__int64)v41);
    v22 = 0;
  }
  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
    || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) == 0 )
  {
    return v22;
  }
  LODWORD(v33) = v22;
  LODWORD(v32) = 4630;
  WPP_SF_sDD(*((_QWORD *)WPP_GLOBAL_Control + 3), v27, v29, "WfpIndicateSendControl", v32, v33);
  return v22;
}
