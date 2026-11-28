/*
 * XREFs of ?GetFormattedSaveFileName@CFilePickerController@@UEAAJPEAPEAG@Z @ 0x1802BA400
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CacheCurrentFileName@CFilePickerController@@IEAAJXZ @ 0x18005A0A0 (-CacheCurrentFileName@CFilePickerController@@IEAAJXZ.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x180125170 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z.c)
 */

__int64 __fastcall CFilePickerController::GetFormattedSaveFileName(CFilePickerController *this, unsigned __int16 **a2)
{
  int v4; // ebx
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0LL;
  v4 = CFilePickerController::CacheCurrentFileName(this);
  if ( v4 < 0 )
  {
    v5 = 1030LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
      (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
  v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
         (_QWORD *)this + 128,
         a2);
  if ( v4 < 0 )
  {
    v5 = 1031LL;
    goto LABEL_3;
  }
  return 0LL;
}
