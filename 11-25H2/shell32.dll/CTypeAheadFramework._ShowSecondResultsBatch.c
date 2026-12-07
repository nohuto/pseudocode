/*
 * XREFs of ?_ShowSecondResultsBatch@CTypeAheadFramework@@AEAAJXZ
 * Callers:
 *     ?_ProcessNewResults@CTypeAheadFramework@@AEAAJXZ
 * Callees:
 *     ??$CallSinks@PEAUIObjectCollection@@@?$CEventSource@UISearchTypeAheadEventsSink@@@@QEAAXP6AXPEAUISearchTypeAheadEventsSink@@PEAUIObjectCollection@@@Z1@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_GetMaxAllowedResults@CTypeAheadFramework@@AEAAII@Z
 *     ?_PrepareHistoryApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z
 *     ?_PrepareHistoryLocal@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z
 *     ?_PrepareHistoryLocalApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z
 *     ?_PrepareLocalApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z
 *     ?_RemoveTrailingSeparators@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z
 *     ?GetQueryId@@YAKPEBG@Z
 *     ?s_CopyResultsWODuplicates@CTypeAheadFramework@@CAJPEAUIObjectCollection@@H000PEAV?$CCoSimpleArray@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@@@IIPEAI2@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0q_EtwEventWriteTransfer
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CTypeAheadFramework::_ShowSecondResultsBatch(CTypeAheadFramework *this)
{
  __int64 v2; // rcx
  int v3; // eax
  int v4; // eax
  _WORD *v5; // rax
  const struct _GUID *v6; // rdx
  int v7; // edi
  unsigned int v8; // ecx
  const struct _GUID *v9; // rdx
  __int64 v10; // rcx
  unsigned int v11; // edx
  int MaxAllowedResults; // eax
  int v13; // r9d
  unsigned int v14; // edi
  unsigned int v15; // edi
  __int64 *v16; // rcx
  _WORD *v17; // rax
  const struct _GUID *v18; // rdx
  __int64 v19; // rcx
  unsigned int v20; // edx
  int v21; // eax
  int v22; // r9d
  _WORD *v23; // rax
  const struct _GUID *v24; // rdx
  unsigned int v25; // edx
  _WORD *v26; // rax
  const struct _GUID *v27; // rdx
  unsigned int v28; // edx
  int v29; // eax
  int v30; // r9d
  _WORD *v31; // rax
  const struct _GUID *v32; // rdx
  unsigned int v33; // edx
  int v34; // eax
  int v35; // r9d
  char *v36; // rax
  int v37; // edx
  _WORD *v38; // rax
  unsigned int QueryId; // eax
  __int64 v40; // rcx
  void *v42; // [rsp+50h] [rbp-18h] BYREF
  void *v43[2]; // [rsp+58h] [rbp-10h] BYREF
  unsigned int v44; // [rsp+B0h] [rbp+48h] BYREF
  unsigned int v45; // [rsp+B8h] [rbp+50h] BYREF
  void *v46; // [rsp+C0h] [rbp+58h] BYREF
  int v47; // [rsp+C8h] [rbp+60h] BYREF

  v2 = *((unsigned int *)this + 15);
  if ( (v2 & 7) == 7 )
  {
    v3 = *((_DWORD *)this + 106);
    if ( !*((_DWORD *)this + 94) )
    {
      if ( !v3 && !*((_DWORD *)this + 118) )
      {
        v4 = CTypeAheadFramework::_PrepareHistoryLocalApp(this, *((struct IObjectCollection **)this + 39));
LABEL_136:
        v7 = v4;
LABEL_137:
        if ( v7 < 0 )
        {
          goto LABEL_139;
        }
        goto LABEL_138;
      }
      goto LABEL_138;
    }
    if ( !v3 && !*((_DWORD *)this + 118) && ((v5 = (_WORD *)*((_QWORD *)this + 31)) != 0LL && *v5 || (v2 & 8) != 0) )
    {
      v44 = 0;
      v7 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 38) + 24LL))(
             *((_QWORD *)this + 38),
             &v44);
      if ( v7 < 0 )
      {
        goto LABEL_139;
      }
      if ( !*((_DWORD *)this + 105) || !*((_DWORD *)this + 117) )
      {
        goto LABEL_138;
      }
      *((_DWORD *)this + 106) = 1;
      *((_DWORD *)this + 118) = 1;
      v42 = 0LL;
      v7 = CEnumerableObjectCollection::CreateInstance(v2, v6, &v42);
      if ( v7 >= 0 )
      {
        v8 = v44 >= 2 ? 11 : 13 - v44;
        v45 = 0;
        v7 = CTypeAheadFramework::s_CopyResultsWODuplicates(
               (struct IObjectCollection *)v42,
               1,
               *((struct IObjectCollection **)this + 39),
               0LL,
               *((struct IObjectCollection **)this + 38),
               (_QWORD *)this + 48,
               0,
               v8,
               (_DWORD *)this + 104,
               &v45);
        if ( v7 >= 0 )
        {
          if ( v45 >= 0xB
            || v44 != 2
            || (v7 = CTypeAheadFramework::s_CopyResultsWODuplicates(
                       *((struct IObjectCollection **)this + 39),
                       1,
                       (struct IObjectCollection *)v42,
                       0LL,
                       *((struct IObjectCollection **)this + 38),
                       (_QWORD *)this + 42,
                       *((_DWORD *)this + 92),
                       11 - v45,
                       (_DWORD *)this + 92,
                       0LL),
                v7 >= 0) )
          {
            v43[0] = 0LL;
            if ( (int)CEnumerableObjectCollection::CreateInstance(v10, v9, v43) >= 0
              && (*(int (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 38) + 24LL))(
                   *((_QWORD *)this + 38),
                   &v44) >= 0 )
            {
              v47 = 0;
              if ( (*(int (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 39) + 24LL))(
                     *((_QWORD *)this + 39),
                     &v47) >= 0 )
              {
                v44 += v47;
                if ( (*(int (__fastcall **)(void *, unsigned int *))(*(_QWORD *)v42 + 24LL))(v42, &v45) >= 0 )
                {
                  v11 = v45 + v44 >= 0xD ? 12 : 25 - v45 - v44;
                  LODWORD(v46) = 0;
                  if ( (int)CTypeAheadFramework::s_CopyResultsWODuplicates(
                              (struct IObjectCollection *)v43[0],
                              0,
                              *((struct IObjectCollection **)this + 39),
                              (struct IObjectCollection *)v42,
                              *((struct IObjectCollection **)this + 38),
                              (_QWORD *)this + 54,
                              0,
                              v11,
                              0LL,
                              (unsigned int *)&v46) >= 0
                    && (unsigned int)v46 < 0xC
                    && (v44 >= 2 || v45 >= 0xB) )
                  {
                    MaxAllowedResults = CTypeAheadFramework::_GetMaxAllowedResults(this, (int)v46);
                    v14 = MaxAllowedResults - v13 - v45 - v44;
                    LODWORD(v46) = 0;
                    if ( (int)CTypeAheadFramework::s_CopyResultsWODuplicates(
                                *((struct IObjectCollection **)this + 39),
                                1,
                                (struct IObjectCollection *)v42,
                                (struct IObjectCollection *)v43[0],
                                *((struct IObjectCollection **)this + 38),
                                (_QWORD *)this + 42,
                                *((_DWORD *)this + 92),
                                (v14 + 1) >> 1,
                                (_DWORD *)this + 92,
                                (unsigned int *)&v46) >= 0 )
                    {
                      v15 = v14 - (_DWORD)v46;
                      LODWORD(v46) = 0;
                      if ( (int)CTypeAheadFramework::s_CopyResultsWODuplicates(
                                  (struct IObjectCollection *)v42,
                                  1,
                                  *((struct IObjectCollection **)this + 39),
                                  (struct IObjectCollection *)v43[0],
                                  *((struct IObjectCollection **)this + 38),
                                  (_QWORD *)this + 48,
                                  *((_DWORD *)this + 104),
                                  v15,
                                  (_DWORD *)this + 104,
                                  (unsigned int *)&v46) >= 0
                        && (unsigned int)v46 < v15 )
                      {
                        CTypeAheadFramework::s_CopyResultsWODuplicates(
                          *((struct IObjectCollection **)this + 39),
                          1,
                          (struct IObjectCollection *)v42,
                          (struct IObjectCollection *)v43[0],
                          *((struct IObjectCollection **)this + 38),
                          (_QWORD *)this + 42,
                          *((_DWORD *)this + 92),
                          v15 - (_DWORD)v46,
                          0LL,
                          0LL);
                      }
                    }
                  }
                }
              }
            }
            v7 = (*(__int64 (__fastcall **)(_QWORD, void *))(**((_QWORD **)this + 39) + 48LL))(
                   *((_QWORD *)this + 39),
                   v42);
            if ( v7 >= 0 && *((_DWORD *)this + 117) )
            {
              v7 = (*(__int64 (__fastcall **)(_QWORD, void *))(**((_QWORD **)this + 39) + 48LL))(
                     *((_QWORD *)this + 39),
                     v43[0]);
            }
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v43);
          }
        }
      }
      v16 = (__int64 *)&v42;
LABEL_118:
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(v16);
      goto LABEL_137;
    }
    if ( !*((_DWORD *)this + 106) || *((_DWORD *)this + 118) )
    {
      goto LABEL_138;
    }
    v17 = (_WORD *)*((_QWORD *)this + 31);
    if ( (!v17 || !*v17) && (*((_BYTE *)this + 60) & 8) == 0 )
    {
      goto LABEL_138;
    }
    v44 = 0;
    v7 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 38) + 24LL))(
           *((_QWORD *)this + 38),
           &v44);
    if ( v7 < 0 )
    {
      goto LABEL_139;
    }
    v46 = 0LL;
    v7 = CEnumerableObjectCollection::CreateInstance(v19, v18, &v46);
    if ( v7 >= 0 )
    {
      v20 = v44 >= 0xD ? 12 : 25 - v44;
      v45 = 0;
      v7 = CTypeAheadFramework::s_CopyResultsWODuplicates(
             (struct IObjectCollection *)v46,
             0,
             *((struct IObjectCollection **)this + 39),
             0LL,
             *((struct IObjectCollection **)this + 38),
             (_QWORD *)this + 54,
             0,
             v20,
             0LL,
             &v45);
      if ( v7 >= 0 )
      {
        if ( v45 >= 0xC
          || v44 < 0xD
          || (v21 = CTypeAheadFramework::_GetMaxAllowedResults(this, v45),
              v7 = CTypeAheadFramework::s_CopyResultsWODuplicates(
                     *((struct IObjectCollection **)this + 39),
                     1,
                     0LL,
                     (struct IObjectCollection *)v46,
                     *((struct IObjectCollection **)this + 38),
                     (_QWORD *)this + 48,
                     *((_DWORD *)this + 104),
                     v21 - v22 - v44,
                     (_DWORD *)this + 104,
                     &v45),
              v7 >= 0) )
        {
          if ( *((_DWORD *)this + 117) )
          {
            v7 = (*(__int64 (__fastcall **)(_QWORD, void *))(**((_QWORD **)this + 39) + 48LL))(
                   *((_QWORD *)this + 39),
                   v46);
          }
        }
      }
    }
LABEL_117:
    v16 = (__int64 *)&v46;
    goto LABEL_118;
  }
  if ( (v2 & 3) != 3 )
  {
    if ( (v2 & 5) == 5 )
    {
      if ( !*((_DWORD *)this + 94) )
      {
        if ( !*((_DWORD *)this + 118) )
        {
          v4 = CTypeAheadFramework::_PrepareHistoryApp(this, *((struct IObjectCollection **)this + 39));
          goto LABEL_136;
        }
        goto LABEL_138;
      }
      if ( *((_DWORD *)this + 118) )
      {
        goto LABEL_138;
      }
      v26 = (_WORD *)*((_QWORD *)this + 31);
      if ( (!v26 || !*v26) && (*((_BYTE *)this + 60) & 8) == 0 )
      {
        goto LABEL_138;
      }
      v44 = 0;
      v7 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 38) + 24LL))(
             *((_QWORD *)this + 38),
             &v44);
      if ( v7 < 0 )
      {
        goto LABEL_139;
      }
      if ( !*((_DWORD *)this + 117) )
      {
        goto LABEL_138;
      }
      *((_DWORD *)this + 118) = 1;
      v46 = 0LL;
      v7 = CEnumerableObjectCollection::CreateInstance(v2, v27, &v46);
      if ( v7 >= 0 )
      {
        v28 = v44 >= 2 ? 23 : 25 - v44;
        v45 = 0;
        v7 = CTypeAheadFramework::s_CopyResultsWODuplicates(
               (struct IObjectCollection *)v46,
               0,
               *((struct IObjectCollection **)this + 39),
               0LL,
               *((struct IObjectCollection **)this + 38),
               (_QWORD *)this + 54,
               0,
               v28,
               0LL,
               &v45);
        if ( v7 >= 0 )
        {
          if ( v45 >= 0x17
            || v44 != 2
            || (v29 = CTypeAheadFramework::_GetMaxAllowedResults(this, v45),
                v7 = CTypeAheadFramework::s_CopyResultsWODuplicates(
                       *((struct IObjectCollection **)this + 39),
                       1,
                       (struct IObjectCollection *)v46,
                       0LL,
                       *((struct IObjectCollection **)this + 38),
                       (_QWORD *)this + 42,
                       *((_DWORD *)this + 92),
                       -2 - v30 + v29,
                       0LL,
                       0LL),
                v7 >= 0) )
          {
            v7 = (*(__int64 (__fastcall **)(_QWORD, void *))(**((_QWORD **)this + 39) + 48LL))(
                   *((_QWORD *)this + 39),
                   v46);
          }
        }
      }
      goto LABEL_117;
    }
    if ( (v2 & 6) == 6 )
    {
      if ( !*((_DWORD *)this + 106) )
      {
        if ( !*((_DWORD *)this + 118) )
        {
          v4 = CTypeAheadFramework::_PrepareLocalApp(this, *((struct IObjectCollection **)this + 39));
          goto LABEL_136;
        }
        goto LABEL_138;
      }
      if ( *((_DWORD *)this + 118) )
      {
        goto LABEL_138;
      }
      v31 = (_WORD *)*((_QWORD *)this + 31);
      if ( (!v31 || !*v31) && (*((_BYTE *)this + 60) & 8) == 0 )
      {
        goto LABEL_138;
      }
      v44 = 0;
      v7 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 38) + 24LL))(
             *((_QWORD *)this + 38),
             &v44);
      if ( !*((_DWORD *)this + 117) )
      {
        goto LABEL_137;
      }
      *((_DWORD *)this + 118) = 1;
      v46 = 0LL;
      v7 = CEnumerableObjectCollection::CreateInstance(v2, v32, &v46);
      if ( v7 >= 0 )
      {
        v33 = v44 >= 0xC ? 13 : 25 - v44;
        v45 = 0;
        v7 = CTypeAheadFramework::s_CopyResultsWODuplicates(
               (struct IObjectCollection *)v46,
               0,
               *((struct IObjectCollection **)this + 39),
               0LL,
               *((struct IObjectCollection **)this + 38),
               (_QWORD *)this + 54,
               0,
               v33,
               0LL,
               &v45);
        if ( v7 >= 0 )
        {
          if ( v45 >= 0xD
            || v44 != 12
            || (v34 = CTypeAheadFramework::_GetMaxAllowedResults(this, v45),
                v7 = CTypeAheadFramework::s_CopyResultsWODuplicates(
                       *((struct IObjectCollection **)this + 39),
                       1,
                       (struct IObjectCollection *)v46,
                       0LL,
                       *((struct IObjectCollection **)this + 38),
                       (_QWORD *)this + 48,
                       *((_DWORD *)this + 104),
                       -12 - v35 + v34,
                       0LL,
                       0LL),
                v7 >= 0) )
          {
            v7 = (*(__int64 (__fastcall **)(_QWORD, void *))(**((_QWORD **)this + 39) + 48LL))(
                   *((_QWORD *)this + 39),
                   v46);
          }
        }
      }
      goto LABEL_117;
    }
    if ( (v2 & 1) != 0 )
    {
      if ( !*((_DWORD *)this + 93) || *((_DWORD *)this + 94) )
      {
        goto LABEL_138;
      }
      *((_DWORD *)this + 94) = 1;
      v36 = (char *)this + 336;
    }
    else
    {
      if ( (v2 & 2) == 0 )
      {
        if ( (v2 & 4) == 0 || !*((_DWORD *)this + 117) )
        {
          goto LABEL_138;
        }
        v38 = (_WORD *)*((_QWORD *)this + 31);
        if ( (!v38 || !*v38) && (v2 & 8) == 0 )
        {
          goto LABEL_138;
        }
        if ( *((_DWORD *)this + 118) )
        {
          goto LABEL_138;
        }
        *((_DWORD *)this + 118) = 1;
        v36 = (char *)this + 432;
        v37 = 0;
LABEL_135:
        v4 = CTypeAheadFramework::s_CopyResultsWODuplicates(
               *((struct IObjectCollection **)this + 39),
               v37,
               0LL,
               0LL,
               0LL,
               v36,
               0,
               0x19u,
               0LL,
               0LL);
        goto LABEL_136;
      }
      if ( !*((_DWORD *)this + 105) || *((_DWORD *)this + 106) )
      {
        goto LABEL_138;
      }
      *((_DWORD *)this + 106) = 1;
      v36 = (char *)this + 384;
    }
    v37 = 1;
    goto LABEL_135;
  }
  if ( *((_DWORD *)this + 94) )
  {
    if ( *((_DWORD *)this + 106) )
    {
      goto LABEL_138;
    }
    v23 = (_WORD *)*((_QWORD *)this + 31);
    if ( !v23 || !*v23 || !*((_DWORD *)this + 105) )
    {
      goto LABEL_138;
    }
    v44 = 0;
    v7 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 38) + 24LL))(
           *((_QWORD *)this + 38),
           &v44);
    if ( v7 < 0 )
    {
      goto LABEL_139;
    }
    if ( !*((_DWORD *)this + 105) )
    {
      goto LABEL_138;
    }
    *((_DWORD *)this + 106) = 1;
    v46 = 0LL;
    v7 = CEnumerableObjectCollection::CreateInstance(v2, v24, &v46);
    if ( v7 >= 0 )
    {
      v25 = v44 >= 2 ? 23 : 25 - v44;
      v45 = 0;
      v7 = CTypeAheadFramework::s_CopyResultsWODuplicates(
             (struct IObjectCollection *)v46,
             1,
             *((struct IObjectCollection **)this + 39),
             0LL,
             *((struct IObjectCollection **)this + 38),
             (_QWORD *)this + 48,
             0,
             v25,
             0LL,
             &v45);
      if ( v7 >= 0 )
      {
        if ( v45 >= 0x17
          || v44 != 2
          || (v7 = CTypeAheadFramework::s_CopyResultsWODuplicates(
                     *((struct IObjectCollection **)this + 39),
                     1,
                     (struct IObjectCollection *)v46,
                     0LL,
                     *((struct IObjectCollection **)this + 38),
                     (_QWORD *)this + 42,
                     *((_DWORD *)this + 92),
                     23 - v45,
                     0LL,
                     0LL),
              v7 >= 0) )
        {
          v7 = (*(__int64 (__fastcall **)(_QWORD, void *))(**((_QWORD **)this + 39) + 48LL))(
                 *((_QWORD *)this + 39),
                 v46);
        }
      }
    }
    goto LABEL_117;
  }
  if ( !*((_DWORD *)this + 106) )
  {
    v4 = CTypeAheadFramework::_PrepareHistoryLocal(this, *((struct IObjectCollection **)this + 39));
    goto LABEL_136;
  }
LABEL_138:
  v7 = CTypeAheadFramework::_RemoveTrailingSeparators(
         (CTypeAheadFramework *)v2,
         *((struct IObjectCollection **)this + 39));
LABEL_139:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    QueryId = GetQueryId(*((unsigned __int8 **)this + 31));
    McTemplateU0q_EtwEventWriteTransfer(v40, &TypeAhead_ResultsSecondary_Info, QueryId);
  }
  if ( v7 >= 0 )
  {
    v44 = 0;
    v7 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 39) + 24LL))(
           *((_QWORD *)this + 39),
           &v44);
    if ( v7 >= 0 )
    {
      if ( v44 )
      {
        CEventSource<ISearchTypeAheadEventsSink>::CallSinks<IObjectCollection *>(
          (_QWORD *)this + 8,
          (void (__fastcall *)(__int64, __int64))_CallSetSecondSuggestionsBatch,
          *((_QWORD *)this + 39));
      }
    }
  }
  return (unsigned int)v7;
}
