/*
 * XREFs of ??1CCoArrayOfStrings@@QEAA@XZ
 * Callers:
 *     ??1CDefFolderMenu@@EEAA@XZ
 *     _CDefFolderMenu::CDefFolderMenu_::_1_::dtor$2
 *     _CDefFolderMenu::SetInvokeVerbs_::_1_::dtor$0
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImeCompatibleChangedSink@@@@@@QEAAXXZ
 *     ?RemoveAll@CCoArrayOfStrings@@QEAAXXZ
 */

void __fastcall CCoArrayOfStrings::~CCoArrayOfStrings(CCoArrayOfStrings *this)
{
  CCoArrayOfStrings::RemoveAll(this);
  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)this);
}
