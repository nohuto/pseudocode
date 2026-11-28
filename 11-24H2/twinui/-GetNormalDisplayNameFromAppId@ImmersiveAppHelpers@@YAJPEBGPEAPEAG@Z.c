/*
 * XREFs of ?GetNormalDisplayNameFromAppId@ImmersiveAppHelpers@@YAJPEBGPEAPEAG@Z @ 0x180104FE4
 * Callers:
 *     ?CreateAltTabProxyWindow@FullscreenCXHExperienceManagerBase@@AEAAXPEAUHWND__@@@Z @ 0x180076274 (-CreateAltTabProxyWindow@FullscreenCXHExperienceManagerBase@@AEAAXPEAUHWND__@@@Z.c)
 *     ?CreateAndShowModal@CActivationErrorPopup@@QEAAJPEBGPEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x180137500 (-CreateAndShowModal@CActivationErrorPopup@@QEAAJPEBGPEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ImmersiveAppHelpers::GetNormalDisplayNameFromAppId(
        PCWSTR pszItem,
        const unsigned __int16 *a2,
        unsigned __int16 **a3)
{
  HRESULT v5; // ebx
  void *v6; // rcx
  void *ppv; // [rsp+48h] [rbp+10h] BYREF

  *(_QWORD *)a2 = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  v5 = SHCreateItemInKnownFolder(
         &FOLDERID_AppsFolder,
         0x4100u,
         pszItem,
         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         &ppv);
  if ( v5 >= 0 )
    v5 = (*(__int64 (__fastcall **)(void *, _QWORD, const unsigned __int16 *))(*(_QWORD *)ppv + 40LL))(ppv, 0LL, a2);
  v6 = ppv;
  if ( ppv )
  {
    ppv = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)v5;
}
