/*
 * XREFs of ??1ShStrW@@QEAA@XZ @ 0x1801C61C0
 * Callers:
 *     ?_GetInFolderParsingNameHelper@CDelegateFolderBaseNoUI@@MEAAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z @ 0x18053B0F0 (-_GetInFolderParsingNameHelper@CDelegateFolderBaseNoUI@@MEAAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z.c)
 *     ?WWMenuCommand@@YAJPEBGKPEAUHWND__@@@Z @ 0x18053D238 (-WWMenuCommand@@YAJPEBGKPEAUHWND__@@@Z.c)
 *     _GetRelativeNameAndParseBindCtxFromFolder_::_1_::dtor$0 @ 0x1805E7AE2 (_GetRelativeNameAndParseBindCtxFromFolder_--_1_--dtor$0.c)
 *     _IURLQualifyWithContext_::_1_::dtor$0 @ 0x1805E832A (_IURLQualifyWithContext_--_1_--dtor$0.c)
 *     _CACBackgroundJob::_DoExpand_::_1_::dtor$0 @ 0x1805EB097 (_CACBackgroundJob--_DoExpand_--_1_--dtor$0.c)
 *     _ILCompareHiddenString_::_1_::dtor$0 @ 0x1805EB1DD (_ILCompareHiddenString_--_1_--dtor$0.c)
 *     _SHGetParsingNameFromPropertyStore_::_1_::dtor$0 @ 0x1805F1161 (_SHGetParsingNameFromPropertyStore_--_1_--dtor$0.c)
 *     _SHGetParsingNameFromPropertyStore_::_1_::dtor$1 @ 0x1805F1173 (_SHGetParsingNameFromPropertyStore_--_1_--dtor$1.c)
 * Callees:
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x1801C61D8 (-Reset@ShStrW@@QEAAXXZ.c)
 */

void __fastcall ShStrW::~ShStrW(ShStrW *this)
{
  ShStrW::Reset(this);
}
