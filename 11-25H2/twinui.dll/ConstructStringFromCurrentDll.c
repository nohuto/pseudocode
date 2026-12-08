/*
 * XREFs of ConstructStringFromCurrentDll
 * Callers:
 *     ?_SetOpenFileTypes@CFilePickerController@@AEAAJPEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@I@Z
 *     ?InitializeSaveExtensionVector@CFilePickerController@@IEAAJXZ
 *     ?put_Title@CCachedFileUpdaterUI@@UEAAJPEAUHSTRING__@@@Z
 * Callees:
 *     ConstructMessageStringW
 */

__int64 ConstructStringFromCurrentDll(PWSTR *a1, unsigned __int16 a2, ...)
{
  PWSTR v3; // rax
  va_list v5; // [rsp+20h] [rbp-18h] BYREF
  va_list va; // [rsp+50h] [rbp+18h] BYREF

  va_start(va, a2);
  va_copy(v5, va);
  v3 = ConstructMessageStringW((HINSTANCE)&_ImageBase, (const WCHAR *)a2, &v5);
  *a1 = v3;
  return v3 == 0LL ? 0x80004005 : 0;
}
