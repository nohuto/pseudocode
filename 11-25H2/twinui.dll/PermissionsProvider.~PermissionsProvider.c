/*
 * XREFs of ??1PermissionsProvider@@IEAA@XZ
 * Callers:
 *     ?Destroy@PermissionsProvider@@QEAAXXZ
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCAgileObjectContainer@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall PermissionsProvider::~PermissionsProvider(PermissionsProvider *this)
{
  CoTaskMemFree(*((LPVOID *)this + 5));
  CoTaskMemFree(*((LPVOID *)this + 6));
  Microsoft::WRL::ComPtr<CAgileObjectContainer>::InternalRelease((CAgileObjectContainer **)this + 1);
  Microsoft::WRL::ComPtr<CAgileObjectContainer>::InternalRelease((CAgileObjectContainer **)this);
}
