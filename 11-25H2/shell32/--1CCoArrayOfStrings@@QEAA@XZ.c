/*
 * XREFs of ??1CCoArrayOfStrings@@QEAA@XZ @ 0x18004E45C
 * Callers:
 *     ??1CDefFolderMenu@@EEAA@XZ @ 0x18004D254 (--1CDefFolderMenu@@EEAA@XZ.c)
 *     _CDefFolderMenu::CDefFolderMenu_::_1_::dtor$2 @ 0x1805FEF6A (_CDefFolderMenu--CDefFolderMenu_--_1_--dtor$2.c)
 *     _CDefFolderMenu::SetInvokeVerbs_::_1_::dtor$0 @ 0x1806016E2 (_CDefFolderMenu--SetInvokeVerbs_--_1_--dtor$0.c)
 * Callees:
 *     ?RemoveAll@CCoArrayOfStrings@@QEAAXXZ @ 0x180181C0C (-RemoveAll@CCoArrayOfStrings@@QEAAXXZ.c)
 */

void __fastcall CCoArrayOfStrings::~CCoArrayOfStrings(CCoArrayOfStrings *this)
{
  CCoArrayOfStrings::RemoveAll(this);
  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll(this);
}
