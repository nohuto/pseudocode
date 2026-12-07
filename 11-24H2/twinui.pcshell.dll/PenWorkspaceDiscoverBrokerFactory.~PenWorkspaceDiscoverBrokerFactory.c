/*
 * XREFs of ??1PenWorkspaceDiscoverBrokerFactory@@UEAA@XZ
 * Callers:
 *     ??_EPenWorkspaceDiscoverBrokerFactory@@UEAAPEAXI@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWICBitmapEncoder@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall PenWorkspaceDiscoverBrokerFactory::~PenWorkspaceDiscoverBrokerFactory(
        PenWorkspaceDiscoverBrokerFactory *this)
{
  Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)this + 3);
  *((_DWORD *)this + 5) = -1073741823;
}
