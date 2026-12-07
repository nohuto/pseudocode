/*
 * XREFs of sub_140A80888
 * Callers:
 *     sub_14090B720
 * Callees:
 *     ExAllocatePool2
 *     SddlpFree
 */

__int64 __fastcall sub_140A80888(__int64 a1, _QWORD *a2, unsigned int a3)
{
  void *v5; // rdi
  int v6; // ebx
  PVOID Pool2; // rax
  unsigned __int64 v8; // rax
  __int64 v9; // rax
  int v10; // ecx
  PVOID v12; // [rsp+58h] [rbp+20h]

  v5 = 0LL;
  v12 = 0LL;
  if ( a3 >= 0x10 && *a2 == 8LL )
  {
    v6 = 0;
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x18uLL, 'BRAW');
    if ( Pool2 )
    {
      v5 = Pool2;
      v12 = Pool2;
    }
    else
    {
      v6 = -1073741801;
    }
    SddlpFree(0LL);
    if ( v6 >= 0 )
    {
      v8 = a2[1];
      if ( v8 + 24 > 0x7FFFFFFF0000LL || v8 + 24 < v8 )
      {
        v5 = v12;
      }
      v9 = a2[1];
      *(_OWORD *)v5 = *(_OWORD *)v9;
      *((_QWORD *)v5 + 2) = *(_QWORD *)(v9 + 16);
      if ( *(_DWORD *)v5 )
      {
        v6 = -1073741811;
      }
      else if ( *(_DWORD *)(a1 + 56) )
      {
        v10 = 60;
        if ( *((_DWORD *)v5 + 1) < 0x3Cu )
        {
          v10 = *((_DWORD *)v5 + 1);
        }
        *(_DWORD *)(a1 + 56) = v10;
      }
    }
  }
  else
  {
    v6 = -1073741811;
  }
  SddlpFree(v5);
  return (unsigned int)v6;
}
