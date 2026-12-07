/*
 * XREFs of ?PopulateElementWithExtensionTiles@CAppListTileFactory@@UEAAJPEAUIExtensionList@@W4TILE_STYLE@@PEAVElement@DirectUI@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_PopulateElementWithExtensionTiles@CAppListTileFactory@@AEAAJPEAUIObjectArray@@W4TILE_STYLE@@PEAVElement@DirectUI@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?MapExtensionsToAppItemsSorted@@YAJPEAUIExtensionList@@PEBUSORTCOLUMN@@IPEAPEAUIObjectArray@@@Z
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 */

__int64 __fastcall CAppListTileFactory::PopulateElementWithExtensionTiles(
        __int64 a1,
        struct IExtensionList *a2,
        __int64 a3,
        __int64 a4)
{
  int v5; // esi
  __int64 v8; // rcx
  int v9; // ebx
  __int64 v10; // r8
  struct IObjectArray *v12; // [rsp+30h] [rbp-48h] BYREF
  _EVENT_DATA_DESCRIPTOR v13; // [rsp+38h] [rbp-40h] BYREF

  v5 = a3;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(a1, &AppList_PopulateElementWithExtensionTiles_Start, a3, 1u, &v13);
  }
  v12 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
  v9 = MapExtensionsToAppItemsSorted(a2, 0LL, 0, &v12);
  if ( v9 >= 0 )
  {
    v9 = CAppListTileFactory::_PopulateElementWithExtensionTiles(a1 - 8, (__int64 *)v12, v5, a4);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v8, &AppList_PopulateElementWithExtensionTiles_Stop, v10, 1u, &v13);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
  return (unsigned int)v9;
}
