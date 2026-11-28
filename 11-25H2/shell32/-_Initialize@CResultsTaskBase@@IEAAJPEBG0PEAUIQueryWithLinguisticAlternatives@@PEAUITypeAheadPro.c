/*
 * XREFs of ?_Initialize@CResultsTaskBase@@IEAAJPEBG0PEAUIQueryWithLinguisticAlternatives@@PEAUITypeAheadProviderEventSink@@I@Z @ 0x18053D8FC
 * Callers:
 *     ?CreateInstance@CSearchHistorySuggestionsTask@@SAJPEBG000PEAUIQueryWithLinguisticAlternatives@@0IPEAUITypeAheadProviderEventSink@@AEBU_GUID@@PEAPEAX@Z @ 0x18053AC80 (-CreateInstance@CSearchHistorySuggestionsTask@@SAJPEBG000PEAUIQueryWithLinguisticAlternatives@@0.c)
 *     ?CreateInstance@CLocalMetadataResultsTask@@SAJPEBUTYPEAHEAD_LOCAL_SETTINGS@@PEBGPEAUIQueryWithLinguisticAlternatives@@1IPEAUITypeAheadProviderEventSink@@1AEBU_GUID@@PEAPEAX@Z @ 0x18053BB4C (-CreateInstance@CLocalMetadataResultsTask@@SAJPEBUTYPEAHEAD_LOCAL_SETTINGS@@PEBGPEAUIQueryWithLi.c)
 * Callees:
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x18001B940 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z @ 0x18005A2B8 (-_EnsureCapacity@-$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAU_.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800A2D10 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ?TrimPrecedingWhiteSpaceAndNormalizeWhiteSpace@@YAJPEBGPEAPEAG@Z @ 0x18053B550 (-TrimPrecedingWhiteSpaceAndNormalizeWhiteSpace@@YAJPEBGPEAPEAG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CResultsTaskBase::_Initialize(
        CResultsTaskBase *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        struct IQueryWithLinguisticAlternatives *a4,
        struct ITypeAheadProviderEventSink *a5,
        unsigned int a6)
{
  unsigned int v9; // eax
  _QWORD *v10; // rdi
  int v11; // ebx
  __int64 v12; // rdx
  __int64 v13; // rcx
  _QWORD *v14; // r14
  __int64 v15; // rax
  char *v16; // rdx
  __int64 v17; // rcx
  LPVOID *v18; // r8
  unsigned int i; // r15d
  __int64 (__fastcall *v20)(struct IQueryWithLinguisticAlternatives *, _QWORD, LPVOID *); // rbx
  __int64 v21; // rcx
  unsigned __int16 **v22; // rdx
  __int64 v23; // rdx
  __int64 v24; // rcx
  unsigned __int16 *v26; // [rsp+20h] [rbp-10h] BYREF
  unsigned int v27; // [rsp+70h] [rbp+40h] BYREF
  const WCHAR *v28; // [rsp+80h] [rbp+50h]
  LPVOID pv; // [rsp+88h] [rbp+58h] BYREF

  v28 = a3;
  v9 = 0;
  v27 = 0;
  if ( a4 )
  {
    (*(void (__fastcall **)(struct IQueryWithLinguisticAlternatives *, unsigned int *))(*(_QWORD *)a4 + 48LL))(a4, &v27);
    v9 = v27;
  }
  v10 = (_QWORD *)((char *)this + 80);
  v11 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
          (__int64)this + 80,
          v9 + 1);
  if ( v11 < 0 )
    return (unsigned int)v11;
  CoTaskMemFree(*((LPVOID *)this + 14));
  v11 = _AllocString<CTCoAllocPolicy>(v13, v12, a2, (char **)this + 14);
  if ( v11 < 0 )
    return (unsigned int)v11;
  pv = 0LL;
  v11 = TrimPrecedingWhiteSpaceAndNormalizeWhiteSpace(a2, (unsigned __int16 **)&pv);
  if ( v11 < 0 )
    return (unsigned int)v11;
  v14 = (_QWORD *)((char *)this + 88);
  v15 = *((_QWORD *)this + 11);
  v16 = (char *)this + 80;
  if ( v15 == *((_QWORD *)this + 13) )
  {
    if ( (int)CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                (__int64)this + 80,
                v15 + 1) < 0 )
      goto LABEL_11;
    v16 = (char *)this + 80;
  }
  v17 = (*v14)++;
  v18 = (LPVOID *)(*v10 + 8 * v17);
  v10 = v16;
  if ( v18 )
    *v18 = pv;
LABEL_11:
  for ( i = 0; i < v27; ++i )
  {
    pv = 0LL;
    v20 = *(__int64 (__fastcall **)(struct IQueryWithLinguisticAlternatives *, _QWORD, LPVOID *))(*(_QWORD *)a4 + 56LL);
    CoTaskMemFree(0LL);
    v11 = v20(a4, i, &pv);
    if ( v11 >= 0 )
    {
      v26 = 0LL;
      v11 = TrimPrecedingWhiteSpaceAndNormalizeWhiteSpace((LPCWCH)pv, &v26);
      if ( v11 >= 0
        && (*v14 != *((_QWORD *)this + 13)
         || (int)CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                   (__int64)v10,
                   *v14 + 1LL) >= 0) )
      {
        v21 = (*v14)++;
        v22 = (unsigned __int16 **)(*v10 + 8 * v21);
        if ( v22 )
          *v22 = v26;
      }
    }
    CoTaskMemFree(pv);
    if ( v11 < 0 )
      return (unsigned int)v11;
  }
  CoTaskMemFree(*((LPVOID *)this + 15));
  v11 = _AllocString<CTCoAllocPolicy>(v24, v23, v28, (char **)this + 15);
  if ( v11 >= 0 )
  {
    v11 = CMarshaledInterface::Marshal(
            (__int64 *)this + 9,
            &GUID_342ecf84_d6d8_4eb5_9283_91a59d8a01f8,
            (struct IUnknown *)a5,
            1);
    if ( v11 >= 0 )
      *((_DWORD *)this + 32) = a6;
  }
  return (unsigned int)v11;
}
