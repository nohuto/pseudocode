/*
 * XREFs of ?_ShowFirstResultsBatch@CTypeAheadFramework@@AEAAJXZ @ 0x1805288C8
 * Callers:
 *     ?_ProcessNewResults@CTypeAheadFramework@@AEAAJXZ @ 0x18052876C (-_ProcessNewResults@CTypeAheadFramework@@AEAAJXZ.c)
 *     ?s_OnTimer@CTypeAheadFramework@@CAJPEAUHWND__@@_K@Z @ 0x180529AF4 (-s_OnTimer@CTypeAheadFramework@@CAJPEAUHWND__@@_K@Z.c)
 * Callees:
 *     McTemplateU0q_EtwEventWriteTransfer @ 0x18002F2A0 (McTemplateU0q_EtwEventWriteTransfer.c)
 *     ??$CallSinks@PEAUIObjectCollection@@@?$CEventSource@UISearchTypeAheadEventsSink@@@@QEAAXP6AXPEAUISearchTypeAheadEventsSink@@PEAUIObjectCollection@@@Z1@Z @ 0x1805269B8 (--$CallSinks@PEAUIObjectCollection@@@-$CEventSource@UISearchTypeAheadEventsSink@@@@QEAAXP6AXPEAU.c)
 *     ?_PrepareHistoryApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z @ 0x180527CFC (-_PrepareHistoryApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_PrepareHistoryLocal@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z @ 0x180527F10 (-_PrepareHistoryLocal@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_PrepareHistoryLocalApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z @ 0x180528120 (-_PrepareHistoryLocalApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_PrepareLocalApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z @ 0x180528598 (-_PrepareLocalApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_RemoveTrailingSeparators@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z @ 0x1805287F4 (-_RemoveTrailingSeparators@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?s_CopyResultsWODuplicates@CTypeAheadFramework@@CAJPEAUIObjectCollection@@H000PEAV?$CCoSimpleArray@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@@@IIPEAI2@Z @ 0x180529810 (-s_CopyResultsWODuplicates@CTypeAheadFramework@@CAJPEAUIObjectCollection@@H000PEAV-$CCoSimpleArr.c)
 *     ?GetQueryId@@YAKPEBG@Z @ 0x18054266C (-GetQueryId@@YAKPEBG@Z.c)
 */

__int64 __fastcall CTypeAheadFramework::_ShowFirstResultsBatch(CTypeAheadFramework *this)
{
  CTypeAheadFramework *v2; // rcx
  int v3; // eax
  __int64 v4; // rdx
  _WORD *v5; // rax
  int v6; // edi
  unsigned int QueryId; // eax
  __int64 v8; // rcx

  v2 = (CTypeAheadFramework *)*((unsigned int *)this + 15);
  if ( ((unsigned __int8)v2 & 7) == 7 )
  {
    v3 = CTypeAheadFramework::_PrepareHistoryLocalApp(this, *((struct IObjectCollection **)this + 38));
    goto LABEL_25;
  }
  if ( ((unsigned __int8)v2 & 3) == 3 )
  {
    v3 = CTypeAheadFramework::_PrepareHistoryLocal(this, *((struct IObjectCollection **)this + 38));
    goto LABEL_25;
  }
  if ( ((unsigned __int8)v2 & 5) == 5 )
  {
    v3 = CTypeAheadFramework::_PrepareHistoryApp(this, *((struct IObjectCollection **)this + 38));
    goto LABEL_25;
  }
  if ( ((unsigned __int8)v2 & 6) == 6 )
  {
    v3 = CTypeAheadFramework::_PrepareLocalApp(this, *((struct IObjectCollection **)this + 38));
    goto LABEL_25;
  }
  if ( ((unsigned __int8)v2 & 1) != 0 )
  {
    if ( *((_DWORD *)this + 93) && !*((_DWORD *)this + 94) )
    {
      *((_DWORD *)this + 94) = 1;
      v4 = 1LL;
LABEL_24:
      v3 = CTypeAheadFramework::s_CopyResultsWODuplicates(*((_QWORD *)this + 38), v4, 0LL);
LABEL_25:
      v6 = v3;
      if ( v3 < 0 )
        goto LABEL_27;
    }
  }
  else if ( ((unsigned __int8)v2 & 2) != 0 )
  {
    if ( *((_DWORD *)this + 105) && !*((_DWORD *)this + 106) )
    {
      *((_DWORD *)this + 106) = 1;
      v4 = 1LL;
      goto LABEL_24;
    }
  }
  else if ( ((unsigned __int8)v2 & 4) != 0
         && *((_DWORD *)this + 117)
         && ((v5 = (_WORD *)*((_QWORD *)this + 31)) != 0LL && *v5 || ((unsigned __int8)v2 & 8) != 0)
         && !*((_DWORD *)this + 118) )
  {
    *((_DWORD *)this + 118) = 1;
    v4 = 0LL;
    goto LABEL_24;
  }
  v6 = CTypeAheadFramework::_RemoveTrailingSeparators(v2, *((struct IObjectCollection **)this + 38));
LABEL_27:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    QueryId = GetQueryId(*((const unsigned __int16 **)this + 31));
    McTemplateU0q_EtwEventWriteTransfer(v8, (__int64)&TypeAhead_ResultsPrimary_Info, QueryId);
  }
  if ( v6 >= 0 )
    CEventSource<ISearchTypeAheadEventsSink>::CallSinks<IObjectCollection *>(
      (_QWORD *)this + 8,
      (void (__fastcall *)(__int64, __int64))_CallSetFirstSuggestionsBatch,
      *((_QWORD *)this + 38));
  return (unsigned int)v6;
}
