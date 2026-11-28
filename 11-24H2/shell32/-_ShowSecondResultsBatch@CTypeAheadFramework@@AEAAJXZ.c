/*
 * XREFs of ?_ShowSecondResultsBatch@CTypeAheadFramework@@AEAAJXZ @ 0x180528AC4
 * Callers:
 *     ?_ProcessNewResults@CTypeAheadFramework@@AEAAJXZ @ 0x18052876C (-_ProcessNewResults@CTypeAheadFramework@@AEAAJXZ.c)
 * Callees:
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x180027320 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     McTemplateU0q_EtwEventWriteTransfer @ 0x18002F2A0 (McTemplateU0q_EtwEventWriteTransfer.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??$CallSinks@PEAUIObjectCollection@@@?$CEventSource@UISearchTypeAheadEventsSink@@@@QEAAXP6AXPEAUISearchTypeAheadEventsSink@@PEAUIObjectCollection@@@Z1@Z @ 0x1805269B8 (--$CallSinks@PEAUIObjectCollection@@@-$CEventSource@UISearchTypeAheadEventsSink@@@@QEAAXP6AXPEAU.c)
 *     ?_GetMaxAllowedResults@CTypeAheadFramework@@AEAAII@Z @ 0x180527984 (-_GetMaxAllowedResults@CTypeAheadFramework@@AEAAII@Z.c)
 *     ?_PrepareHistoryApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z @ 0x180527CFC (-_PrepareHistoryApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_PrepareHistoryLocal@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z @ 0x180527F10 (-_PrepareHistoryLocal@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_PrepareHistoryLocalApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z @ 0x180528120 (-_PrepareHistoryLocalApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_PrepareLocalApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z @ 0x180528598 (-_PrepareLocalApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_RemoveTrailingSeparators@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z @ 0x1805287F4 (-_RemoveTrailingSeparators@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?s_CopyResultsWODuplicates@CTypeAheadFramework@@CAJPEAUIObjectCollection@@H000PEAV?$CCoSimpleArray@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@@@IIPEAI2@Z @ 0x180529810 (-s_CopyResultsWODuplicates@CTypeAheadFramework@@CAJPEAUIObjectCollection@@H000PEAV-$CCoSimpleArr.c)
 *     ?GetQueryId@@YAKPEBG@Z @ 0x18054266C (-GetQueryId@@YAKPEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  const struct _GUID *v8; // rdx
  __int64 v9; // rcx
  int MaxAllowedResults; // eax
  int v11; // r9d
  unsigned int v12; // edi
  unsigned int v13; // edi
  __int64 *v14; // rcx
  _WORD *v15; // rax
  const struct _GUID *v16; // rdx
  __int64 v17; // rcx
  _WORD *v18; // rax
  const struct _GUID *v19; // rdx
  _WORD *v20; // rax
  const struct _GUID *v21; // rdx
  _WORD *v22; // rax
  const struct _GUID *v23; // rdx
  __int64 v24; // rdx
  _WORD *v25; // rax
  unsigned int QueryId; // eax
  __int64 v27; // rcx
  void *v29; // [rsp+50h] [rbp-18h] BYREF
  void *v30[2]; // [rsp+58h] [rbp-10h] BYREF
  unsigned int v31; // [rsp+B0h] [rbp+48h] BYREF
  unsigned int v32; // [rsp+B8h] [rbp+50h] BYREF
  void *v33; // [rsp+C0h] [rbp+58h] BYREF
  int v34; // [rsp+C8h] [rbp+60h] BYREF

  v2 = *((unsigned int *)this + 15);
  if ( (v2 & 7) == 7 )
  {
    v3 = *((_DWORD *)this + 106);
    if ( !*((_DWORD *)this + 94) )
    {
      if ( !v3 && !*((_DWORD *)this + 118) )
      {
        v4 = CTypeAheadFramework::_PrepareHistoryLocalApp(this, *((struct IObjectCollection **)this + 39));
LABEL_118:
        v7 = v4;
LABEL_119:
        if ( v7 < 0 )
          goto LABEL_121;
        goto LABEL_120;
      }
      goto LABEL_120;
    }
    if ( !v3 && !*((_DWORD *)this + 118) && ((v5 = (_WORD *)*((_QWORD *)this + 31)) != 0LL && *v5 || (v2 & 8) != 0) )
    {
      v31 = 0;
      v7 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 38) + 24LL))(
             *((_QWORD *)this + 38),
             &v31);
      if ( v7 < 0 )
        goto LABEL_121;
      if ( !*((_DWORD *)this + 105) || !*((_DWORD *)this + 117) )
        goto LABEL_120;
      *((_DWORD *)this + 106) = 1;
      *((_DWORD *)this + 118) = 1;
      v29 = 0LL;
      v7 = CEnumerableObjectCollection::CreateInstance(v2, v6, &v29);
      if ( v7 >= 0 )
      {
        v32 = 0;
        v7 = CTypeAheadFramework::s_CopyResultsWODuplicates(v29, 1LL, *((_QWORD *)this + 39));
        if ( v7 >= 0 )
        {
          if ( v32 >= 0xB
            || v31 != 2
            || (v7 = CTypeAheadFramework::s_CopyResultsWODuplicates(*((_QWORD *)this + 39), 1LL, v29), v7 >= 0) )
          {
            v30[0] = 0LL;
            if ( (int)CEnumerableObjectCollection::CreateInstance(v9, v8, v30) >= 0
              && (*(int (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 38) + 24LL))(
                   *((_QWORD *)this + 38),
                   &v31) >= 0 )
            {
              v34 = 0;
              if ( (*(int (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 39) + 24LL))(
                     *((_QWORD *)this + 39),
                     &v34) >= 0 )
              {
                v31 += v34;
                if ( (*(int (__fastcall **)(void *, unsigned int *))(*(_QWORD *)v29 + 24LL))(v29, &v32) >= 0 )
                {
                  LODWORD(v33) = 0;
                  if ( (int)CTypeAheadFramework::s_CopyResultsWODuplicates(v30[0], 0LL, *((_QWORD *)this + 39)) >= 0
                    && (unsigned int)v33 < 0xC
                    && (v31 >= 2 || v32 >= 0xB) )
                  {
                    MaxAllowedResults = CTypeAheadFramework::_GetMaxAllowedResults(this, (int)v33);
                    v12 = MaxAllowedResults - v11 - v32 - v31;
                    LODWORD(v33) = 0;
                    if ( (int)CTypeAheadFramework::s_CopyResultsWODuplicates(*((_QWORD *)this + 39), 1LL, v29) >= 0 )
                    {
                      v13 = v12 - (_DWORD)v33;
                      LODWORD(v33) = 0;
                      if ( (int)CTypeAheadFramework::s_CopyResultsWODuplicates(v29, 1LL, *((_QWORD *)this + 39)) >= 0
                        && (unsigned int)v33 < v13 )
                      {
                        CTypeAheadFramework::s_CopyResultsWODuplicates(*((_QWORD *)this + 39), 1LL, v29);
                      }
                    }
                  }
                }
              }
            }
            v7 = (*(__int64 (__fastcall **)(_QWORD, void *))(**((_QWORD **)this + 39) + 48LL))(
                   *((_QWORD *)this + 39),
                   v29);
            if ( v7 >= 0 && *((_DWORD *)this + 117) )
              v7 = (*(__int64 (__fastcall **)(_QWORD, void *))(**((_QWORD **)this + 39) + 48LL))(
                     *((_QWORD *)this + 39),
                     v30[0]);
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v30);
          }
        }
      }
      v14 = (__int64 *)&v29;
LABEL_100:
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(v14);
      goto LABEL_119;
    }
    if ( !*((_DWORD *)this + 106) || *((_DWORD *)this + 118) )
      goto LABEL_120;
    v15 = (_WORD *)*((_QWORD *)this + 31);
    if ( (!v15 || !*v15) && (*((_BYTE *)this + 60) & 8) == 0 )
      goto LABEL_120;
    v31 = 0;
    v7 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 38) + 24LL))(
           *((_QWORD *)this + 38),
           &v31);
    if ( v7 < 0 )
      goto LABEL_121;
    v33 = 0LL;
    v7 = CEnumerableObjectCollection::CreateInstance(v17, v16, &v33);
    if ( v7 >= 0 )
    {
      v32 = 0;
      v7 = CTypeAheadFramework::s_CopyResultsWODuplicates(v33, 0LL, *((_QWORD *)this + 39));
      if ( v7 >= 0 )
      {
        if ( v32 >= 0xC
          || v31 < 0xD
          || (CTypeAheadFramework::_GetMaxAllowedResults(this, v32),
              v7 = CTypeAheadFramework::s_CopyResultsWODuplicates(*((_QWORD *)this + 39), 1LL, 0LL),
              v7 >= 0) )
        {
          if ( *((_DWORD *)this + 117) )
            v7 = (*(__int64 (__fastcall **)(_QWORD, void *))(**((_QWORD **)this + 39) + 48LL))(
                   *((_QWORD *)this + 39),
                   v33);
        }
      }
    }
LABEL_99:
    v14 = (__int64 *)&v33;
    goto LABEL_100;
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
          goto LABEL_118;
        }
        goto LABEL_120;
      }
      if ( *((_DWORD *)this + 118) )
        goto LABEL_120;
      v20 = (_WORD *)*((_QWORD *)this + 31);
      if ( (!v20 || !*v20) && (*((_BYTE *)this + 60) & 8) == 0 )
        goto LABEL_120;
      v31 = 0;
      v7 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 38) + 24LL))(
             *((_QWORD *)this + 38),
             &v31);
      if ( v7 < 0 )
        goto LABEL_121;
      if ( !*((_DWORD *)this + 117) )
        goto LABEL_120;
      *((_DWORD *)this + 118) = 1;
      v33 = 0LL;
      v7 = CEnumerableObjectCollection::CreateInstance(v2, v21, &v33);
      if ( v7 >= 0 )
      {
        v32 = 0;
        v7 = CTypeAheadFramework::s_CopyResultsWODuplicates(v33, 0LL, *((_QWORD *)this + 39));
        if ( v7 >= 0 )
        {
          if ( v32 >= 0x17
            || v31 != 2
            || (CTypeAheadFramework::_GetMaxAllowedResults(this, v32),
                v7 = CTypeAheadFramework::s_CopyResultsWODuplicates(*((_QWORD *)this + 39), 1LL, v33),
                v7 >= 0) )
          {
            v7 = (*(__int64 (__fastcall **)(_QWORD, void *))(**((_QWORD **)this + 39) + 48LL))(
                   *((_QWORD *)this + 39),
                   v33);
          }
        }
      }
      goto LABEL_99;
    }
    if ( (v2 & 6) == 6 )
    {
      if ( !*((_DWORD *)this + 106) )
      {
        if ( !*((_DWORD *)this + 118) )
        {
          v4 = CTypeAheadFramework::_PrepareLocalApp(this, *((struct IObjectCollection **)this + 39));
          goto LABEL_118;
        }
        goto LABEL_120;
      }
      if ( *((_DWORD *)this + 118) )
        goto LABEL_120;
      v22 = (_WORD *)*((_QWORD *)this + 31);
      if ( (!v22 || !*v22) && (*((_BYTE *)this + 60) & 8) == 0 )
        goto LABEL_120;
      v31 = 0;
      v7 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 38) + 24LL))(
             *((_QWORD *)this + 38),
             &v31);
      if ( !*((_DWORD *)this + 117) )
        goto LABEL_119;
      *((_DWORD *)this + 118) = 1;
      v33 = 0LL;
      v7 = CEnumerableObjectCollection::CreateInstance(v2, v23, &v33);
      if ( v7 >= 0 )
      {
        v32 = 0;
        v7 = CTypeAheadFramework::s_CopyResultsWODuplicates(v33, 0LL, *((_QWORD *)this + 39));
        if ( v7 >= 0 )
        {
          if ( v32 >= 0xD
            || v31 != 12
            || (CTypeAheadFramework::_GetMaxAllowedResults(this, v32),
                v7 = CTypeAheadFramework::s_CopyResultsWODuplicates(*((_QWORD *)this + 39), 1LL, v33),
                v7 >= 0) )
          {
            v7 = (*(__int64 (__fastcall **)(_QWORD, void *))(**((_QWORD **)this + 39) + 48LL))(
                   *((_QWORD *)this + 39),
                   v33);
          }
        }
      }
      goto LABEL_99;
    }
    if ( (v2 & 1) != 0 )
    {
      if ( !*((_DWORD *)this + 93) || *((_DWORD *)this + 94) )
        goto LABEL_120;
      *((_DWORD *)this + 94) = 1;
    }
    else
    {
      if ( (v2 & 2) == 0 )
      {
        if ( (v2 & 4) == 0 || !*((_DWORD *)this + 117) )
          goto LABEL_120;
        v25 = (_WORD *)*((_QWORD *)this + 31);
        if ( (!v25 || !*v25) && (v2 & 8) == 0 )
          goto LABEL_120;
        if ( *((_DWORD *)this + 118) )
          goto LABEL_120;
        *((_DWORD *)this + 118) = 1;
        v24 = 0LL;
LABEL_117:
        v4 = CTypeAheadFramework::s_CopyResultsWODuplicates(*((_QWORD *)this + 39), v24, 0LL);
        goto LABEL_118;
      }
      if ( !*((_DWORD *)this + 105) || *((_DWORD *)this + 106) )
        goto LABEL_120;
      *((_DWORD *)this + 106) = 1;
    }
    v24 = 1LL;
    goto LABEL_117;
  }
  if ( *((_DWORD *)this + 94) )
  {
    if ( *((_DWORD *)this + 106) )
      goto LABEL_120;
    v18 = (_WORD *)*((_QWORD *)this + 31);
    if ( !v18 || !*v18 || !*((_DWORD *)this + 105) )
      goto LABEL_120;
    v31 = 0;
    v7 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 38) + 24LL))(
           *((_QWORD *)this + 38),
           &v31);
    if ( v7 < 0 )
      goto LABEL_121;
    if ( !*((_DWORD *)this + 105) )
      goto LABEL_120;
    *((_DWORD *)this + 106) = 1;
    v33 = 0LL;
    v7 = CEnumerableObjectCollection::CreateInstance(v2, v19, &v33);
    if ( v7 >= 0 )
    {
      v32 = 0;
      v7 = CTypeAheadFramework::s_CopyResultsWODuplicates(v33, 1LL, *((_QWORD *)this + 39));
      if ( v7 >= 0 )
      {
        if ( v32 >= 0x17
          || v31 != 2
          || (v7 = CTypeAheadFramework::s_CopyResultsWODuplicates(*((_QWORD *)this + 39), 1LL, v33), v7 >= 0) )
        {
          v7 = (*(__int64 (__fastcall **)(_QWORD, void *))(**((_QWORD **)this + 39) + 48LL))(
                 *((_QWORD *)this + 39),
                 v33);
        }
      }
    }
    goto LABEL_99;
  }
  if ( !*((_DWORD *)this + 106) )
  {
    v4 = CTypeAheadFramework::_PrepareHistoryLocal(this, *((struct IObjectCollection **)this + 39));
    goto LABEL_118;
  }
LABEL_120:
  v7 = CTypeAheadFramework::_RemoveTrailingSeparators(
         (CTypeAheadFramework *)v2,
         *((struct IObjectCollection **)this + 39));
LABEL_121:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    QueryId = GetQueryId(*((const unsigned __int16 **)this + 31));
    McTemplateU0q_EtwEventWriteTransfer(v27, (__int64)&TypeAhead_ResultsSecondary_Info, QueryId);
  }
  if ( v7 >= 0 )
  {
    v31 = 0;
    v7 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 39) + 24LL))(
           *((_QWORD *)this + 39),
           &v31);
    if ( v7 >= 0 )
    {
      if ( v31 )
        CEventSource<ISearchTypeAheadEventsSink>::CallSinks<IObjectCollection *>(
          (_QWORD *)this + 8,
          (void (__fastcall *)(__int64, __int64))_CallSetSecondSuggestionsBatch,
          *((_QWORD *)this + 39));
    }
  }
  return (unsigned int)v7;
}
