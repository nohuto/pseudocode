/*
 * XREFs of ??1CSimpleTempAppVisual@@UEAA@XZ
 * Callers:
 *     ??_ECSimpleTempAppVisual@@UEAAPEAXI@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall CSimpleTempAppVisual::~CSimpleTempAppVisual(CSimpleTempAppVisual *this)
{
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 3);
  *((_DWORD *)this + 3) = -1073741823;
}
