/*
 * XREFs of ?_EnsureCapacity@?$CTSimpleArray@PEAUIUnknown@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIUnknown@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIUnknown@@@@@@QEAAJ_K0@Z
 * Callers:
 *     ?AddObject@CEnumerableObjectCollection@@UEAAJPEAUIUnknown@@@Z
 *     ?InitializeClone@CEnumerableObjectCollection@@IEAAJPEAV1@@Z
 * Callees:
 *     ?_CoTaskMemSize@CTCoAllocPolicy@@CA_KPEAX@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::_EnsureCapacity(
        __int64 a1,
        unsigned __int64 a2)
{
  unsigned int v3; // ebx
  unsigned __int64 v4; // rdi
  __int64 v5; // rcx
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rdi
  unsigned __int64 v8; // r14
  char *v9; // rax
  char *v10; // rbp
  unsigned __int64 v11; // rax

  v3 = -2147024774;
  if ( a2 <= 0xFFFFFFFE )
  {
    v4 = *(_QWORD *)(a1 + 24);
    v3 = 0;
    if ( a2 > v4 )
    {
      v5 = 2 * v4;
      if ( !is_mul_ok(v4, 2uLL) )
      {
        return (unsigned int)-2147024362;
      }
      v6 = v4;
      v7 = v4 + 4096;
      if ( v6 <= 0x1000 )
      {
        v7 = v5;
      }
      if ( a2 <= v7 )
      {
        if ( v7 > 0xFFFFFFFE )
        {
          v7 = 4294967294LL;
        }
      }
      else
      {
        v7 = a2;
      }
      v8 = 8 * v7;
      if ( is_mul_ok(v7, 8uLL) )
      {
        v9 = (char *)CoTaskMemRealloc(*(LPVOID *)a1, 8 * v7);
        v10 = v9;
        if ( v9 )
        {
          v11 = CTCoAllocPolicy::_CoTaskMemSize(v9);
          if ( v11 > v8 )
          {
            memset_0(&v10[v8], 0, v11 - v8);
          }
          *(_QWORD *)(a1 + 24) = v7;
          *(_QWORD *)a1 = v10;
        }
        else
        {
          return (unsigned int)-2147024882;
        }
      }
      else
      {
        return (unsigned int)-2147024362;
      }
    }
  }
  return v3;
}
