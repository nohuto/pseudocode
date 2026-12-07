/*
 * XREFs of ?_PrepareHistoryApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z
 * Callers:
 *     ?_ShowFirstResultsBatch@CTypeAheadFramework@@AEAAJXZ
 *     ?_ShowSecondResultsBatch@CTypeAheadFramework@@AEAAJXZ
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_GetMaxAllowedResults@CTypeAheadFramework@@AEAAII@Z
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z
 *     ?s_CopyResultsWODuplicates@CTypeAheadFramework@@CAJPEAUIObjectCollection@@H000PEAV?$CCoSimpleArray@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@@@IIPEAI2@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CTypeAheadFramework::_PrepareHistoryApp(CTypeAheadFramework *this, struct IObjectCollection *a2)
{
  int v4; // edi
  _WORD *v5; // rax
  unsigned int *v6; // r15
  _QWORD *v7; // r12
  const struct _GUID *v8; // rdx
  __int64 v9; // rcx
  unsigned int v10; // ecx
  int MaxAllowedResults; // eax
  int v12; // r9d
  unsigned int v14; // [rsp+90h] [rbp+40h] BYREF
  unsigned int v15; // [rsp+A0h] [rbp+50h] BYREF
  void *v16; // [rsp+A8h] [rbp+58h] BYREF

  v4 = 0;
  if ( *((_DWORD *)this + 93) && !*((_DWORD *)this + 94) )
  {
    *((_DWORD *)this + 94) = 1;
    v5 = (_WORD *)*((_QWORD *)this + 31);
    if ( v5 && *v5 || (*((_BYTE *)this + 60) & 8) != 0 )
    {
      v14 = 0;
      v6 = (unsigned int *)((char *)this + 368);
      v7 = (_QWORD *)((char *)this + 336);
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
             &v14);
      if ( v4 >= 0 && *((_DWORD *)this + 117) && !*((_DWORD *)this + 118) )
      {
        *((_DWORD *)this + 118) = 1;
        v16 = 0LL;
        v4 = CEnumerableObjectCollection::CreateInstance(v9, v8, &v16);
        if ( v4 >= 0 )
        {
          if ( v14 >= 2 )
          {
            v10 = 23;
          }
          else
          {
            v10 = 25 - v14;
          }
          v15 = 0;
          v4 = CTypeAheadFramework::s_CopyResultsWODuplicates(
                 (struct IObjectCollection *)v16,
                 0,
                 a2,
                 0LL,
                 0LL,
                 (_QWORD *)this + 54,
                 0,
                 v10,
                 0LL,
                 &v15);
          if ( v4 >= 0 )
          {
            if ( v15 >= 0x17
              || v14 != 2
              || (MaxAllowedResults = CTypeAheadFramework::_GetMaxAllowedResults(this, v15),
                  v4 = CTypeAheadFramework::s_CopyResultsWODuplicates(
                         a2,
                         1,
                         (struct IObjectCollection *)v16,
                         0LL,
                         0LL,
                         v7,
                         *v6,
                         -2 - v12 + MaxAllowedResults,
                         0LL,
                         0LL),
                  v4 >= 0) )
            {
              v4 = ((__int64 (__fastcall *)(struct IObjectCollection *, void *))a2->lpVtbl->AddFromArray)(a2, v16);
            }
          }
        }
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v16);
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
