/*
 * XREFs of ?_PrepareHistoryLocalApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z @ 0x180528120
 * Callers:
 *     ?_ShowFirstResultsBatch@CTypeAheadFramework@@AEAAJXZ @ 0x1805288C8 (-_ShowFirstResultsBatch@CTypeAheadFramework@@AEAAJXZ.c)
 *     ?_ShowSecondResultsBatch@CTypeAheadFramework@@AEAAJXZ @ 0x180528AC4 (-_ShowSecondResultsBatch@CTypeAheadFramework@@AEAAJXZ.c)
 * Callees:
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x180027320 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?_GetMaxAllowedResults@CTypeAheadFramework@@AEAAII@Z @ 0x180527984 (-_GetMaxAllowedResults@CTypeAheadFramework@@AEAAII@Z.c)
 *     ?s_CopyResultsWODuplicates@CTypeAheadFramework@@CAJPEAUIObjectCollection@@H000PEAV?$CCoSimpleArray@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@@@IIPEAI2@Z @ 0x180529810 (-s_CopyResultsWODuplicates@CTypeAheadFramework@@CAJPEAUIObjectCollection@@H000PEAV-$CCoSimpleArr.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CTypeAheadFramework::_PrepareHistoryLocalApp(
        CTypeAheadFramework *this,
        struct IObjectCollection *a2)
{
  int v4; // ebx
  _WORD *v5; // rax
  const struct _GUID *v6; // rdx
  __int64 v7; // rcx
  const struct _GUID *v8; // rdx
  __int64 v9; // rcx
  int MaxAllowedResults; // eax
  int v11; // r9d
  unsigned int v12; // r14d
  unsigned int v13; // r14d
  void *v15; // [rsp+50h] [rbp-10h] BYREF
  void *v16; // [rsp+58h] [rbp-8h] BYREF
  unsigned int v17; // [rsp+A0h] [rbp+40h] BYREF
  unsigned int v18; // [rsp+B0h] [rbp+50h] BYREF
  unsigned int v19; // [rsp+B8h] [rbp+58h] BYREF

  v4 = 0;
  if ( *((_DWORD *)this + 93) && !*((_DWORD *)this + 94) )
  {
    *((_DWORD *)this + 94) = 1;
    v5 = (_WORD *)*((_QWORD *)this + 31);
    if ( v5 && *v5 || (*((_BYTE *)this + 60) & 8) != 0 )
    {
      v17 = 0;
      v4 = CTypeAheadFramework::s_CopyResultsWODuplicates(a2, 1LL, 0LL);
      if ( v4 >= 0 && *((_DWORD *)this + 105) && !*((_DWORD *)this + 106) )
      {
        *((_DWORD *)this + 106) = 1;
        v15 = 0LL;
        v4 = CEnumerableObjectCollection::CreateInstance(v7, v6, &v15);
        if ( v4 >= 0 )
        {
          v18 = 0;
          v4 = CTypeAheadFramework::s_CopyResultsWODuplicates(v15, 1LL, a2);
          if ( v4 >= 0 )
          {
            if ( v18 >= 0xB || v17 != 2 || (v4 = CTypeAheadFramework::s_CopyResultsWODuplicates(a2, 1LL, v15), v4 >= 0) )
            {
              v16 = 0LL;
              if ( !*((_DWORD *)this + 117) || *((_DWORD *)this + 118) )
                goto LABEL_28;
              *((_DWORD *)this + 118) = 1;
              v4 = CEnumerableObjectCollection::CreateInstance(v9, v8, &v16);
              if ( v4 >= 0 )
              {
                v4 = ((__int64 (__fastcall *)(struct IObjectCollection *, unsigned int *))a2->lpVtbl->GetCount)(
                       a2,
                       &v17);
                if ( v4 >= 0 )
                {
                  v4 = (*(__int64 (__fastcall **)(void *, unsigned int *))(*(_QWORD *)v15 + 24LL))(v15, &v18);
                  if ( v4 >= 0 )
                  {
                    v19 = 0;
                    v4 = CTypeAheadFramework::s_CopyResultsWODuplicates(v16, 0LL, a2);
                    if ( v4 >= 0 )
                    {
                      if ( v19 >= 0xC || v17 < 2 && v18 < 0xB )
                        goto LABEL_28;
                      MaxAllowedResults = CTypeAheadFramework::_GetMaxAllowedResults(this, v19);
                      v12 = MaxAllowedResults - v11 - v18 - v17;
                      v19 = 0;
                      v4 = CTypeAheadFramework::s_CopyResultsWODuplicates(a2, 1LL, v15);
                      if ( v4 >= 0 )
                      {
                        v13 = v12 - v19;
                        v19 = 0;
                        v4 = CTypeAheadFramework::s_CopyResultsWODuplicates(v15, 1LL, a2);
                        if ( v4 >= 0 )
                        {
                          if ( v19 >= v13
                            || (v4 = CTypeAheadFramework::s_CopyResultsWODuplicates(a2, 1LL, v15), v4 >= 0) )
                          {
LABEL_28:
                            v4 = ((__int64 (__fastcall *)(struct IObjectCollection *, void *))a2->lpVtbl->AddFromArray)(
                                   a2,
                                   v15);
                            v19 = 0;
                            if ( (*(int (__fastcall **)(void *, unsigned int *))(*(_QWORD *)v15 + 24LL))(v15, &v19) >= 0
                              && !v19 )
                            {
                              *((_DWORD *)this + 106) = 0;
                            }
                            if ( v4 >= 0 && *((_DWORD *)this + 117) )
                              v4 = ((__int64 (__fastcall *)(struct IObjectCollection *, void *))a2->lpVtbl->AddFromArray)(
                                     a2,
                                     v16);
                          }
                        }
                      }
                    }
                  }
                }
              }
              wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v16);
            }
          }
        }
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v15);
      }
    }
    else
    {
      return (unsigned int)CTypeAheadFramework::s_CopyResultsWODuplicates(a2, 1LL, 0LL);
    }
  }
  return (unsigned int)v4;
}
