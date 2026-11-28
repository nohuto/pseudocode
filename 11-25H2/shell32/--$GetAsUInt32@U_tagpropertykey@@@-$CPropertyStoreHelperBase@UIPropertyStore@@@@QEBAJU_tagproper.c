/*
 * XREFs of ??$GetAsUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x18019B150
 * Callers:
 *     _anonymous_namespace_::GetGlobalItemStatusFromPropertyStore @ 0x180344444 (_anonymous_namespace_--GetGlobalItemStatusFromPropertyStore.c)
 *     ??$GetAsUInt32WithDefault@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@KPEAK@Z @ 0x18035070C (--$GetAsUInt32WithDefault@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJ.c)
 *     ?InitializeSecondaryTile@CApplicationTileInformation@@UEAAJPEAUIPropertyStore@@@Z @ 0x180351560 (-InitializeSecondaryTile@CApplicationTileInformation@@UEAAJPEAUIPropertyStore@@@Z.c)
 *     ?IShellItem_IsOfflineFileSystem@@YA_NPEAUIShellItem@@@Z @ 0x18035D49C (-IShellItem_IsOfflineFileSystem@@YA_NPEAUIShellItem@@@Z.c)
 *     ?IShellItem_GetFileAttributes@@YAJPEAUIShellItem@@PEAK@Z @ 0x1803F9628 (-IShellItem_GetFileAttributes@@YAJPEAUIShellItem@@PEAK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32<_tagpropertykey>(
        _QWORD *a1,
        __int128 *a2,
        ULONG *a3)
{
  HRESULT v4; // ebx
  __int128 v6; // [rsp+20h] [rbp-58h] BYREF
  int v7; // [rsp+30h] [rbp-48h]
  PROPVARIANT pvar; // [rsp+40h] [rbp-38h] BYREF

  *a3 = 0;
  pvar.vt = 0;
  v6 = *a2;
  v7 = *((_DWORD *)a2 + 4);
  v4 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, PROPVARIANT *))(*(_QWORD *)*a1 + 40LL))(*a1, &v6, &pvar);
  if ( v4 >= 0 )
  {
    if ( pvar.vt )
    {
      *a3 = 0;
      v4 = PropVariantToUInt32(&pvar, a3);
    }
    else
    {
      v4 = -2147023728;
    }
  }
  PropVariantClear(&pvar);
  return (unsigned int)v4;
}
