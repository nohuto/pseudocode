/*
 * XREFs of ?GetApplicationId@CApplicationData@DataPersistence@@UEAAJPEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z
 */

__int64 __fastcall DataPersistence::CApplicationData::GetApplicationId(
        DataPersistence::CApplicationData *this,
        unsigned __int16 **a2)
{
  return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
           (RTL_SRWLOCK *)this + 2,
           a2);
}
