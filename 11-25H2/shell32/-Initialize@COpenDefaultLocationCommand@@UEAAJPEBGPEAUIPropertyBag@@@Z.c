/*
 * XREFs of ?Initialize@COpenDefaultLocationCommand@@UEAAJPEBGPEAUIPropertyBag@@@Z @ 0x18034B360
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall COpenDefaultLocationCommand::Initialize(
        LPVOID *this,
        const unsigned __int16 *a2,
        struct IPropertyBag *a3)
{
  return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           this + 19,
           (__int64)a2,
           0xFFFFFFFFFFFFFFFFuLL);
}
