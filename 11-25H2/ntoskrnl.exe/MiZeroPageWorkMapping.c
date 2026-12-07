/*
 * XREFs of MiZeroPageWorkMapping
 * Callers:
 *     MiPageListCollision
 *     MiScrubLargePage
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     MiFlushTbList
 *     MiInitializeTbFlushList
 *     MiInsertLargeTbFlushEntry
 *     MiInsertTbFlushEntry
 *     MiRewritePteWithLockBit
 *     MiVaToFlushVm
 */

__int64 __fastcall MiZeroPageWorkMapping(unsigned int a1, unsigned __int64 a2, int a3)
{
  __int64 v5; // rbp
  unsigned __int64 i; // rbx
  __int64 result; // rax
  unsigned __int64 v8; // rdi
  unsigned int v9; // esi
  unsigned __int64 v10; // r14
  volatile __int64 *v11; // rcx
  __int64 v12; // rcx
  char *v13; // rax
  __int64 v14; // r11
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v18; // r8
  _BYTE v19[208]; // [rsp+40h] [rbp-118h] BYREF

  v5 = a1;
  memset_0(v19, 0, 0xC8uLL);
  for ( i = a2; i >= 0xFFFFF68000000000uLL; i = (__int64)(i << 25) >> 16 )
  {
    if ( i > 0xFFFFF6FFFFFFFFFFuLL )
    {
      break;
    }
  }
  result = 0xFFFFF68000000000uLL;
  v8 = ((i >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  if ( (unsigned int)v5 <= 1 )
  {
    v12 = (unsigned int)(2 - v5);
    do
    {
      result = 0xFFFFF68000000000uLL;
      v8 = ((v8 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      --v12;
    }
    while ( v12 );
  }
  v9 = 0;
  v10 = MiPtesToSupportLargePageSizes[v5];
  if ( v10 )
  {
    result = 0LL;
    do
    {
      v11 = (volatile __int64 *)(v8 + 8 * result);
      if ( *v11 )
      {
        if ( (unsigned int)v5 <= 1 )
        {
          MiRewritePteWithLockBit(0LL, 0, v11, CLFS_LSN_NULL_EXT);
        }
        else
        {
          *v11 = CLFS_LSN_NULL_EXT;
        }
      }
      result = ++v9;
    }
    while ( v9 < v10 );
  }
  if ( a3 )
  {
    v13 = MiVaToFlushVm(i);
    MiInitializeTbFlushList((__int64)v19, (__int64)v13, 20, 8, 1);
    if ( (unsigned int)v5 <= (unsigned int)v14 )
    {
      MiInsertLargeTbFlushEntry((__int64)v19, 2 - v5, a2);
      return MiFlushTbList(v19, v17, v18);
    }
    else
    {
      if ( (_DWORD)v5 != 3 )
      {
        v14 = MiPageSizes[v5];
      }
      MiInsertTbFlushEntry((__int64)v19, i, v14, 0);
      return MiFlushTbList(v19, v15, v16);
    }
  }
  return result;
}
