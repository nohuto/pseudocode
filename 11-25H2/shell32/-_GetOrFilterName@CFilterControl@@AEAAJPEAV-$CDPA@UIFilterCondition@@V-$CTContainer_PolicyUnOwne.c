/*
 * XREFs of ?_GetOrFilterName@CFilterControl@@AEAAJPEAV?$CDPA@UIFilterCondition@@V?$CTContainer_PolicyUnOwned@UIFilterCondition@@@@@@PEAPEAG@Z @ 0x180443DA8
 * Callers:
 *     ?_GetFilterForCheckedItems@CFilterControl@@AEAAJPEAPEAUIFilterCondition@@@Z @ 0x180443C48 (-_GetFilterForCheckedItems@CFilterControl@@AEAAJPEAPEAUIFilterCondition@@@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18004A634 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     DPA_GetPtr @ 0x18006F24C (DPA_GetPtr.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x180113428 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ?_GetAggregateFilterName@@YAJPEAPEAGI0@Z @ 0x18044379C (-_GetAggregateFilterName@@YAJPEAPEAGI0@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFilterControl::_GetOrFilterName(unsigned __int64 a1, HDPA *a2, char **a3)
{
  unsigned int v5; // edi
  unsigned __int16 **v6; // rsi
  __int64 v7; // rbp
  void *v8; // rcx
  int AggregateFilterName; // ebx
  int v10; // eax
  __int64 v11; // r14
  PVOID Ptr; // rax
  int v13; // eax
  LPVOID *v14; // rdi
  unsigned __int64 v16; // [rsp+50h] [rbp+8h] BYREF
  void *v17; // [rsp+58h] [rbp+10h] BYREF

  v16 = a1;
  *a3 = 0LL;
  if ( *a2 && (v5 = *(_DWORD *)*a2) != 0 )
  {
    v6 = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    v7 = v5;
    AggregateFilterName = ULongLongMult(v5, 8uLL, &v16);
    if ( AggregateFilterName >= 0 )
    {
      v10 = CTLocalAllocPolicy::Alloc(v8, 64, v16, &v17);
      v6 = (unsigned __int16 **)v17;
      AggregateFilterName = v10;
    }
    if ( AggregateFilterName >= 0 )
    {
      v11 = 0LL;
      while ( (unsigned int)v11 < v5 )
      {
        Ptr = DPA_GetPtr(*a2, (unsigned int)v11);
        v13 = (*(__int64 (__fastcall **)(PVOID, _QWORD, unsigned __int16 **))(*(_QWORD *)Ptr + 64LL))(
                Ptr,
                0LL,
                &v6[v11]);
        v11 = (unsigned int)(v11 + 1);
        AggregateFilterName = v13;
        if ( v13 < 0 )
          goto LABEL_11;
      }
      AggregateFilterName = _GetAggregateFilterName(v6, v5, a3);
LABEL_11:
      v14 = (LPVOID *)v6;
      do
      {
        CoTaskMemFree(*v14++);
        --v7;
      }
      while ( v7 );
      LocalFree(v6);
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)AggregateFilterName;
}
