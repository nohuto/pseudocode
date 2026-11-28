/*
 * XREFs of ?SetDefaultColor@CIconicRepresentationLoader@@UEAAJPEAUHWND__@@@Z @ 0x18022BAB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_GetColor@CIconicRepresentationLoader@@CAJPEAUIShellItem@@PEAK@Z @ 0x18022BD84 (-_GetColor@CIconicRepresentationLoader@@CAJPEAUIShellItem@@PEAK@Z.c)
 *     ?_GetShellItemFromAppId@CIconicRepresentationLoader@@CAJPEAUHWND__@@PEAPEAUIShellItem@@@Z @ 0x18022BE0C (-_GetShellItemFromAppId@CIconicRepresentationLoader@@CAJPEAUHWND__@@PEAPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall CIconicRepresentationLoader::SetDefaultColor(CIconicRepresentationLoader *this, HWND a2)
{
  int ShellItemFromAppId; // ebx
  unsigned int v5; // [rsp+40h] [rbp+18h] BYREF
  struct IShellItem *ppv; // [rsp+48h] [rbp+20h] BYREF

  ppv = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  ShellItemFromAppId = CIconicRepresentationLoader::_GetShellItemFromAppId(a2, &ppv);
  if ( ShellItemFromAppId >= 0 )
  {
    v5 = 0;
    ShellItemFromAppId = CIconicRepresentationLoader::_GetColor(ppv, &v5);
    if ( ShellItemFromAppId >= 0 )
      ShellItemFromAppId = DwmpSetImmersiveIconic(a2, 0LL, v5, 0LL);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)ShellItemFromAppId;
}
