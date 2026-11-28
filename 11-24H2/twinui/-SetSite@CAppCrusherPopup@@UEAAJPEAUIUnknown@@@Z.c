/*
 * XREFs of ?SetSite@CAppCrusherPopup@@UEAAJPEAUIUnknown@@@Z @ 0x18014B8D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UISwitchThumbnailDeviceManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailDeviceManager@@@Z @ 0x180099538 (--4-$ComPtr@UISwitchThumbnailDeviceManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailDevi.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAppCrusherPopup::SetSite(CAppCrusherPopup *this, struct IUnknown *a2)
{
  __int64 *v3; // rsi
  char v4; // al
  __int64 *v5; // rdi
  __int64 v6; // rcx

  v3 = (__int64 *)((char *)this + 16);
  if ( *((_QWORD *)this + 2) || !a2 )
  {
    v4 = 0;
    if ( !a2 && *v3 )
    {
      v5 = (__int64 *)((char *)this + 56);
      v6 = *((_QWORD *)this + 7);
      if ( v6 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 296LL))(v6);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v5);
      }
      goto LABEL_10;
    }
  }
  else
  {
    v4 = 1;
  }
  if ( v4 )
LABEL_10:
    Microsoft::WRL::ComPtr<ISwitchThumbnailDeviceManager>::operator=(v3, (__int64)a2);
  return 0LL;
}
