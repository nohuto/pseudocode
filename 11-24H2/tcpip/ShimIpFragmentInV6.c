/*
 * XREFs of ShimIpFragmentInV6 @ 0x1400F41A0
 * Callers:
 *     IppInspectFragmentIn @ 0x1400F3E24 (IppInspectFragmentIn.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpShimIndicateDiscardGeneral @ 0x14005BAB0 (WfpShimIndicateDiscardGeneral.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

__int64 __fastcall ShimIpFragmentInV6(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        char a5,
        int a6,
        int a7,
        __int16 a8,
        int a9,
        __int64 a10)
{
  unsigned int v15; // edi
  _DWORD *v16; // rbx
  __int64 v17; // rax
  __int64 *v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rcx
  int v21; // eax
  __int64 v22; // rcx
  unsigned __int16 v23[2]; // [rsp+38h] [rbp-D0h] BYREF
  int v24; // [rsp+3Ch] [rbp-CCh]
  _QWORD *v25; // [rsp+40h] [rbp-C8h]
  _DWORD v26[2]; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v27; // [rsp+58h] [rbp-B0h]
  _QWORD v28[3]; // [rsp+60h] [rbp-A8h]
  _QWORD v29[86]; // [rsp+78h] [rbp-90h] BYREF
  _QWORD v30[20]; // [rsp+328h] [rbp+220h] BYREF

  v23[1] = 0;
  v26[1] = 0;
  *(_OWORD *)&v28[1] = 0LL;
  if ( (unsigned int)KfdIsLayerEmpty(2LL) )
    return 0LL;
  v26[0] = 4097;
  v27 = 0LL;
  v28[0] = 0LL;
  v15 = 1;
  memset(v29, 0, 0x2A8uLL);
  v16 = *(_DWORD **)a3;
  v29[79] = &v29[78];
  LODWORD(v29[0]) |= 0x800u;
  v29[78] = &v29[78];
  LODWORD(v29[10]) = *v16;
  LODWORD(v29[5]) = a6;
  HIDWORD(v29[10]) = a7;
  LOWORD(v29[11]) = a8;
  HIDWORD(v29[11]) = a9;
  v23[0] = 2;
  LODWORD(v29[0]) |= 0x1004u;
  v25 = v30;
  v24 = 10;
  memset(v30, 0, sizeof(v30));
  LOBYTE(v30[5]) = *(_BYTE *)(a2 + 24);
  v17 = *(_QWORD *)(a2 + 8) + 16LL;
  LODWORD(v30[4]) = 1;
  v30[7] = v17;
  v18 = *(__int64 **)(a2 + 16);
  LODWORD(v30[6]) = 4;
  v19 = *v18;
  LODWORD(v30[0]) = 11;
  LODWORD(v30[2]) = 11;
  v30[1] = v19;
  v20 = *(_QWORD *)(a3 + 48);
  LODWORD(v30[13]) = (a5 != 0) + 32;
  LODWORD(v30[9]) = *(_DWORD *)(a3 + 8);
  LODWORD(v30[12]) = 3;
  LODWORD(v30[8]) = 3;
  LODWORD(v30[10]) = 3;
  v30[3] = a1;
  LODWORD(v30[11]) = a4;
  LODWORD(v18) = *(_DWORD *)(v20 + 12);
  LODWORD(v30[14]) = 3;
  LODWORD(v30[15]) = (_DWORD)v18;
  LODWORD(v18) = *(_DWORD *)(v20 + 16);
  LODWORD(v30[16]) = 3;
  LODWORD(v30[17]) = (_DWORD)v18;
  LODWORD(v30[19]) = *v16;
  LODWORD(v30[18]) = 3;
  v21 = KfdClassify(2LL, v23, v29, a10, 0LL, v26);
  if ( v21 )
  {
    WfpReportSysErrorAsNtStatus(v22, (int)"KfdClassify", v21);
    goto LABEL_9;
  }
  if ( v26[0] == 4097 )
  {
    v15 = 2 * (BYTE4(v28[1]) & 1) + 1;
    if ( 2 * (BYTE4(v28[1]) & 1) )
      return v15;
LABEL_9:
    WfpShimIndicateDiscardGeneral(2LL, v23, (__int64)v29, a10, 0, (__int64)v26);
    return v15;
  }
  return 0;
}
