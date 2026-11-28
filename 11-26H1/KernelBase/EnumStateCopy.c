/*
 * XREFs of EnumStateCopy @ 0x1800610D0
 * Callers:
 *     EnumTableAddKey @ 0x18005F15C (EnumTableAddKey.c)
 *     EnumTableGetNextEnum @ 0x18005F690 (EnumTableGetNextEnum.c)
 *     BaseRegEnumKeyOld @ 0x1800601F0 (BaseRegEnumKeyOld.c)
 * Callees:
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 */

__int64 __fastcall EnumStateCopy(__int64 a1, __int64 a2)
{
  int v2; // r8d
  int v4; // eax
  void *v5; // r8
  _QWORD *v7; // rdi
  void *v8; // r8
  __int64 v9; // r8
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int128 *v12; // rax
  __int128 v13; // xmm0
  __int64 v14; // rdx
  __int128 *v15; // rax
  __int128 v16; // xmm0
  __int64 v17; // rcx
  int v18; // esi
  void *v19; // r12
  __int64 v20; // rcx
  void *v21; // r14
  PVOID Heap; // rax
  PVOID v24; // rax

  v2 = *(_DWORD *)(a1 + 24) ^ (*(_DWORD *)(a2 + 24) ^ *(_DWORD *)(a1 + 24)) & 1;
  *(_DWORD *)(a1 + 24) = v2;
  v4 = v2 ^ (*(_DWORD *)(a2 + 24) ^ v2) & 6;
  v5 = *(void **)(a1 + 64);
  *(_DWORD *)(a1 + 24) = v4;
  *(_DWORD *)(a1 + 56) = *(_DWORD *)(a2 + 56);
  *(_DWORD *)(a1 + 60) = *(_DWORD *)(a2 + 60);
  if ( v5 && v5 != (void *)(a1 + 88) )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v5);
    *(_QWORD *)(a1 + 64) = 0LL;
  }
  v7 = (_QWORD *)(a1 + 376);
  v8 = *(void **)(a1 + 376);
  if ( v8 && v8 != (void *)(a1 + 400) )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
    *v7 = 0LL;
  }
  v9 = 2LL;
  v10 = a1 + 64;
  v11 = 2LL;
  v12 = (__int128 *)(a2 + 64);
  do
  {
    v10 += 128LL;
    v13 = *v12;
    v12 += 8;
    *(_OWORD *)(v10 - 128) = v13;
    *(_OWORD *)(v10 - 112) = *(v12 - 7);
    *(_OWORD *)(v10 - 96) = *(v12 - 6);
    *(_OWORD *)(v10 - 80) = *(v12 - 5);
    *(_OWORD *)(v10 - 64) = *(v12 - 4);
    *(_OWORD *)(v10 - 48) = *(v12 - 3);
    *(_OWORD *)(v10 - 32) = *(v12 - 2);
    *(_OWORD *)(v10 - 16) = *(v12 - 1);
    --v11;
  }
  while ( v11 );
  v14 = a1 + 376;
  *(_OWORD *)v10 = *v12;
  *(_OWORD *)(v10 + 16) = v12[1];
  *(_OWORD *)(v10 + 32) = v12[2];
  *(_QWORD *)(v10 + 48) = *((_QWORD *)v12 + 6);
  v15 = (__int128 *)(a2 + 376);
  do
  {
    v14 += 128LL;
    v16 = *v15;
    v15 += 8;
    *(_OWORD *)(v14 - 128) = v16;
    *(_OWORD *)(v14 - 112) = *(v15 - 7);
    *(_OWORD *)(v14 - 96) = *(v15 - 6);
    *(_OWORD *)(v14 - 80) = *(v15 - 5);
    *(_OWORD *)(v14 - 64) = *(v15 - 4);
    *(_OWORD *)(v14 - 48) = *(v15 - 3);
    *(_OWORD *)(v14 - 32) = *(v15 - 2);
    *(_OWORD *)(v14 - 16) = *(v15 - 1);
    --v9;
  }
  while ( v9 );
  *(_OWORD *)v14 = *v15;
  *(_OWORD *)(v14 + 16) = v15[1];
  *(_OWORD *)(v14 + 32) = v15[2];
  *(_QWORD *)(v14 + 48) = *((_QWORD *)v15 + 6);
  v17 = *(_QWORD *)(a2 + 64);
  if ( !v17 || v17 == a2 + 88 )
  {
    v18 = 0;
    v19 = 0LL;
    if ( *(_QWORD *)(a1 + 64) )
      *(_QWORD *)(a1 + 64) = a1 + 88;
  }
  else
  {
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, *(unsigned int *)(a2 + 72));
    *(_QWORD *)(a1 + 64) = Heap;
    v19 = Heap;
    memcpy_0(Heap, *(const void **)(a2 + 64), *(unsigned int *)(a2 + 72));
    v18 = -1073741801;
    if ( v19 )
      v18 = 0;
  }
  v20 = *(_QWORD *)(a2 + 376);
  if ( !v20 || v20 == a2 + 400 )
  {
    v21 = 0LL;
    if ( *v7 )
      *v7 = a1 + 400;
  }
  else
  {
    v24 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, *(unsigned int *)(a2 + 384));
    *v7 = v24;
    if ( !v24 )
      v18 = -1073741801;
    v21 = v24;
    memcpy_0(v24, *(const void **)(a2 + 376), *(unsigned int *)(a2 + 384));
  }
  if ( v18 < 0 )
  {
    if ( v19 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v19);
    if ( v21 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v21);
  }
  return (unsigned int)v18;
}
