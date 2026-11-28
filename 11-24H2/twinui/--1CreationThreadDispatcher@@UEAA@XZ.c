/*
 * XREFs of ??1CreationThreadDispatcher@@UEAA@XZ @ 0x18010ECB8
 * Callers:
 *     ??_GCreationThreadDispatcher@@UEAAPEAXI@Z @ 0x1800D74C0 (--_GCreationThreadDispatcher@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall CreationThreadDispatcher::~CreationThreadDispatcher(CreationThreadDispatcher *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 6);
  *((_DWORD *)this + 11) = -1073741823;
  Microsoft::WRL::ComPtr<IMarshal>::InternalRelease((_QWORD **)this + 4);
}
