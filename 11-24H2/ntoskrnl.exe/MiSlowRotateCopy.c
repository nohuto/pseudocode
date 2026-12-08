/*
 * XREFs of MiSlowRotateCopy
 * Callers:
 *     MiReplaceRotateWithDemandZero
 *     MiRotateToFrameBuffer
 * Callees:
 *     KeCopyPage
 *     MiGetPteMappingSet
 *     MiInitializeSlowPte
 *     MiReturnPteMappingSet
 */

char __fastcall MiSlowRotateCopy(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int64 *v3; // r13
  unsigned __int64 v4; // r15
  int v6; // ebp
  int v7; // edx
  char result; // al
  __int64 v9; // r12
  ULONG_PTR v10; // rbx
  ULONG_PTR v11; // rdi
  __int128 v12; // [rsp+20h] [rbp-48h] BYREF
  ULONG_PTR BugCheckParameter2; // [rsp+30h] [rbp-38h]

  v3 = (unsigned __int64 *)(a2 + 48);
  v4 = (unsigned __int64)*(unsigned int *)(a2 + 40) >> 12;
  v12 = 0LL;
  BugCheckParameter2 = 0LL;
  v6 = 4;
  v7 = *(_DWORD *)(a3 + 48) & 0xC00;
  result = v7 == 3072;
  if ( (*(_DWORD *)(a3 + 48) & 0x380) != 0 && v7 == 3072 )
  {
    v6 = 28;
  }
  else if ( v7 == 1024 )
  {
    v6 = 12;
  }
  if ( v4 )
  {
    v9 = a1 - a2;
    do
    {
      MiGetPteMappingSet(1, 2LL, (__int64)&v12);
      v10 = BugCheckParameter2;
      v11 = BugCheckParameter2 + 8;
      MiInitializeSlowPte((ULONG_PTR *)BugCheckParameter2, *v3, v6);
      MiInitializeSlowPte((ULONG_PTR *)v11, *(unsigned __int64 *)((char *)v3 + v9), v6);
      KeCopyPage((__int64)(v11 << 25) >> 16, (__int64)(v10 << 25) >> 16);
      *(_QWORD *)v10 = CLFS_LSN_NULL_EXT;
      *(_QWORD *)v11 = CLFS_LSN_NULL_EXT;
      result = MiReturnPteMappingSet((__int64)&v12);
      ++v3;
      --v4;
    }
    while ( v4 );
  }
  return result;
}
