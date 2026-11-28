/*
 * XREFs of ?Initialize@CExecuteVerbOnProperty@@UEAAJPEBGPEAUIPropertyBag@@@Z @ 0x18033FF00
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIItemValueProvider@Storage@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIItemValueProvider@Storage@Internal@Windows@@@Z @ 0x180022028 (--4-$ComPtr@UIItemValueProvider@Storage@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIItemV.c)
 */

__int64 __fastcall CExecuteVerbOnProperty::Initialize(
        CExecuteVerbOnProperty *this,
        const unsigned __int16 *a2,
        struct IPropertyBag *a3)
{
  Microsoft::WRL::ComPtr<Windows::Internal::Storage::IItemValueProvider>::operator=((__int64 *)this + 18, (__int64)a3);
  return 0LL;
}
