/*
 * XREFs of ?_DrainWorkQueue@CConflictDialogData@@AEAAXXZ @ 0x1804A0D40
 * Callers:
 *     ?_DialogDataWorkerProc@CConflictDialogData@@AEAAKXZ @ 0x1804A0AB0 (-_DialogDataWorkerProc@CConflictDialogData@@AEAAKXZ.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImeCompatibleChangedSink@@@@@@QEAAXXZ @ 0x180141D88 (-RemoveAll@-$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUII.c)
 *     ?RemoveAt@?$CTSimpleArray@UDIALOG_DATA_WORK_ITEM@CConflictDialogData@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UDIALOG_DATA_WORK_ITEM@CConflictDialogData@@@@V?$CSimpleArrayStandardCompareHelper@UDIALOG_DATA_WORK_ITEM@CConflictDialogData@@@@V?$CSimpleArrayStandardMergeHelper@UDIALOG_DATA_WORK_ITEM@CConflictDialogData@@@@@@QEAAJ_K@Z @ 0x1801A7048 (-RemoveAt@-$CTSimpleArray@UDIALOG_DATA_WORK_ITEM@CConflictDialogData@@$0PPPPPPPO@V-$CTPolicyCoTa.c)
 *     WPP_SF_ @ 0x18025ED5C (WPP_SF_.c)
 *     WPP_SF_d @ 0x18025ED88 (WPP_SF_d.c)
 *     ?_ProcessRequestItem@CConflictDialogData@@AEAAXK@Z @ 0x1804A3300 (-_ProcessRequestItem@CConflictDialogData@@AEAAXK@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CConflictDialogData::_DrainWorkQueue(CConflictDialogData *this)
{
  _UNKNOWN **v2; // rcx
  __int64 v3; // rbx
  int v4; // ebx

  v2 = (_UNKNOWN **)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x54u, (__int64)&WPP_fedc612f659c3164117db71767d94b12_Traceguids);
LABEL_15:
    v2 = (_UNKNOWN **)WPP_GLOBAL_Control;
  }
  while ( *((_BYTE *)this + 45) )
  {
    if ( !*((_QWORD *)this + 12) )
      goto LABEL_18;
    v3 = **((_QWORD **)this + 11);
    CTSimpleArray<CConflictDialogData::DIALOG_DATA_WORK_ITEM,4294967294,CTPolicyCoTaskMem<CConflictDialogData::DIALOG_DATA_WORK_ITEM>,CSimpleArrayStandardCompareHelper<CConflictDialogData::DIALOG_DATA_WORK_ITEM>,CSimpleArrayStandardMergeHelper<CConflictDialogData::DIALOG_DATA_WORK_ITEM>>::RemoveAt(
      (_QWORD *)this + 11,
      0LL);
    if ( !(_DWORD)v3 )
    {
      CConflictDialogData::_ProcessRequestItem(this, HIDWORD(v3));
      goto LABEL_15;
    }
    v4 = v3 - 1;
    if ( v4 )
    {
      if ( v4 == 1 )
        *((_BYTE *)this + 45) = 0;
      goto LABEL_15;
    }
    v2 = (_UNKNOWN **)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x59u,
        (__int64)&WPP_fedc612f659c3164117db71767d94b12_Traceguids,
        SHIDWORD(v3));
      v2 = (_UNKNOWN **)WPP_GLOBAL_Control;
    }
    if ( *((_BYTE *)this + 44) )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 9) + 80LL))(*((_QWORD *)this + 9), HIDWORD(v3));
      goto LABEL_15;
    }
  }
  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)this + 88);
  v2 = (_UNKNOWN **)WPP_GLOBAL_Control;
LABEL_18:
  if ( v2 != &WPP_GLOBAL_Control && (*((_BYTE *)v2 + 28) & 8) != 0 )
    WPP_SF_((__int64)v2[2], 0x55u, (__int64)&WPP_fedc612f659c3164117db71767d94b12_Traceguids);
}
