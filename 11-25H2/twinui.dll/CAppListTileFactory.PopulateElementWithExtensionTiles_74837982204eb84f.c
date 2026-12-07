/*
 * XREFs of ?PopulateElementWithExtensionTiles@CAppListTileFactory@@UEAAJPEAUIExtensionList@@PEBUSORTCOLUMN@@IW4TILE_STYLE@@PEAVElement@DirectUI@@@Z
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
        const struct SORTCOLUMN *a3,
        int a4,
        int a5,
        __int64 a6)
{
  __int64 v10; // rcx
  int v11; // ebx
  __int64 v12; // r8
  struct IObjectArray *v14; // [rsp+30h] [rbp-48h] BYREF
  _EVENT_DATA_DESCRIPTOR v15; // [rsp+38h] [rbp-40h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(a1, &AppList_PopulateElementWithExtensionTiles_Start, (__int64)a3, 1u, &v15);
  }
  v14 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v14);
  v11 = MapExtensionsToAppItemsSorted(a2, a3, a4, &v14);
  if ( v11 >= 0 )
  {
    v11 = CAppListTileFactory::_PopulateElementWithExtensionTiles(a1 - 8, (__int64 *)v14, a5, a6);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v10, &AppList_PopulateElementWithExtensionTiles_Stop, v12, 1u, &v15);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v14);
  return (unsigned int)v11;
}
