/*
 * XREFs of ?_ShowFirstResultsBatch@CTypeAheadFramework@@AEAAJXZ
 * Callers:
 *     ?_ProcessNewResults@CTypeAheadFramework@@AEAAJXZ
 *     ?s_OnTimer@CTypeAheadFramework@@CAJPEAUHWND__@@_K@Z
 * Callees:
 *     ??$CallSinks@PEAUIObjectCollection@@@?$CEventSource@UISearchTypeAheadEventsSink@@@@QEAAXP6AXPEAUISearchTypeAheadEventsSink@@PEAUIObjectCollection@@@Z1@Z
 *     ?_PrepareHistoryApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z
 *     ?_PrepareHistoryLocal@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z
 *     ?_PrepareHistoryLocalApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z
 *     ?_PrepareLocalApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z
 *     ?_RemoveTrailingSeparators@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z
 *     ?GetQueryId@@YAKPEBG@Z
 *     ?s_CopyResultsWODuplicates@CTypeAheadFramework@@CAJPEAUIObjectCollection@@H000PEAV?$CCoSimpleArray@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@@@IIPEAI2@Z
 *     McTemplateU0q_EtwEventWriteTransfer
 */

__int64 __fastcall CTypeAheadFramework::_ShowFirstResultsBatch(CTypeAheadFramework *this)
{
  CTypeAheadFramework *v2; // rcx
  int v3; // eax
  _WORD *v4; // rax
  bool v5; // zf
  char v6; // al
  char *v7; // rax
  int v8; // edx
  _WORD *v9; // rax
  int v10; // edi
  unsigned int QueryId; // eax
  __int64 v12; // rcx

  v2 = (CTypeAheadFramework *)*((unsigned int *)this + 15);
  if ( ((unsigned __int8)v2 & 7) == 7 )
  {
    v3 = CTypeAheadFramework::_PrepareHistoryLocalApp(this, *((struct IObjectCollection **)this + 38));
    goto LABEL_28;
  }
  if ( ((unsigned __int8)v2 & 3) == 3 )
  {
    v3 = CTypeAheadFramework::_PrepareHistoryLocal(this, *((struct IObjectCollection **)this + 38));
    goto LABEL_28;
  }
  if ( ((unsigned __int8)v2 & 5) == 5 )
  {
    v3 = CTypeAheadFramework::_PrepareHistoryApp(this, *((struct IObjectCollection **)this + 38));
    goto LABEL_28;
  }
  if ( ((unsigned __int8)v2 & 6) == 6 )
  {
    v3 = CTypeAheadFramework::_PrepareLocalApp(this, *((struct IObjectCollection **)this + 38));
    goto LABEL_28;
  }
  if ( ((unsigned __int8)v2 & 1) == 0 )
  {
    if ( ((unsigned __int8)v2 & 2) != 0 )
    {
      if ( !*((_DWORD *)this + 105) || *((_DWORD *)this + 106) )
      {
        goto LABEL_29;
      }
      *((_DWORD *)this + 106) = 1;
      v7 = (char *)this + 384;
      v8 = 1;
    }
    else
    {
      if ( ((unsigned __int8)v2 & 4) == 0 || !*((_DWORD *)this + 117) )
      {
        goto LABEL_29;
      }
      v9 = (_WORD *)*((_QWORD *)this + 31);
      if ( (!v9 || !*v9) && ((unsigned __int8)v2 & 8) == 0 )
      {
        goto LABEL_29;
      }
      if ( *((_DWORD *)this + 118) )
      {
        goto LABEL_29;
      }
      *((_DWORD *)this + 118) = 1;
      v7 = (char *)this + 432;
      v8 = 0;
    }
    v3 = CTypeAheadFramework::s_CopyResultsWODuplicates(
           *((struct IObjectCollection **)this + 38),
           v8,
           0LL,
           0LL,
           0LL,
           v7,
           0,
           0x19u,
           0LL,
           0LL);
    goto LABEL_28;
  }
  if ( *((_DWORD *)this + 93) && !*((_DWORD *)this + 94) )
  {
    *((_DWORD *)this + 94) = 1;
    v4 = (_WORD *)*((_QWORD *)this + 31);
    if ( !v4 || (v5 = *v4 == 0, v6 = 0, v5) )
    {
      v6 = 1;
    }
    v3 = CTypeAheadFramework::s_CopyResultsWODuplicates(
           *((struct IObjectCollection **)this + 38),
           1,
           0LL,
           0LL,
           0LL,
           (_QWORD *)this + 42,
           0,
           v6 != 0 ? 3 : 25,
           0LL,
           0LL);
LABEL_28:
    v10 = v3;
    if ( v3 < 0 )
    {
      goto LABEL_30;
    }
  }
LABEL_29:
  v10 = CTypeAheadFramework::_RemoveTrailingSeparators(v2, *((struct IObjectCollection **)this + 38));
LABEL_30:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    QueryId = GetQueryId(*((unsigned __int8 **)this + 31));
    McTemplateU0q_EtwEventWriteTransfer(v12, &TypeAhead_ResultsPrimary_Info, QueryId);
  }
  if ( v10 >= 0 )
  {
    CEventSource<ISearchTypeAheadEventsSink>::CallSinks<IObjectCollection *>(
      (_QWORD *)this + 8,
      (void (__fastcall *)(__int64, __int64))_CallSetFirstSuggestionsBatch,
      *((_QWORD *)this + 38));
  }
  return (unsigned int)v10;
}
