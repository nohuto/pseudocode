/*
 * XREFs of ?_PrepareHistoryLocalApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z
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

// Hidden C++ exception states: #wind=2
__int64 __fastcall CTypeAheadFramework::_PrepareHistoryLocalApp(
        CTypeAheadFramework *this,
        struct IObjectCollection *a2)
{
  int v4; // ebx
  _WORD *v5; // rax
  unsigned int *v6; // r15
  _QWORD *v7; // r12
  const struct _GUID *v8; // rdx
  __int64 v9; // rcx
  unsigned int v10; // eax
  const struct _GUID *v11; // rdx
  __int64 v12; // rcx
  unsigned int v13; // ecx
  int MaxAllowedResults; // eax
  int v15; // r9d
  int v16; // r14d
  unsigned int v17; // r14d
  void *v19; // [rsp+50h] [rbp-10h] BYREF
  void *v20; // [rsp+58h] [rbp-8h] BYREF
  unsigned int v21; // [rsp+A0h] [rbp+40h] BYREF
  unsigned int v22; // [rsp+B0h] [rbp+50h] BYREF
  unsigned int v23; // [rsp+B8h] [rbp+58h] BYREF

  v4 = 0;
  if ( *((_DWORD *)this + 93) && !*((_DWORD *)this + 94) )
  {
    *((_DWORD *)this + 94) = 1;
    v5 = (_WORD *)*((_QWORD *)this + 31);
    if ( v5 && *v5 || (*((_BYTE *)this + 60) & 8) != 0 )
    {
      v21 = 0;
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
             &v21);
      if ( v4 >= 0 && *((_DWORD *)this + 105) && !*((_DWORD *)this + 106) )
      {
        *((_DWORD *)this + 106) = 1;
        v19 = 0LL;
        v4 = CEnumerableObjectCollection::CreateInstance(v9, v8, &v19);
        if ( v4 >= 0 )
        {
          v10 = v21 >= 2 ? 11 : 13 - v21;
          v22 = 0;
          v4 = CTypeAheadFramework::s_CopyResultsWODuplicates(
                 (struct IObjectCollection *)v19,
                 1,
                 a2,
                 0LL,
                 0LL,
                 (_QWORD *)this + 48,
                 0,
                 v10,
                 (_DWORD *)this + 104,
                 &v22);
          if ( v4 >= 0 )
          {
            if ( v22 >= 0xB
              || v21 != 2
              || (v4 = CTypeAheadFramework::s_CopyResultsWODuplicates(
                         a2,
                         1,
                         (struct IObjectCollection *)v19,
                         0LL,
                         0LL,
                         v7,
                         *v6,
                         11 - v22,
                         v6,
                         0LL),
                  v4 >= 0) )
            {
              v20 = 0LL;
              if ( !*((_DWORD *)this + 117) || *((_DWORD *)this + 118) )
              {
                goto LABEL_34;
              }
              *((_DWORD *)this + 118) = 1;
              v4 = CEnumerableObjectCollection::CreateInstance(v12, v11, &v20);
              if ( v4 >= 0 )
              {
                v4 = ((__int64 (__fastcall *)(struct IObjectCollection *, unsigned int *))a2->lpVtbl->GetCount)(
                       a2,
                       &v21);
                if ( v4 >= 0 )
                {
                  v4 = (*(__int64 (__fastcall **)(void *, unsigned int *))(*(_QWORD *)v19 + 24LL))(v19, &v22);
                  if ( v4 >= 0 )
                  {
                    v13 = v22 + v21 >= 0xD ? 12 : 25 - v22 - v21;
                    v23 = 0;
                    v4 = CTypeAheadFramework::s_CopyResultsWODuplicates(
                           (struct IObjectCollection *)v20,
                           0,
                           a2,
                           (struct IObjectCollection *)v19,
                           0LL,
                           (_QWORD *)this + 54,
                           0,
                           v13,
                           0LL,
                           &v23);
                    if ( v4 >= 0 )
                    {
                      if ( v23 >= 0xC || v21 < 2 && v22 < 0xB )
                      {
                        goto LABEL_34;
                      }
                      MaxAllowedResults = CTypeAheadFramework::_GetMaxAllowedResults(this, v23);
                      v16 = MaxAllowedResults - v15 - v22 - v21;
                      v23 = 0;
                      v4 = CTypeAheadFramework::s_CopyResultsWODuplicates(
                             a2,
                             1,
                             (struct IObjectCollection *)v19,
                             (struct IObjectCollection *)v20,
                             0LL,
                             v7,
                             *v6,
                             (unsigned int)(v16 + 1) >> 1,
                             v6,
                             &v23);
                      if ( v4 >= 0 )
                      {
                        v17 = v16 - v23;
                        v23 = 0;
                        v4 = CTypeAheadFramework::s_CopyResultsWODuplicates(
                               (struct IObjectCollection *)v19,
                               1,
                               a2,
                               (struct IObjectCollection *)v20,
                               0LL,
                               (_QWORD *)this + 48,
                               *((_DWORD *)this + 104),
                               v17,
                               (_DWORD *)this + 104,
                               &v23);
                        if ( v4 >= 0 )
                        {
                          if ( v23 >= v17
                            || (v4 = CTypeAheadFramework::s_CopyResultsWODuplicates(
                                       a2,
                                       1,
                                       (struct IObjectCollection *)v19,
                                       (struct IObjectCollection *)v20,
                                       0LL,
                                       v7,
                                       *v6,
                                       v17 - v23,
                                       0LL,
                                       0LL),
                                v4 >= 0) )
                          {
LABEL_34:
                            v4 = ((__int64 (__fastcall *)(struct IObjectCollection *, void *))a2->lpVtbl->AddFromArray)(
                                   a2,
                                   v19);
                            v23 = 0;
                            if ( (*(int (__fastcall **)(void *, unsigned int *))(*(_QWORD *)v19 + 24LL))(v19, &v23) >= 0
                              && !v23 )
                            {
                              *((_DWORD *)this + 106) = 0;
                            }
                            if ( v4 >= 0 && *((_DWORD *)this + 117) )
                            {
                              v4 = ((__int64 (__fastcall *)(struct IObjectCollection *, void *))a2->lpVtbl->AddFromArray)(
                                     a2,
                                     v20);
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
              wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v20);
            }
          }
        }
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v19);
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
