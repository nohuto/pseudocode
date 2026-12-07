/*
 * XREFs of ??1CAppLayoutItem@@UEAA@XZ
 * Callers:
 *     ??_ECAppLayoutItem@@UEAAPEAXI@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall CAppLayoutItem::~CAppLayoutItem(CAppLayoutItem *this)
{
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 6);
  *((_DWORD *)this + 5) = -1073741823;
}
