/*
 * XREFs of ??1PermissionsProvider@@IEAA@XZ @ 0x1803ACA98
 * Callers:
 *     ?Destroy@PermissionsProvider@@QEAAXXZ @ 0x1803ACB88 (-Destroy@PermissionsProvider@@QEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCAgileObjectContainer@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B6E78 (-InternalRelease@-$ComPtr@VCAgileObjectContainer@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall PermissionsProvider::~PermissionsProvider(PermissionsProvider *this)
{
  CoTaskMemFree(*((LPVOID *)this + 5));
  CoTaskMemFree(*((LPVOID *)this + 6));
  Microsoft::WRL::ComPtr<CAgileObjectContainer>::InternalRelease((CAgileObjectContainer **)this + 1);
  Microsoft::WRL::ComPtr<CAgileObjectContainer>::InternalRelease((CAgileObjectContainer **)this);
}
