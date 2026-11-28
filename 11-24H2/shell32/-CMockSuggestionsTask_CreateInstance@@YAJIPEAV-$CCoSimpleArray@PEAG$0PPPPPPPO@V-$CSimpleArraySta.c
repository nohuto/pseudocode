/*
 * XREFs of ?CMockSuggestionsTask_CreateInstance@@YAJIPEAV?$CCoSimpleArray@PEAG$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAG@@@@PEBG1PEAUITypeAheadProviderEventSink@@PEAU_GUID@@AEBU3@PEAPEAX@Z @ 0x18052C9CC
 * Callers:
 *     ?GetSuggestionsTask@CMockHistoryProvider@@UEAAJPEBGPEAUIQueryWithLinguisticAlternatives@@0IPEAUITypeAheadProviderEventSink@@AEBU_GUID@@PEAPEAX@Z @ 0x18052CC10 (-GetSuggestionsTask@CMockHistoryProvider@@UEAAJPEBGPEAUIQueryWithLinguisticAlternatives@@0IPEAUI.c)
 *     ?GetSuggestionsTask@CMockLocalProvider@@UEAAJPEBGPEAUIQueryWithLinguisticAlternatives@@0IPEAUITypeAheadProviderEventSink@@AEBU_GUID@@PEAPEAX@Z @ 0x18052CC70 (-GetSuggestionsTask@CMockLocalProvider@@UEAAJPEBGPEAUIQueryWithLinguisticAlternatives@@0IPEAUITy.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z @ 0x1800B0438 (-_EnsureCapacity@-$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAU_.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800BE6D0 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800D449C (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMockSuggestionsTask_CreateInstance(
        int a1,
        __int64 *a2,
        const WCHAR *a3,
        const WCHAR *a4,
        LPUNKNOWN pUnk,
        _OWORD *a6,
        __int64 a7,
        __int64 a8)
{
  int v12; // ebx
  char *v13; // rax
  char *v14; // rdi
  unsigned __int64 v15; // r15
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx
  _QWORD *v20; // rdx
  unsigned int v21; // ebp
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rdx
  char *v26; // [rsp+20h] [rbp-38h] BYREF

  v12 = -2147024882;
  v13 = (char *)operator new(0xA0uLL);
  v26 = v13;
  v14 = v13;
  if ( v13 )
  {
    *((_QWORD *)v13 + 5) = 1LL;
    *((_DWORD *)v13 + 12) = 0;
    *((_QWORD *)v13 + 7) = 0LL;
    *((_DWORD *)v13 + 16) = 0;
    *(_QWORD *)v13 = &CMockSuggestionsTask::`vftable'{for `IRunnableTask'};
    *((_QWORD *)v13 + 1) = &CSearchHistorySuggestionsTask::`vftable'{for `IServiceProvider'};
    *((_QWORD *)v13 + 2) = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
    *((_QWORD *)v13 + 3) = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
    *((_QWORD *)v13 + 4) = &CFrameTask::`vftable'{for `ITestRunnableTask'};
    *((_QWORD *)v13 + 10) = 0LL;
    *((_QWORD *)v13 + 11) = 0LL;
    *((_QWORD *)v13 + 12) = 0LL;
    *((_QWORD *)v13 + 13) = 0LL;
    *((_QWORD *)v13 + 14) = 0LL;
    *((_QWORD *)v13 + 15) = 0LL;
    *((_QWORD *)v13 + 16) = 0LL;
    *((_QWORD *)v13 + 17) = 0LL;
    *((_DWORD *)v13 + 18) = a1;
    v15 = a2[1];
    v12 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
            (__int64)(v13 + 80),
            v15 + 1);
    if ( v12 >= 0 )
    {
      if ( CoMarshalInterThreadInterfaceInStream(&IID_ITypeAheadProviderEventSink, pUnk, (LPSTREAM *)v14 + 16) < 0 )
        ATL::AtlComPtrAssign((struct IUnknown **)v14 + 17, pUnk);
      CoTaskMemFree(*((LPVOID *)v14 + 14));
      v12 = _AllocString<CTCoAllocPolicy>(v17, v16, a3, (char **)v14 + 14);
      if ( v12 >= 0 )
      {
        CoTaskMemFree(*((LPVOID *)v14 + 15));
        v12 = _AllocString<CTCoAllocPolicy>(v19, v18, a4, (char **)v14 + 15);
        if ( v12 >= 0 )
        {
          v21 = 0;
          if ( !v15 )
            goto LABEL_16;
          v22 = 0LL;
          do
          {
            v23 = *a2;
            v26 = 0LL;
            v12 = _AllocString<CTCoAllocPolicy>(v22, (__int64)v20, *(const WCHAR **)(v23 + 8 * v22), &v26);
            if ( v12 >= 0 )
            {
              v24 = *((_QWORD *)v14 + 11);
              if ( v24 != *((_QWORD *)v14 + 13)
                || (int)CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                          (__int64)(v14 + 80),
                          v24 + 1) >= 0 )
              {
                v20 = (_QWORD *)(*((_QWORD *)v14 + 10) + 8 * (*((_QWORD *)v14 + 11))++);
                if ( v20 )
                  *v20 = v26;
              }
            }
            v22 = ++v21;
          }
          while ( v21 < v15 );
          if ( v12 >= 0 )
          {
LABEL_16:
            v12 = (**(__int64 (__fastcall ***)(char *, __int64, __int64))v14)(v14, a7, a8);
            if ( v12 >= 0 )
              *((_OWORD *)v14 + 9) = *a6;
          }
        }
      }
    }
    (*(void (__fastcall **)(char *))(*(_QWORD *)v14 + 16LL))(v14);
  }
  return (unsigned int)v12;
}
