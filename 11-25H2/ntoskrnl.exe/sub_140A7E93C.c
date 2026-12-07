/*
 * XREFs of sub_140A7E93C
 * Callers:
 *     sub_140709150
 *     sub_140907940
 * Callees:
 *     ExAllocatePool2
 *     memmove
 *     SddlpFree
 */

__int64 __fastcall sub_140A7E93C(void *Src, size_t Size, SIZE_T NumberOfBytes, _QWORD *a4)
{
  void *v4; // rbx
  unsigned int v5; // ebp
  PVOID Pool2; // rax
  int v7; // edi
  unsigned int v9; // r15d

  v4 = 0LL;
  v5 = NumberOfBytes;
  Pool2 = 0LL;
  v7 = 0;
  v9 = Size;
  if ( (_DWORD)NumberOfBytes && (Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'BRAW')) == 0LL )
  {
    v7 = -1073741801;
  }
  else
  {
    v4 = Pool2;
  }
  SddlpFree(0LL);
  if ( v7 >= 0 )
  {
    if ( Src && v9 )
    {
      if ( v5 >= v9 )
      {
        v5 = v9;
      }
      memmove(v4, Src, v5);
    }
    SddlpFree(Src);
    if ( a4 )
    {
      *a4 = v4;
      v4 = 0LL;
    }
  }
  SddlpFree(v4);
  return (unsigned int)v7;
}
