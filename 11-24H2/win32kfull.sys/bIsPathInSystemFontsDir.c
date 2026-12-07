/*
 * XREFs of ?bIsPathInSystemFontsDir@@YAHPEBG@Z
 * Callers:
 *     UmfdLoadFontFileView
 * Callees:
 *     <none>
 */

__int64 __fastcall bIsPathInSystemFontsDir(wchar_t *Str1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v5; // ebx
  __int64 v6; // rdi
  const wchar_t *v7; // rcx
  size_t v8; // rax

  v5 = 0;
  v6 = *(_QWORD *)(W32GetSessionState(Str1, a2, a3, a4) + 96);
  v7 = *(const wchar_t **)(v6 + 20112);
  if ( v7 )
  {
    v8 = wcsnlen(v7, 0x104uLL);
    return wcsncmp(Str1, *(const wchar_t **)(v6 + 20112), v8) == 0;
  }
  return v5;
}
