/*
 * XREFs of EQoSpReturnNetPolicy @ 0x14016F220
 * Callers:
 *     EQoSQueryActiveStoreNetPolicy @ 0x14016D9B4 (EQoSQueryActiveStoreNetPolicy.c)
 *     EQoSQueryAllActiveStoreNetPolicies @ 0x14016DB64 (EQoSQueryAllActiveStoreNetPolicies.c)
 * Callees:
 *     EQoSpConvertIpProto @ 0x14016E4EC (EQoSpConvertIpProto.c)
 *     EQoSpCopyIPv4AddressAndPrefix @ 0x14016E50C (EQoSpCopyIPv4AddressAndPrefix.c)
 *     EQoSpCopyIPv6AddressAndPrefix @ 0x14016E530 (EQoSpCopyIPv6AddressAndPrefix.c)
 *     EQoSpQueryAllocator @ 0x14016F0DC (EQoSpQueryAllocator.c)
 *     memmove @ 0x1401B7300 (memmove.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

char *__fastcall EQoSpReturnNetPolicy(__int64 a1, __int64 a2, unsigned __int16 *a3, char a4, __int64 a5, _QWORD *a6)
{
  __int64 v6; // r15
  _QWORD *v10; // rsi
  char *Allocator; // rax
  char *v12; // r14
  unsigned int v13; // ebx
  _WORD *v14; // rax
  _WORD *v15; // r12
  __int64 v16; // rax
  _QWORD *v17; // rdx
  __int64 v18; // rax
  __int64 v19; // rax
  int v20; // eax
  __int64 v21; // r9
  __int64 v22; // rax
  int v23; // eax
  unsigned __int16 v24; // ax
  __int64 v25; // r9
  __int64 v26; // r9
  int v27; // ecx
  __int64 v28; // rax
  __int64 v29; // r12
  __int16 v30; // dx
  __int64 v31; // rax
  int v32; // edx
  __int64 v33; // rax
  _QWORD *v34; // rbx
  __int16 v35; // cx
  __int64 v36; // rax
  __int64 v37; // rbx
  __int64 v38; // rax
  __int64 v39; // rax
  __int64 v40; // rax
  __int64 v41; // rax
  __int64 v44; // [rsp+70h] [rbp+50h] BYREF

  v6 = a5;
  v44 = 0LL;
  v10 = 0LL;
  Allocator = (char *)EQoSpQueryAllocator(a5, 0x50u, 8, a6);
  v12 = Allocator;
  if ( Allocator )
  {
    memset(Allocator, 0, 0x50uLL);
    *(_DWORD *)v12 = 1;
    *((_DWORD *)v12 + 7) = *((_DWORD *)a3 + 5);
    *((_DWORD *)v12 + 8) = *((_DWORD *)a3 + 6);
    *((_QWORD *)v12 + 7) = a2;
    *(_OWORD *)(v12 + 36) = *(_OWORD *)(*(_QWORD *)(a2 + 16) + 20LL);
  }
  v13 = *a3;
  if ( (_WORD)v13 )
  {
    v14 = (_WORD *)EQoSpQueryAllocator(v6, v13 + 2, 2, &v44);
    v15 = v14;
    if ( v14 )
    {
      memmove(v14, *((const void **)a3 + 1), v13);
      v15[(unsigned __int64)*a3 >> 1] = 0;
      *((_QWORD *)v12 + 2) = v44;
      *((_WORD *)v12 + 12) = *a3;
    }
  }
  if ( v12 )
    v10 = v12 + 64;
  if ( *((_DWORD *)a3 + 7) && (!a4 || (*((_DWORD *)a3 + 4) & 2) == 0) )
  {
    v16 = EQoSpQueryAllocator(v6, 0x18u, 8, &v44);
    if ( v16 )
    {
      v17 = (_QWORD *)(v16 + 8);
      *(_DWORD *)v16 = 1573868;
      *(_QWORD *)(v16 + 8) = 0LL;
      *(_DWORD *)(v16 + 16) = *((_DWORD *)a3 + 7);
LABEL_16:
      *v10 = v44;
      v10 = v17;
      goto LABEL_36;
    }
    goto LABEL_36;
  }
  if ( !a3[16] )
  {
    if ( a3[28] )
    {
      v19 = EQoSpQueryAllocator(v6, 0x18u, 8, &v44);
      if ( !v19 )
        goto LABEL_36;
      *(_DWORD *)v19 = 1573865;
      *(_QWORD *)(v19 + 8) = 0LL;
      v20 = EQoSpConvertIpProto(*((_DWORD *)a3 + 13));
      *(_DWORD *)(v21 + 16) = v20;
      *(_WORD *)(v21 + 20) = a3[28];
LABEL_35:
      *v10 = v44;
      v10 = (_QWORD *)(v21 + 8);
      goto LABEL_36;
    }
    if ( *((_DWORD *)a3 + 13) == 256
      && !a3[29]
      && !a3[31]
      && (*((_DWORD *)a3 + 18) & 1) != 0
      && (*((_DWORD *)a3 + 25) & 1) != 0 )
    {
      goto LABEL_36;
    }
    v22 = EQoSpQueryAllocator(v6, 0x48u, 8, &v44);
    if ( !v22 )
      goto LABEL_36;
    *(_DWORD *)v22 = 4719592;
    *(_QWORD *)(v22 + 8) = 0LL;
    v23 = EQoSpConvertIpProto(*((_DWORD *)a3 + 13));
    *(_DWORD *)(v21 + 16) = v23;
    *(_WORD *)(v21 + 44) = a3[29];
    *(_WORD *)(v21 + 46) = a3[30];
    *(_WORD *)(v21 + 68) = a3[31];
    *(_WORD *)(v21 + 70) = a3[32];
    if ( (*((_DWORD *)a3 + 18) & 1) != 0 )
    {
      if ( (*((_DWORD *)a3 + 25) & 1) != 0 )
      {
        *(_WORD *)(v21 + 20) = 0;
        goto LABEL_35;
      }
      v24 = a3[48];
    }
    else
    {
      v24 = a3[34];
    }
    *(_WORD *)(v21 + 20) = v24;
    if ( v24 == 2 )
    {
      EQoSpCopyIPv4AddressAndPrefix((_DWORD *)a3 + 17, (_DWORD *)(v21 + 24));
      EQoSpCopyIPv4AddressAndPrefix((_DWORD *)a3 + 24, (_DWORD *)(v25 + 48));
    }
    else if ( v24 == 23 )
    {
      EQoSpCopyIPv6AddressAndPrefix((__int64)(a3 + 34), v21 + 24);
      EQoSpCopyIPv6AddressAndPrefix((__int64)(a3 + 48), v26 + 48);
    }
    goto LABEL_35;
  }
  v18 = EQoSpQueryAllocator(v6, 0x18u, 8, &v44);
  if ( v18 )
  {
    v17 = (_QWORD *)(v18 + 8);
    *(_DWORD *)v18 = 1573869;
    *(_QWORD *)(v18 + 8) = 0LL;
    *(_WORD *)(v18 + 16) = a3[16];
    goto LABEL_16;
  }
LABEL_36:
  v27 = *(unsigned __int16 *)(*((_QWORD *)a3 + 16) + 24LL);
  if ( (_WORD)v27 )
  {
    v28 = EQoSpQueryAllocator(v6, v27 + 18, 8, &v44);
    v29 = v28;
    if ( v28 )
    {
      *(_WORD *)v28 = 1002;
      v30 = *(_WORD *)(*((_QWORD *)a3 + 16) + 24LL);
      *(_QWORD *)(v28 + 8) = 0LL;
      *(_WORD *)(v28 + 2) = v30 + 18;
      memmove(
        (void *)(v28 + 16),
        *(const void **)(*((_QWORD *)a3 + 16) + 32LL),
        *(unsigned __int16 *)(*((_QWORD *)a3 + 16) + 24LL));
      v31 = v44;
      *(_WORD *)(v29 + 2 * ((unsigned __int64)*(unsigned __int16 *)(*((_QWORD *)a3 + 16) + 24LL) >> 1) + 16) = 0;
      *v10 = v31;
      v10 = (_QWORD *)(v29 + 8);
    }
  }
  v32 = *(_DWORD *)(a1 + 24);
  if ( v32 )
  {
    v33 = EQoSpQueryAllocator(v6, v32 + 16, 8, &v44);
    if ( v33 )
    {
      *(_WORD *)v33 = 1003;
      v34 = (_QWORD *)(v33 + 8);
      v35 = *(_WORD *)(a1 + 24);
      *(_QWORD *)(v33 + 8) = 0LL;
      *(_WORD *)(v33 + 2) = v35 + 16;
      memmove((void *)(v33 + 16), *(const void **)(a1 + 32), *(unsigned int *)(a1 + 24));
      *v10 = v44;
      v10 = v34;
    }
  }
  if ( (*((_DWORD *)a3 + 4) & 8) != 0 )
  {
    v36 = EQoSpQueryAllocator(v6, 0x20u, 8, &v44);
    if ( v36 )
    {
      *(_DWORD *)v36 = 2098159;
      *(_QWORD *)(v36 + 8) = 0LL;
      *(_OWORD *)(v36 + 16) = *(_OWORD *)(a3 + 18);
      *v10 = v44;
      v10 = (_QWORD *)(v36 + 8);
    }
  }
  if ( v12 )
    v10 = v12 + 72;
  v37 = *((_QWORD *)a3 + 17);
  if ( *(_BYTE *)(v37 + 41) != 0xFF )
  {
    v38 = EQoSpQueryAllocator(v6, 0x18u, 8, &v44);
    if ( v38 )
    {
      *(_DWORD *)v38 = 1574865;
      *(_QWORD *)(v38 + 8) = 0LL;
      *(_BYTE *)(v38 + 16) = *(_BYTE *)(v37 + 41);
      *v10 = v44;
      v10 = (_QWORD *)(v38 + 8);
    }
  }
  if ( *(_BYTE *)(v37 + 42) != 0xFF )
  {
    v39 = EQoSpQueryAllocator(v6, 0x18u, 8, &v44);
    if ( v39 )
    {
      *(_DWORD *)v39 = 1574864;
      *(_QWORD *)(v39 + 8) = 0LL;
      *(_BYTE *)(v39 + 16) = *(_BYTE *)(v37 + 42);
      *v10 = v44;
      v10 = (_QWORD *)(v39 + 8);
    }
  }
  if ( *(_DWORD *)(v37 + 48) != -1 || *(_QWORD *)(v37 + 56) != -1LL )
  {
    v40 = EQoSpQueryAllocator(v6, 0x20u, 8, &v44);
    if ( v40 )
    {
      *(_DWORD *)v40 = 2099154;
      *(_QWORD *)(v40 + 8) = 0LL;
      *(_DWORD *)(v40 + 16) = *(_DWORD *)(v37 + 48);
      *(_DWORD *)(v40 + 20) = 0;
      *(_QWORD *)(v40 + 24) = *(_QWORD *)(v37 + 56);
      *v10 = v44;
      v10 = (_QWORD *)(v40 + 8);
    }
  }
  if ( *(_QWORD *)(v37 + 64) != -1LL || *(_QWORD *)(v37 + 72) != -1LL )
  {
    v41 = EQoSpQueryAllocator(v6, 0x28u, 8, &v44);
    if ( v41 )
    {
      *(_DWORD *)v41 = 2623443;
      *(_QWORD *)(v41 + 8) = 0LL;
      *(_QWORD *)(v41 + 16) = *(_QWORD *)(v37 + 64);
      *(_QWORD *)(v41 + 32) = *(_QWORD *)(v37 + 72);
      *(_QWORD *)(v41 + 24) = *(_QWORD *)(v37 + 80);
      *v10 = v44;
    }
  }
  return v12;
}
