/*
 * XREFs of ?_PrepareHistoryLocal@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z
 * Callers:
 *     ?_ShowFirstResultsBatch@CTypeAheadFramework@@AEAAJXZ
 *     ?_ShowSecondResultsBatch@CTypeAheadFramework@@AEAAJXZ
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z
 *     ?s_CopyResultsWODuplicates@CTypeAheadFramework@@CAJPEAUIObjectCollection@@H000PEAV?$CCoSimpleArray@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@@@IIPEAI2@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CTypeAheadFramework::_PrepareHistoryLocal(CTypeAheadFramework *this, struct IObjectCollection *a2)
{
  int v4; // edi
  _WORD *v5; // rax
  _QWORD *v6; // r12
  unsigned int *v7; // r13
  const struct _GUID *v8; // rdx
  __int64 v9; // rcx
  unsigned int v10; // r14d
  unsigned int v11; // ecx
  unsigned int v13; // [rsp+90h] [rbp+40h] BYREF
  void *v14; // [rsp+A0h] [rbp+50h] BYREF

  v4 = 0;
  if ( *((_DWORD *)this + 93) && !*((_DWORD *)this + 94) )
  {
    *((_DWORD *)this + 94) = 1;
    v5 = (_WORD *)*((_QWORD *)this + 31);
    if ( v5 && *v5 )
    {
      v6 = (_QWORD *)((char *)this + 336);
      v13 = 0;
      v7 = (unsigned int *)((char *)this + 368);
      v4 = CTypeAheadFramework::s_CopyResultsWODuplicates(
             a2,
             1,
             0LL,
             0LL,
             0LL,
             (_QWORD *)this + 42,
             0,
             2u,
             (_DWORD *)this + 92,
             &v13);
      if ( v4 >= 0 && *((_DWORD *)this + 105) && !*((_DWORD *)this + 106) )
      {
        *((_DWORD *)this + 106) = 1;
        v14 = 0LL;
        v4 = CEnumerableObjectCollection::CreateInstance(v9, v8, &v14);
        if ( v4 >= 0 )
        {
          v10 = v13;
          if ( v13 >= 2 )
          {
            v11 = 23;
          }
          else
          {
            v11 = 25 - v13;
          }
          v13 = 0;
          v4 = CTypeAheadFramework::s_CopyResultsWODuplicates(
                 (struct IObjectCollection *)v14,
                 1,
                 a2,
                 0LL,
                 0LL,
                 (_QWORD *)this + 48,
                 0,
                 v11,
                 0LL,
                 &v13);
          if ( v4 >= 0 )
          {
            if ( v13 >= 0x17
              || v10 != 2
              || (v4 = CTypeAheadFramework::s_CopyResultsWODuplicates(
                         a2,
                         1,
                         (struct IObjectCollection *)v14,
                         0LL,
                         0LL,
                         v6,
                         *v7,
                         23 - v13,
                         0LL,
                         0LL),
                  v4 >= 0) )
            {
              v4 = ((__int64 (__fastcall *)(struct IObjectCollection *, void *))a2->lpVtbl->AddFromArray)(a2, v14);
            }
          }
        }
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v14);
      }
    }
    else
    {
      return (unsigned int)CTypeAheadFramework::s_CopyResultsWODuplicates(
                             a2,
                             1,
                             0LL,
                             0LL,
                             0LL,
                             (_QWORD *)this + 42,
                             0,
                             3u,
                             0LL,
                             0LL);
    }
  }
  return (unsigned int)v4;
}
