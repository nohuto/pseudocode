/*
 * XREFs of ?AddObject@CEnumerableObjectCollection@@UEAAJPEAUIUnknown@@@Z @ 0x180026860
 * Callers:
 *     ?_CreateSubCommandsFromHMENU@CEnumNewItemSubCommands@@AEAAJPEAUIObjectCollection@@PEAUIContextMenu3@@PEAUHMENU__@@@Z @ 0x18001E9D8 (-_CreateSubCommandsFromHMENU@CEnumNewItemSubCommands@@AEAAJPEAUIObjectCollection@@PEAUIContextMe.c)
 *     ?SHCombineMultipleConditions@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IAEBU_GUID@@PEAPEAX@Z @ 0x180026C30 (-SHCombineMultipleConditions@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SHCombineMultipleConditionsEx@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IPEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z @ 0x180026FE0 (-SHCombineMultipleConditionsEx@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IPEAUIConditionFactor.c)
 * Callees:
 *     ?_CoTaskMemSize@CTCoAllocPolicy@@CA_KPEAX@Z @ 0x1800257A0 (-_CoTaskMemSize@CTCoAllocPolicy@@CA_KPEAX@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIUnknown@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIUnknown@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIUnknown@@@@@@QEAAJ_K0@Z @ 0x180026B20 (-_EnsureCapacity@-$CTSimpleArray@PEAUIUnknown@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIUnknown@@@@V.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CEnumerableObjectCollection::AddObject(CEnumerableObjectCollection *this, struct IUnknown *a2)
{
  unsigned __int64 v2; // r8
  char *v3; // rdi
  int v5; // ebx
  unsigned __int64 v6; // r9
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // r14
  char *v9; // rax
  char *v10; // rsi
  unsigned __int64 v11; // rax
  __int64 v12; // rdx
  _QWORD *v13; // r8

  v2 = *((int *)this + 7);
  v3 = (char *)this + 40;
  v5 = -2147024774;
  if ( v2 > 0xFFFFFFFE || (v6 = *((_QWORD *)this + 8), v5 = 0, v2 <= v6) )
  {
    if ( v5 < 0 )
      return (unsigned int)v5;
  }
  else
  {
    if ( !is_mul_ok(v6, 2uLL) )
      return (unsigned int)-2147024362;
    v7 = v6 + 4096;
    if ( v6 <= 0x1000 )
      v7 = 2 * v6;
    if ( v2 <= v7 )
    {
      if ( v7 > 0xFFFFFFFE )
        v7 = 4294967294LL;
    }
    else
    {
      v7 = *((int *)this + 7);
    }
    v8 = 8 * v7;
    if ( !is_mul_ok(v7, 8uLL) )
      return (unsigned int)-2147024362;
    v9 = (char *)CoTaskMemRealloc(*(LPVOID *)v3, 8 * v7);
    v10 = v9;
    if ( !v9 )
      return (unsigned int)-2147024882;
    v11 = CTCoAllocPolicy::_CoTaskMemSize(v9);
    if ( v11 > v8 )
      memset_0(&v10[v8], 0, v11 - v8);
    *((_QWORD *)v3 + 3) = v7;
    *(_QWORD *)v3 = v10;
  }
  v12 = *((_QWORD *)v3 + 1);
  v5 = 0;
  if ( v12 != *((_QWORD *)v3 + 3)
    || (v5 = CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::_EnsureCapacity(
               v3,
               v12 + 1),
        v5 >= 0) )
  {
    v13 = (_QWORD *)(*(_QWORD *)v3 + 8 * (*((_QWORD *)v3 + 1))++);
    if ( v13 )
      *v13 = a2;
  }
  if ( v5 >= 0 )
    ((void (__fastcall *)(struct IUnknown *))a2->lpVtbl->AddRef)(a2);
  return (unsigned int)v5;
}
