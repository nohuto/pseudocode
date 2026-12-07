/*
 * XREFs of MiInitializeCachedExtentWalker
 * Callers:
 *     MiGetCachedExtentWalkerNextPage
 *     MiTransferFileExtent
 * Callees:
 *     ExAcquireSpinLockShared
 *     MiAllocateFileExtents
 *     MiLocateCachedExtent
 *     MiReleaseSpinLockShared
 *     MiStartingOffset
 */

__int64 __fastcall MiInitializeCachedExtentWalker(__int64 a1, ULONG_PTR a2, __int64 a3, int a4)
{
  unsigned __int64 *v4; // r15
  LONG *v5; // rax
  unsigned __int64 v9; // rbx
  __int64 CachedExtent; // r14
  __int64 *v11; // rdi
  int v12; // r13d
  __int64 result; // rax
  unsigned __int64 v14; // rdx
  unsigned __int64 v15; // rax
  __int64 v16; // rdx
  unsigned __int64 v17; // rcx
  int v18; // [rsp+30h] [rbp-48h]
  int v19; // [rsp+34h] [rbp-44h]
  volatile signed __int32 *v20; // [rsp+38h] [rbp-40h]
  KIRQL v21; // [rsp+88h] [rbp+10h]

  v4 = (unsigned __int64 *)(a2 + 8);
  v5 = (LONG *)(*(_QWORD *)a2 + 72LL);
  v18 = 1;
  v20 = v5;
  v9 = 0x8000000000000000uLL;
  while ( 1 )
  {
    v21 = ExAcquireSpinLockShared(v5);
    CachedExtent = MiLocateCachedExtent(a2, a3);
    v11 = (__int64 *)(CachedExtent + 32);
    if ( CachedExtent )
    {
      if ( *v11 != 0x8000000000000000uLL )
      {
        break;
      }
    }
    v12 = *(_DWORD *)(a2 + 52) & 0x3FFFFFFF;
    v19 = *(_DWORD *)(a2 + 44);
    MiReleaseSpinLockShared(v20, v21);
    if ( !a4 || !v18 )
    {
      result = 3221225626LL;
      if ( CachedExtent )
      {
        if ( *v11 == 0x8000000000000000uLL )
        {
          return 3221227273LL;
        }
      }
      return result;
    }
    v4 = (unsigned __int64 *)(a2 + 8);
    result = MiAllocateFileExtents(a2, 0, *(_QWORD *)(a2 + 8), v19 - v12, 2, 0xFFFFFFFF);
    if ( (int)result < 0 )
    {
      if ( (_DWORD)result != -1073741302 )
      {
        return result;
      }
    }
    else
    {
      v18 = 0;
    }
    v5 = (LONG *)v20;
  }
  v14 = *v4;
  *(_DWORD *)(a1 + 32) = a4;
  *(_QWORD *)a1 = a2;
  *(_QWORD *)(a1 + 8) = a3;
  v15 = MiStartingOffset(a2, v14, 0xFFFFFFFF);
  v16 = *v11;
  if ( *v11 == 0x8000000000000000uLL )
  {
    v17 = 0x8000000000000000uLL;
  }
  else
  {
    v9 = v16 + *(_QWORD *)(CachedExtent + 40);
    v17 = v16 + (unsigned int)((a3 - v15) >> 12) - (unsigned __int64)*(unsigned int *)(CachedExtent + 24);
  }
  *(_QWORD *)(a1 + 16) = v17;
  *(_QWORD *)(a1 + 24) = v9;
  MiReleaseSpinLockShared(v20, v21);
  return 0LL;
}
