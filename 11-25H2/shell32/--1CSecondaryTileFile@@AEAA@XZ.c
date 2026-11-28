/*
 * XREFs of ??1CSecondaryTileFile@@AEAA@XZ @ 0x180350AB8
 * Callers:
 *     ?Release@CSecondaryTileFile@@QEAAKXZ @ 0x180351B70 (-Release@CSecondaryTileFile@@QEAAKXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1801115C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x180194E60 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CSecondaryTileFile::~CSecondaryTileFile(CSecondaryTileFile *this)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)this + 2);
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)this + 1);
}
