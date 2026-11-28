/*
 * XREFs of _anonymous_namespace_::IsThemeHighContrast @ 0x18023CB64
 * Callers:
 *     ?ClearHighContrastNormalModeInternal@@YAJ_N@Z @ 0x18023BFFC (-ClearHighContrastNormalModeInternal@@YAJ_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _anonymous_namespace_::GetHighContrastNumber @ 0x18023C530 (_anonymous_namespace_--GetHighContrastNumber.c)
 */

__int64 __fastcall anonymous_namespace_::IsThemeHighContrast(__int64 a1, const WCHAR *a2, bool *a3)
{
  int HighContrastNumber; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v8; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0;
  v8 = -1;
  HighContrastNumber = anonymous_namespace_::GetHighContrastNumber(a1, a2, &v8);
  v5 = HighContrastNumber;
  if ( HighContrastNumber >= 0 )
  {
    *a3 = v8 > 0;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1A8,
      (__int64)"enduser\\ezap\\easeofaccess\\atmanager\\atlist.cpp",
      (const char *)(unsigned int)HighContrastNumber);
    return v5;
  }
}
