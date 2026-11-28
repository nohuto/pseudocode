/*
 * XREFs of ?GetAppUserModelId@CSourceViewSizePreference@@UEAAJPEAPEAG@Z @ 0x1801256A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSourceViewSizePreference::GetAppUserModelId(CSourceViewSizePreference *this, unsigned __int16 **a2)
{
  return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
           (_QWORD *)this + 8,
           a2);
}
