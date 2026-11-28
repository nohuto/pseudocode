/*
 * XREFs of ShimIpDiscardV6 @ 0x1400EC0EC
 * Callers:
 *     IppInspectDiscardedPackets @ 0x1400EBF60 (IppInspectDiscardedPackets.c)
 * Callees:
 *     IndicateDropAudit @ 0x14001B650 (IndicateDropAudit.c)
 *     ShimIndicateDiscard @ 0x14001C810 (ShimIndicateDiscard.c)
 *     IndicateVetoAudit @ 0x14015D2A8 (IndicateVetoAudit.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     memset @ 0x1401B78C0 (memset.c)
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
  int v23; // [rsp+50h] [rbp-B0h] BYREF
  int v24; // [rsp+54h] [rbp-ACh] BYREF
  __int64 v25; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v26; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v27[2]; // [rsp+68h] [rbp-98h] BYREF
  int v28; // [rsp+6Ch] [rbp-94h]
  _QWORD *v29; // [rsp+70h] [rbp-90h]
  int v30[2]; // [rsp+78h] [rbp-88h] BYREF
  __int64 v31; // [rsp+80h] [rbp-80h]
  _QWORD v32[86]; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v33[20]; // [rsp+340h] [rbp+240h] BYREF

  v10 = 0;
  v25 = a8;
  v27[1] = 0;
  v24 = 0;
  if ( (unsigned int)KfdIsLayerEmpty(3LL) )
    return 0LL;
  v23 = 0;
  v27[0] = 2;
  v28 = 10;
  v29 = v33;
  v16 = 0;
  memset(v33, 0, sizeof(v33));
  v17 = **(_QWORD **)(a3 + 16);
  LODWORD(v33[0]) = 11;
  LODWORD(v33[2]) = 11;
  LOBYTE(v33[5]) = *(_BYTE *)(a3 + 24);
  LODWORD(v33[6]) = 4;
  v18 = *(_QWORD *)(a3 + 8);
  v19 = *(_DWORD *)(a2 + 8);
  v33[7] = v18 + 16;
  LODWORD(v33[11]) = a5;
  v33[1] = v17;
  v20 = *(_QWORD *)(a2 + 48);
  v33[3] = a1;
  LODWORD(v33[4]) = 1;
  LODWORD(v33[8]) = 3;
  LODWORD(v33[9]) = v19;
  LODWORD(v33[10]) = 3;
  LODWORD(v33[15]) = *(_DWORD *)(v20 + 12);
  LODWORD(v33[14]) = 3;
  LODWORD(v33[17]) = *(_DWORD *)(v20 + 16);
  v21 = *(_DWORD **)a2;
  LODWORD(v33[16]) = 3;
  LODWORD(v33[19]) = *v21;
  LODWORD(v33[13]) = a6 != 0;
  LODWORD(v33[18]) = 3;
  LODWORD(v33[12]) = 3;
  memset(v32, 0, 0x2A8uLL);
  v32[9] = __PAIR64__(a4, v19);
  v32[79] = &v32[78];
  v32[78] = &v32[78];
  LODWORD(v32[5]) = a7;
  v22 = v25;
  LODWORD(v32[0]) = 772;
  LODWORD(v25) = 0;
  v26 = 0LL;
  LODWORD(v32[35]) = *(_DWORD *)(v22 + 20);
  HIDWORD(v25) = a10;
  if ( (unsigned int)ShimIndicateDiscard(2u, 3u, v27, (__int64)v32, a9, (int *)&v25, 0, &v23, &v26, &v24) == 4097 )
  {
    if ( (v23 & 1) != 0 )
    {
      return 2;
    }
    else
    {
      v16 = 1;
      v30[0] = 2;
      if ( HIDWORD(v25) == 4 )
        v10 = 4;
      v31 = v26;
      v30[1] = v10;
      IndicateDropAudit(3u, (__int64)v27, (__int64)v32, v30);
      if ( (v24 & 0x10000000) != 0 )
        IndicateVetoAudit(3LL, v27, v32, v30);
    }
  }
  return v16;
}
