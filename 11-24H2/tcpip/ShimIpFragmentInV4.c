/*
 * XREFs of ShimIpFragmentInV4 @ 0x1400F3EC0
 * Callers:
 *     IppInspectFragmentIn @ 0x1400F3E24 (IppInspectFragmentIn.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpShimIndicateDiscardGeneral @ 0x14005BAB0 (WfpShimIndicateDiscardGeneral.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

__int64 __fastcall ShimIpFragmentInV4(
        unsigned int *a1,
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
  unsigned int v15; // r13d
  _DWORD *v16; // rdi
  __int64 v17; // rax
  unsigned int **v18; // rax
  __int64 v19; // rcx
  int v20; // eax
  __int64 v21; // rcx
  unsigned __int16 v22[2]; // [rsp+30h] [rbp-D0h] BYREF
  int v23; // [rsp+34h] [rbp-CCh]
  _QWORD *v24; // [rsp+38h] [rbp-C8h]
  _DWORD v25[2]; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v26; // [rsp+50h] [rbp-B0h]
  __int64 v27; // [rsp+58h] [rbp-A8h]
  __int128 v28; // [rsp+60h] [rbp-A0h]
  _QWORD v29[86]; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v30[20]; // [rsp+320h] [rbp+220h] BYREF

  v22[1] = 0;
  v25[1] = 0;
  v28 = 0LL;
  if ( (unsigned int)KfdIsLayerEmpty(0LL) )
    return 0LL;
  v25[0] = 4097;
  v26 = 0LL;
  v15 = 1;
  v27 = 0LL;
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
  v22[0] = 0;
  LODWORD(v29[0]) |= 0x1004u;
  v24 = v30;
  v23 = 10;
  memset(v30, 0, sizeof(v30));
  LOBYTE(v30[5]) = *(_BYTE *)(a2 + 24);
  v17 = *(_QWORD *)(a2 + 8) + 16LL;
  LODWORD(v30[4]) = 1;
  v30[7] = v17;
  v18 = *(unsigned int ***)(a2 + 16);
  LODWORD(v30[6]) = 4;
  v19 = *(_QWORD *)(a3 + 48);
  LODWORD(v30[1]) = _byteswap_ulong(**v18);
  LODWORD(v30[3]) = _byteswap_ulong(*a1);
  LODWORD(v30[0]) = 3;
  LODWORD(v30[2]) = 3;
  LODWORD(v30[13]) = (a5 != 0) + 32;
  LODWORD(v30[9]) = *(_DWORD *)(a3 + 8);
  LODWORD(v30[12]) = 3;
  LODWORD(v30[8]) = 3;
  LODWORD(v30[10]) = 3;
  LODWORD(v30[11]) = a4;
  LODWORD(v30[15]) = *(_DWORD *)(v19 + 12);
  LODWORD(v30[14]) = 3;
  LODWORD(v30[17]) = *(_DWORD *)(v19 + 16);
  LODWORD(v30[16]) = 3;
  LODWORD(v30[19]) = *v16;
  LODWORD(v30[18]) = 3;
  v20 = KfdClassify(0LL, v22, v29, a10, 0LL, v25);
  if ( v20 )
  {
    WfpReportSysErrorAsNtStatus(v21, (int)"KfdClassify", v20);
  }
  else
  {
    if ( v25[0] != 4097 )
      return 0;
    v15 = 2 * (BYTE4(v28) & 1) + 1;
    if ( 2 * (BYTE4(v28) & 1) )
      return v15;
  }
  WfpShimIndicateDiscardGeneral(0LL, v22, (__int64)v29, a10, 0, (__int64)v25);
  return v15;
}
