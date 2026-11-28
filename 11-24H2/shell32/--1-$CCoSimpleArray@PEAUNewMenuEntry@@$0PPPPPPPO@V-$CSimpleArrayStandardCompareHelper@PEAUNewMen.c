/*
 * XREFs of ??1?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@QEAA@XZ @ 0x180235380
 * Callers:
 *     _CNewMenu::_InitMenuPopup_::_1_::dtor$2 @ 0x1805E9042 (_CNewMenu--_InitMenuPopup_--_1_--dtor$2.c)
 *     _ShellItemLinkFitter::_SelfLayoutUpdateDesiredSize_::_1_::dtor$1 @ 0x1805EADC8 (_ShellItemLinkFitter--_SelfLayoutUpdateDesiredSize_--_1_--dtor$1.c)
 *     _CNewMenu::_GetNewInfoOnInvoke_::_1_::dtor$0 @ 0x1805F3DC1 (_CNewMenu--_GetNewInfoOnInvoke_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall CCoSimpleArray<NewMenuEntry *,4294967294,CSimpleArrayStandardCompareHelper<NewMenuEntry *>>::~CCoSimpleArray<NewMenuEntry *,4294967294,CSimpleArrayStandardCompareHelper<NewMenuEntry *>>(
        __int64 a1)
{
  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll(a1);
}
