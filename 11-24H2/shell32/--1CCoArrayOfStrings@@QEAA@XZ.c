/*
 * XREFs of ??1CCoArrayOfStrings@@QEAA@XZ @ 0x18009076C
 * Callers:
 *     ??1CDefFolderMenu@@EEAA@XZ @ 0x18008F564 (--1CDefFolderMenu@@EEAA@XZ.c)
 *     _CDefFolderMenu::CDefFolderMenu_::_1_::dtor$2 @ 0x1805E7B50 (_CDefFolderMenu--CDefFolderMenu_--_1_--dtor$2.c)
 *     _CDefFolderMenu::SetInvokeVerbs_::_1_::dtor$0 @ 0x1805EAD72 (_CDefFolderMenu--SetInvokeVerbs_--_1_--dtor$0.c)
 * Callees:
 *     ?RemoveAll@CCoArrayOfStrings@@QEAAXXZ @ 0x18018963C (-RemoveAll@CCoArrayOfStrings@@QEAAXXZ.c)
 */

void __fastcall CCoArrayOfStrings::~CCoArrayOfStrings(CCoArrayOfStrings *this)
{
  CCoArrayOfStrings::RemoveAll(this);
  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll(this);
}
