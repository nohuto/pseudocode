/*
 * XREFs of ?InitializeSecondaryTilesInstallation@CApplicationTileInformation@@UEAAJPEAUIPropertyStore@@W4SECONDARY_TILES_COMMIT_TYPE@@@Z @ 0x18034A0C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InitFromMemory@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJXZ @ 0x1802BF8DC (-InitFromMemory@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJXZ.c)
 *     ?CopyPropertiesFrom@CPropertyStoreHelper@@QEAAJPEAUIPropertyStore@@PEBQEBU_tagpropertykey@@K_N@Z @ 0x180349620 (-CopyPropertiesFrom@CPropertyStoreHelper@@QEAAJPEAUIPropertyStore@@PEBQEBU_tagpropertykey@@K_N@Z.c)
 */

HRESULT __fastcall CApplicationTileInformation::InitializeSecondaryTilesInstallation(
        void **a1,
        struct IPropertyStore *a2,
        int a3)
{
  CPropertyStoreHelper *v3; // rbx
  HRESULT result; // eax
  const struct _tagpropertykey *const *v6; // r8

  v3 = (CPropertyStoreHelper *)(a1 + 9);
  *((_DWORD *)a1 + 27) = a3 != 0;
  *((_DWORD *)a1 + 28) = 5 - (a3 != 2);
  result = CPropertyStoreHelperBase<IPropertyStore>::InitFromMemory(a1 + 9);
  if ( result >= 0 )
    return CPropertyStoreHelper::CopyPropertiesFrom(v3, a2, v6);
  return result;
}
