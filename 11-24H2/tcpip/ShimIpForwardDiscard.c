/*
 * XREFs of ShimIpForwardDiscard @ 0x1400EC3D8
 * Callers:
 *     IppInspectDiscardedPackets @ 0x1400EBF60 (IppInspectDiscardedPackets.c)
 * Callees:
 *     ShimIndicateDiscard @ 0x14001C810 (ShimIndicateDiscard.c)
 *     ShimIndicateDiscardNoClassify @ 0x1400F63F0 (ShimIndicateDiscardNoClassify.c)
 *     ShimGetFwdLayerArrivalIFInfo @ 0x14015C194 (ShimGetFwdLayerArrivalIFInfo.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

__int64 __fastcall ShimIpForwardDiscard(
        int a1,
        __int64 a2,
        int a3,
        int **a4,
        int a5,
        unsigned int *a6,
        __int64 a7,
        int a8,
        __int64 a9,
        char a10,
        int a11)
{
  unsigned int v11; // ebx
  __int16 *v14; // rdi
  __int64 v15; // rsi
  __int64 v16; // rcx
  unsigned __int16 v17; // r12
  unsigned int **v19; // rax
  int **v20; // r8
  int v21; // ecx
  __int64 v22; // rax
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 v28; // rcx
  __int64 v29; // rax
  unsigned __int16 v30; // dx
  unsigned __int16 v31; // cx
  __int64 v32; // rax
  int v33; // [rsp+50h] [rbp-B0h] BYREF
  int v34; // [rsp+54h] [rbp-ACh] BYREF
  int **v35; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v36; // [rsp+60h] [rbp-A0h] BYREF
  int v37; // [rsp+68h] [rbp-98h]
  unsigned __int16 v38[2]; // [rsp+70h] [rbp-90h] BYREF
  int v39; // [rsp+74h] [rbp-8Ch]
  _QWORD *v40; // [rsp+78h] [rbp-88h]
  __int64 v41; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v42[86]; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v43[30]; // [rsp+340h] [rbp+240h] BYREF

  v11 = 0;
  v35 = a4;
  v37 = a3;
  v38[1] = 0;
  v33 = 0;
  v34 = 0;
  v41 = 0LL;
  if ( (a1 & 0xFFFFFFFB) == 0 )
  {
    if ( !(unsigned int)KfdIsLayerEmpty(9LL) )
    {
      memset(v43, 0, sizeof(v43));
      v14 = (__int16 *)"\b";
      v15 = a7;
      LODWORD(v43[0]) = 3;
      v19 = *(unsigned int ***)(a7 + 16);
      LODWORD(v43[1]) = _byteswap_ulong(*a6);
      LODWORD(v19) = _byteswap_ulong(**v19);
      LODWORD(v43[2]) = 3;
      v17 = *(_WORD *)"\b";
      LODWORD(v43[3]) = (_DWORD)v19;
      goto LABEL_9;
    }
    return 0LL;
  }
  if ( a1 != 41 )
    return 1LL;
  if ( (unsigned int)KfdIsLayerEmpty(11LL) )
    return 0LL;
  memset(v43, 0, sizeof(v43));
  v14 = &word_1401EAC08;
  v15 = a7;
  v43[1] = a6;
  LODWORD(v43[0]) = 11;
  v16 = **(_QWORD **)(a7 + 16);
  LODWORD(v43[2]) = 11;
  v17 = 10;
  v43[3] = v16;
LABEL_9:
  memset(v42, 0, 0x2A8uLL);
  v20 = v35;
  v42[79] = &v42[78];
  LODWORD(v42[0]) |= 0x800u;
  v42[78] = &v42[78];
  v21 = **v35;
  LODWORD(v42[5]) = a8;
  v39 = *((_DWORD *)v14 + 2);
  v40 = v43;
  v22 = 2LL * (unsigned __int16)v14[8];
  LODWORD(v42[10]) = v21;
  LOBYTE(v21) = *(_BYTE *)(v15 + 24);
  LODWORD(v42[0]) |= 4u;
  v38[0] = v17;
  LOBYTE(v43[v22 + 1]) = v21;
  v23 = (unsigned __int16)v14[9];
  LODWORD(v43[v22]) = 1;
  v23 *= 2LL;
  v43[v23 + 1] = a2 + 16;
  LODWORD(v43[v23]) = 4;
  v24 = 2LL * (unsigned __int16)v14[10];
  v43[v24 + 1] = v20 + 2;
  v25 = (unsigned __int16)v14[11];
  LODWORD(v43[v24]) = 4;
  v25 *= 2LL;
  LODWORD(v43[v25 + 1]) = *(_DWORD *)(a2 + 8);
  LODWORD(v24) = v37;
  LODWORD(v43[v25]) = 3;
  v26 = 2LL * (unsigned __int16)v14[12];
  LODWORD(v43[v26 + 1]) = v24;
  LODWORD(v24) = *((_DWORD *)v20 + 2);
  LODWORD(v43[v26]) = 3;
  v27 = 2LL * (unsigned __int16)v14[13];
  LODWORD(v43[v27 + 1]) = v24;
  v28 = 2LL * (unsigned __int16)v14[14];
  LODWORD(v43[v27]) = 3;
  LODWORD(v43[v28]) = 3;
  LODWORD(v43[v28 + 1]) = a5;
  if ( a10 )
  {
    v29 = 2LL * (unsigned __int16)v14[15];
    LODWORD(v43[v29]) = 3;
    LODWORD(v43[v29 + 1]) = 1;
  }
  ShimGetFwdLayerArrivalIFInfo(a1, a9, a2, (_DWORD)v14, (__int64)v43, (__int64)&v41);
  v30 = v14[2];
  v31 = *v14;
  v32 = 2LL * (unsigned __int16)v14[18];
  LODWORD(v35) = 0;
  v36 = 0LL;
  LODWORD(v43[v32]) = 0;
  LODWORD(v43[2 * (unsigned __int16)v14[19]]) = 0;
  HIDWORD(v35) = a11;
  if ( (unsigned int)ShimIndicateDiscard(v31, v30, v38, (__int64)v42, a9, (int *)&v35, 0, &v33, &v36, &v34) == 4097 )
  {
    if ( (v33 & 1) != 0 )
    {
      return 2;
    }
    else
    {
      v11 = 1;
      ShimIndicateDiscardNoClassify(
        (unsigned __int16)v14[2],
        (unsigned int)v38,
        (unsigned int)v42,
        a9,
        v34,
        v36,
        HIDWORD(v35));
    }
  }
  return v11;
}
