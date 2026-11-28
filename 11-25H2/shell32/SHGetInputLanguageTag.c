/*
 * XREFs of SHGetInputLanguageTag @ 0x1805FD510
 * Callers:
 *     ?CreateConditionForPCSettingsQuery@@YAJPEBG0PEAPEAUICondition@@@Z @ 0x1805A8800 (-CreateConditionForPCSettingsQuery@@YAJPEBG0PEAPEAUICondition@@@Z.c)
 * Callees:
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x180099F40 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800A2D10 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall SHGetInputLanguageTag(char **a1)
{
  HKL KeyboardLayout; // rax
  int v3; // ebx
  const WCHAR *StringRawBuffer; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  HSTRING string; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  KeyboardLayout = GetKeyboardLayout(0);
  string = 0LL;
  v3 = Bcp47FromHkl(KeyboardLayout, &string);
  if ( v3 >= 0 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    v3 = _AllocString<CTCoAllocPolicy>(v6, v5, StringRawBuffer, a1);
  }
  Windows::Internal::String::~String(&string);
  return (unsigned int)v3;
}
