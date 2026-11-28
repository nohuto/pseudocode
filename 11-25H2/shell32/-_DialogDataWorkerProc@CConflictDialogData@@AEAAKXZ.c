/*
 * XREFs of ?_DialogDataWorkerProc@CConflictDialogData@@AEAAKXZ @ 0x1804ABF50
 * Callers:
 *     ?s_DialogDataWorkerProc@CConflictDialogData@@SAKPEAX@Z @ 0x1804AFED0 (-s_DialogDataWorkerProc@CConflictDialogData@@SAKPEAX@Z.c)
 * Callees:
 *     ?SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z @ 0x180123C4C (-SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImeCompatibleChangedSink@@@@@@QEAAXXZ @ 0x1801392F8 (-RemoveAll@-$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUII.c)
 *     WPP_SF_ @ 0x18025B67C (WPP_SF_.c)
 *     ?_DrainWorkQueue@CConflictDialogData@@AEAAXXZ @ 0x1804AC1E0 (-_DrainWorkQueue@CConflictDialogData@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CConflictDialogData::_DialogDataWorkerProc(void **this)
{
  HWND v2; // rcx

  while ( *((_BYTE *)this + 45) )
  {
    v2 = (HWND)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x53u, (__int64)&WPP_3a46b690b2d73732f606622f5ecedf11_Traceguids);
    SHProcessMessagesUntilEventsEx(v2, this + 15, 1u, 0xFFFFFFFF, 0x1CFFu, 4u);
    CConflictDialogData::_DrainWorkQueue((CConflictDialogData *)this);
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x5Au, (__int64)&WPP_3a46b690b2d73732f606622f5ecedf11_Traceguids);
  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)(this + 11));
  (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)this[9] + 88LL))(this[9], 0LL);
  return 0LL;
}
