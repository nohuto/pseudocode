/*
 * XREFs of ShimIpDiscardV6
 * Callers:
 *     IppInspectDiscardedPackets
 * Callees:
 *     __security_check_cookie
 *     IndicateDropAudit
 *     IndicateVetoAudit
 *     memset
 *     ShimIndicateDiscard
 */

__int64 __fastcall ShimIpDiscardV6(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        int a5,
        char a6,
        int a7,
        __int64 a8,
        __int64 a9,
        int a10)
{
  int v10; // edi
  unsigned int v16; // esi
  __int64 v17; // rcx
  __int64 v18; // rax
  unsigned int v19; // ebx
  __int64 v20; // rcx
  _DWORD *v21; // rax
  __int64 v22; // rax
  __int64 v23; // rdx
  int v24; // [rsp+50h] [rbp-B0h] BYREF
  int v25; // [rsp+54h] [rbp-ACh] BYREF
  __int64 v26; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v27; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v28[2]; // [rsp+68h] [rbp-98h] BYREF
  int v29; // [rsp+6Ch] [rbp-94h]
  _QWORD *v30; // [rsp+70h] [rbp-90h]
  int v31[2]; // [rsp+78h] [rbp-88h] BYREF
  __int64 v32; // [rsp+80h] [rbp-80h]
  _QWORD v33[86]; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v34[20]; // [rsp+340h] [rbp+240h] BYREF

  v10 = 0;
  v26 = a8;
  v28[1] = 0;
  v25 = 0;
  if ( (unsigned int)KfdIsLayerEmpty(3LL) )
  {
    return 0LL;
  }
  v24 = 0;
  v28[0] = 2;
  v29 = 10;
  v30 = v34;
  v16 = 0;
  memset(v34, 0, sizeof(v34));
  v17 = **(_QWORD **)(a3 + 16);
  LODWORD(v34[0]) = 11;
  LODWORD(v34[2]) = 11;
  LOBYTE(v34[5]) = *(_BYTE *)(a3 + 24);
  LODWORD(v34[6]) = 4;
  v18 = *(_QWORD *)(a3 + 8);
  v19 = *(_DWORD *)(a2 + 8);
  v34[7] = v18 + 16;
  LODWORD(v34[11]) = a5;
  v34[1] = v17;
  v20 = *(_QWORD *)(a2 + 48);
  v34[3] = a1;
  LODWORD(v34[4]) = 1;
  LODWORD(v34[8]) = 3;
  LODWORD(v34[9]) = v19;
  LODWORD(v34[10]) = 3;
  LODWORD(v34[15]) = *(_DWORD *)(v20 + 12);
  LODWORD(v34[14]) = 3;
  LODWORD(v34[17]) = *(_DWORD *)(v20 + 16);
  v21 = *(_DWORD **)a2;
  LODWORD(v34[16]) = 3;
  LODWORD(v34[19]) = *v21;
  LODWORD(v34[13]) = a6 != 0;
  LODWORD(v34[18]) = 3;
  LODWORD(v34[12]) = 3;
  memset(v33, 0, 0x2A8uLL);
  v33[9] = __PAIR64__(a4, v19);
  v33[79] = &v33[78];
  v33[78] = &v33[78];
  LODWORD(v33[5]) = a7;
  v22 = v26;
  LODWORD(v33[0]) = 772;
  LODWORD(v26) = 0;
  v27 = 0LL;
  LODWORD(v33[35]) = *(_DWORD *)(v22 + 20);
  HIDWORD(v26) = a10;
  if ( (unsigned int)ShimIndicateDiscard(2, 3u, v28, (__int64)v33, a9, (int *)&v26, 0, &v24, &v27, &v25) == 4097 )
  {
    if ( (v24 & 1) != 0 )
    {
      return 2;
    }
    else
    {
      v16 = 1;
      v23 = 0LL;
      if ( a9 )
      {
        v23 = *(_QWORD *)(a9 + 248) & 0x7FFFFFFFFFFFFFFFLL;
      }
      v31[0] = 2;
      if ( HIDWORD(v26) == 4 )
      {
        v10 = 4;
      }
      v32 = v27;
      v31[1] = v10;
      IndicateDropAudit(3, (__int64)v28, (__int64)v33, v31, v23);
      if ( (v25 & 0x10000000) != 0 )
      {
        IndicateVetoAudit(3u, (__int64)v28, (__int64)v33, (__int64)v31);
      }
    }
  }
  return v16;
}
