/*
 * XREFs of ?_PrepareHistoryLocal@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z @ 0x1805384D0
 * Callers:
 *     ?_ShowFirstResultsBatch@CTypeAheadFramework@@AEAAJXZ @ 0x180538E88 (-_ShowFirstResultsBatch@CTypeAheadFramework@@AEAAJXZ.c)
 *     ?_ShowSecondResultsBatch@CTypeAheadFramework@@AEAAJXZ @ 0x180539084 (-_ShowSecondResultsBatch@CTypeAheadFramework@@AEAAJXZ.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x180024090 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?s_CopyResultsWODuplicates@CTypeAheadFramework@@CAJPEAUIObjectCollection@@H000PEAV?$CCoSimpleArray@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@@@IIPEAI2@Z @ 0x180539DD0 (-s_CopyResultsWODuplicates@CTypeAheadFramework@@CAJPEAUIObjectCollection@@H000PEAV-$CCoSimpleArr.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CTypeAheadFramework::_PrepareHistoryLocal(CTypeAheadFramework *this, struct IObjectCollection *a2)
{
  int v4; // edi
  _WORD *v5; // rax
  const struct _GUID *v6; // rdx
  __int64 v7; // rcx
  void *v9; // [rsp+A0h] [rbp+50h] BYREF

  v4 = 0;
  if ( *((_DWORD *)this + 93) && !*((_DWORD *)this + 94) )
  {
    *((_DWORD *)this + 94) = 1;
    v5 = (_WORD *)*((_QWORD *)this + 31);
    if ( v5 && *v5 )
    {
      v4 = CTypeAheadFramework::s_CopyResultsWODuplicates(a2, 1LL, 0LL);
      if ( v4 >= 0 && *((_DWORD *)this + 105) && !*((_DWORD *)this + 106) )
      {
        *((_DWORD *)this + 106) = 1;
        v9 = 0LL;
        v4 = CEnumerableObjectCollection::CreateInstance(v7, v6, &v9);
        if ( v4 >= 0 )
        {
          v4 = CTypeAheadFramework::s_CopyResultsWODuplicates(v9, 1LL, a2);
          if ( v4 >= 0 )
            v4 = ((__int64 (__fastcall *)(struct IObjectCollection *, void *))a2->lpVtbl->AddFromArray)(a2, v9);
        }
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v9);
      }
    }
    else
    {
      return (unsigned int)CTypeAheadFramework::s_CopyResultsWODuplicates(a2, 1LL, 0LL);
    }
  }
  return (unsigned int)v4;
}
