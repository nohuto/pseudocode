/*
 * XREFs of ?_DrainWorkQueue@CConflictDialogData@@AEAAXXZ
 * Callers:
 *     ?_DialogDataWorkerProc@CConflictDialogData@@AEAAKXZ
 * Callees:
 *     ?_ProcessRequestItem@CConflictDialogData@@AEAAXK@Z
 *     ?RemoveAll@?$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImeCompatibleChangedSink@@@@@@QEAAXXZ
 *     ?RemoveAt@?$CTSimpleArray@UDIALOG_DATA_WORK_ITEM@CConflictDialogData@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UDIALOG_DATA_WORK_ITEM@CConflictDialogData@@@@V?$CSimpleArrayStandardCompareHelper@UDIALOG_DATA_WORK_ITEM@CConflictDialogData@@@@V?$CSimpleArrayStandardMergeHelper@UDIALOG_DATA_WORK_ITEM@CConflictDialogData@@@@@@QEAAJ_K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_
 *     WPP_SF_d
 */

void __fastcall CConflictDialogData::_DrainWorkQueue(CConflictDialogData *this)
{
  _UNKNOWN **v2; // rcx
  __int64 v3; // rbx
  int v4; // ebx

  v2 = (_UNKNOWN **)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x54u, (__int64)&WPP_3a46b690b2d73732f606622f5ecedf11_Traceguids);
LABEL_15:
    v2 = (_UNKNOWN **)WPP_GLOBAL_Control;
  }
  while ( *((_BYTE *)this + 45) )
  {
    if ( !*((_QWORD *)this + 12) )
    {
      goto LABEL_18;
    }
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
      {
        *((_BYTE *)this + 45) = 0;
      }
      goto LABEL_15;
    }
    v2 = (_UNKNOWN **)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x59u,
        (__int64)&WPP_3a46b690b2d73732f606622f5ecedf11_Traceguids,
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
  {
    WPP_SF_((__int64)v2[2], 0x55u, (__int64)&WPP_3a46b690b2d73732f606622f5ecedf11_Traceguids);
  }
}
