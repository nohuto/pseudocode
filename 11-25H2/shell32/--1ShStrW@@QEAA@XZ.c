/*
 * XREFs of ??1ShStrW@@QEAA@XZ @ 0x1801C0128
 * Callers:
 *     ?_GetInFolderParsingNameHelper@CDelegateFolderBaseNoUI@@MEAAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z @ 0x18054B6B0 (-_GetInFolderParsingNameHelper@CDelegateFolderBaseNoUI@@MEAAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z.c)
 *     ?WWMenuCommand@@YAJPEBGKPEAUHWND__@@@Z @ 0x18054D7F8 (-WWMenuCommand@@YAJPEBGKPEAUHWND__@@@Z.c)
 *     _GetRelativeNameAndParseBindCtxFromFolder_::_1_::dtor$0 @ 0x1805FEEFC (_GetRelativeNameAndParseBindCtxFromFolder_--_1_--dtor$0.c)
 *     _IURLQualifyWithContext_::_1_::dtor$0 @ 0x18060008D (_IURLQualifyWithContext_--_1_--dtor$0.c)
 *     _CACBackgroundJob::_DoExpand_::_1_::dtor$0 @ 0x18060199B (_CACBackgroundJob--_DoExpand_--_1_--dtor$0.c)
 *     _ILCompareHiddenString_::_1_::dtor$0 @ 0x180601AE1 (_ILCompareHiddenString_--_1_--dtor$0.c)
 *     _SHGetParsingNameFromPropertyStore_::_1_::dtor$0 @ 0x180608009 (_SHGetParsingNameFromPropertyStore_--_1_--dtor$0.c)
 *     _SHGetParsingNameFromPropertyStore_::_1_::dtor$1 @ 0x18060801B (_SHGetParsingNameFromPropertyStore_--_1_--dtor$1.c)
 * Callees:
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x1801C0140 (-Reset@ShStrW@@QEAAXXZ.c)
 */

void __fastcall ShStrW::~ShStrW(ShStrW *this)
{
  ShStrW::Reset(this);
}
