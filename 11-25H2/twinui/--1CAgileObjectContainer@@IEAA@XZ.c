/*
 * XREFs of ??1CAgileObjectContainer@@IEAA@XZ @ 0x1800D2FE8
 * Callers:
 *     ?Release@CAgileObjectContainer@@QEAAKXZ @ 0x18010CC90 (-Release@CAgileObjectContainer@@QEAAKXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180025150 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Revoke@GlobalInterfaceTable@@SAXK@Z @ 0x18010EEFC (-Revoke@GlobalInterfaceTable@@SAXK@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CAgileObjectContainer::~CAgileObjectContainer(CAgileObjectContainer *this)
{
  GlobalInterfaceTable::Revoke(*((_DWORD *)this + 7));
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 2);
}
