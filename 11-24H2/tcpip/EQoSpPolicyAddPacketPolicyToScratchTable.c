/*
 * XREFs of EQoSpPolicyAddPacketPolicyToScratchTable @ 0x14025967C
 * Callers:
 *     EQoSpProcessOnePolicy @ 0x14025B62C (EQoSpProcessOnePolicy.c)
 * Callees:
 *     EQoSAllocatePoolWithTagPriority @ 0x14012690C (EQoSAllocatePoolWithTagPriority.c)
 *     EQoSCompareNetPolicyPriority @ 0x14016CAAC (EQoSCompareNetPolicyPriority.c)
 *     EQoSDereferenceAppName @ 0x14016D658 (EQoSDereferenceAppName.c)
 *     EQoSGetAppName @ 0x14016D67C (EQoSGetAppName.c)
 *     EQoSNormalizeCharacteristics @ 0x14016D8D0 (EQoSNormalizeCharacteristics.c)
 *     EQoSCreateQoSProfile @ 0x140173118 (EQoSCreateQoSProfile.c)
 *     EQoSDissociateQoSProfile @ 0x1401731D4 (EQoSDissociateQoSProfile.c)
 *     McTemplateK0qz_EtwWriteTransfer @ 0x14017382C (McTemplateK0qz_EtwWriteTransfer.c)
 *     memset @ 0x1401B78C0 (memset.c)
 *     EQoSpCopyPolicyName @ 0x140259638 (EQoSpCopyPolicyName.c)
 */

__int64 __fastcall EQoSpPolicyAddPacketPolicyToScratchTable(int a1, __int64 a2, void **a3)
{
  void *v3; // rdi
  void ***v4; // rbx
  char v7; // r13
  void **v8; // r14
  void **v9; // rcx
  __int64 v10; // rax
  int v11; // r14d
  unsigned int v12; // r14d
  char *v13; // rax
  char *v14; // rdi
  unsigned int v15; // r14d
  __int64 v16; // rdx
  __int128 v17; // xmm0
  char v18; // al
  __int64 v19; // xmm1_8
  __m128i v20; // xmm0
  _QWORD **v21; // r15
  void **v22; // rax
  char v23; // r13
  void **v24; // r15
  __int64 v25; // r8
  void ***v26; // rax
  void **v27; // rcx
  void ***v28; // rax
  __int64 v29; // rcx
  void **v30; // rcx
  __int128 v32[3]; // [rsp+30h] [rbp-30h] BYREF
  char v33; // [rsp+A0h] [rbp+40h] BYREF
  char v34; // [rsp+A8h] [rbp+48h]

  v3 = *(void **)(a2 + 176);
  v4 = (void ***)*a3;
  v34 = 0;
  v7 = 0;
  memset(v32, 0, sizeof(v32));
  v8 = *(void ***)((char *)&EQoSWellKnownPolicyOwners + (a1 != 1 ? 8 : 0));
  while ( v4 != (void ***)a3 )
  {
    v9 = v4[2];
    if ( v9 )
    {
      if ( !v3 || !RtlEqualSid(v9, v3) )
        goto LABEL_9;
    }
    else if ( v3 )
    {
      goto LABEL_9;
    }
    if ( v4[3] == v8 )
    {
      if ( v4 )
        goto LABEL_14;
      break;
    }
LABEL_9:
    v4 = (void ***)*v4;
  }
  v10 = EQoSAllocatePoolWithTagPriority(256LL, 56LL, 1934643525LL);
  v4 = (void ***)v10;
  if ( !v10 )
    return (unsigned int)-1073741801;
  *(_OWORD *)v10 = 0LL;
  v7 = 1;
  *(_OWORD *)(v10 + 16) = 0LL;
  v34 = 1;
  *(_OWORD *)(v10 + 32) = 0LL;
  *(_QWORD *)(v10 + 48) = 0LL;
  *(_QWORD *)(v10 + 48) = v10 + 40;
  *(_QWORD *)(v10 + 40) = v10 + 40;
  *(_QWORD *)(v10 + 24) = v8;
  *(_QWORD *)(v10 + 16) = *(_QWORD *)(a2 + 176);
  *(_QWORD *)(a2 + 176) = 0LL;
LABEL_14:
  v12 = *(unsigned __int16 *)(a2 + 32) + 160;
  v13 = (char *)EQoSAllocatePoolWithTagPriority(256LL, v12, 1934643525LL);
  v14 = v13;
  if ( !v13 )
  {
    v11 = -1073741801;
    goto LABEL_43;
  }
  memset(v13, 0, v12);
  v15 = v12 - *(unsigned __int16 *)(a2 + 32);
  *((_WORD *)v14 + 8) = 0;
  *((_QWORD *)v14 + 3) = &v14[v15];
  *((_WORD *)v14 + 9) = *(_WORD *)(a2 + 32);
  EQoSpCopyPolicyName(*(WCHAR **)(a2 + 24), *(_WORD *)(a2 + 32), (_UNICODE_STRING *)v14 + 1);
  v11 = EQoSGetAppName((unsigned __int16 *)(a2 + 104), v16, (__int64 *)v14 + 18);
  if ( v11 < 0 )
  {
    v21 = (_QWORD **)(v14 + 152);
  }
  else
  {
    *((_DWORD *)v14 + 9) = *(_DWORD *)(a2 + 188);
    *((_DWORD *)v14 + 10) = *(_DWORD *)(a2 + 184);
    *((_DWORD *)v14 + 11) = *(_DWORD *)(a2 + 192);
    *((_WORD *)v14 + 24) = __ROR2__(*(_WORD *)(a2 + 170), 8);
    *((_DWORD *)v14 + 17) = *(_DWORD *)(a2 + 128);
    *((_WORD *)v14 + 36) = __ROR2__(*(_WORD *)(a2 + 168), 8);
    *((_WORD *)v14 + 37) = __ROR2__(*(_WORD *)(a2 + 132), 8);
    *((_WORD *)v14 + 38) = __ROR2__(*(_WORD *)(a2 + 134), 8);
    *((_WORD *)v14 + 39) = __ROR2__(*(_WORD *)(a2 + 136), 8);
    *((_WORD *)v14 + 40) = __ROR2__(*(_WORD *)(a2 + 138), 8);
    *(_OWORD *)(v14 + 84) = *(_OWORD *)(a2 + 140);
    *(_QWORD *)(v14 + 100) = *(_QWORD *)(a2 + 156);
    *((_DWORD *)v14 + 27) = *(_DWORD *)(a2 + 164);
    *((_OWORD *)v14 + 7) = *(_OWORD *)(a2 + 64);
    *((_QWORD *)v14 + 16) = *(_QWORD *)(a2 + 80);
    *((_DWORD *)v14 + 34) = *(_DWORD *)(a2 + 88);
    v17 = *(_OWORD *)(a2 + 40);
    BYTE2(v32[0]) = *(_BYTE *)(a2 + 196);
    v18 = *(_BYTE *)(a2 + 36);
    v19 = *(_QWORD *)(a2 + 56);
    *(__int128 *)((char *)&v32[1] + 8) = v17;
    BYTE1(v32[0]) = v18;
    v20 = *(__m128i *)(a2 + 200);
    *((_QWORD *)&v32[2] + 1) = v19;
    *(__m128i *)((char *)v32 + 8) = v20;
    if ( _mm_cvtsi128_si32(v20) != -1 || *(_QWORD *)&v32[1] != -1LL )
      LOBYTE(v32[0]) = 1;
    EQoSNormalizeCharacteristics((__int64)(v14 + 32), (__int64)v32);
    v21 = (_QWORD **)(v14 + 152);
    v11 = EQoSCreateQoSProfile(v32, (_QWORD *)v14 + 19);
    if ( v11 >= 0 )
    {
      v22 = (void **)(v4 + 5);
      v23 = 0;
      v24 = v4[5];
      while ( v24 != v22 )
      {
        v33 = 0;
        if ( !(unsigned int)EQoSCompareNetPolicyPriority(0, (__int64)(v14 + 16), (__int64)(v24 + 2), &v33) )
        {
          v26 = (void ***)v24[1];
          if ( *v26 == v24 )
          {
            *(_QWORD *)v14 = v24;
            *((_QWORD *)v14 + 1) = v26;
            *v26 = (void **)v14;
            v24[1] = v14;
            goto LABEL_33;
          }
LABEL_36:
          __fastfail(3u);
        }
        if ( v33 )
        {
          if ( !v23 )
          {
            v23 = 1;
            if ( (Microsoft_Windows_EQoSEnableBits & 4) != 0 )
              McTemplateK0qz_EtwWriteTransfer(
                0LL,
                (const EVENT_DESCRIPTOR *)"l",
                v25,
                *(_DWORD *)(a2 + 16),
                *(const wchar_t **)(a2 + 24));
          }
        }
        v24 = (void **)*v24;
        v22 = (void **)(v4 + 5);
      }
      v27 = v4[6];
      if ( *v27 != v4 + 5 )
        goto LABEL_36;
      *((_QWORD *)v14 + 1) = v27;
      *(_QWORD *)v14 = v4 + 5;
      *v27 = v14;
      v4[6] = (void **)v14;
LABEL_33:
      ++*((_DWORD *)v4 + 9);
      *((_DWORD *)v4 + 8) += *(unsigned __int16 *)(a2 + 32);
      if ( v34 )
      {
        v28 = (void ***)a3[1];
        if ( *v28 != a3 )
          goto LABEL_36;
        *v4 = a3;
        v4[1] = (void **)v28;
        *v28 = (void **)v4;
        a3[1] = v4;
      }
      return (unsigned int)v11;
    }
  }
  v29 = *((_QWORD *)v14 + 18);
  if ( v29 )
    EQoSDereferenceAppName(v29);
  if ( *v21 )
    EQoSDissociateQoSProfile(*v21);
  ExFreePoolWithTag(v14, 0x73505145u);
LABEL_43:
  if ( v7 )
  {
    v30 = v4[2];
    if ( v30 )
      ExFreePoolWithTag(v30, 0x78535145u);
    ExFreePoolWithTag(v4, 0x73505145u);
  }
  return (unsigned int)v11;
}
