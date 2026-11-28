/*
 * XREFs of _GetProcFromComDlg @ 0x18057BE9C
 * Callers:
 *     ?_GetFileNameFromBrowsePszOnly@@YAJPEAUHWND__@@PEAGIPEBG222H@Z @ 0x1802BA208 (-_GetFileNameFromBrowsePszOnly@@YAJPEAUHWND__@@PEAGIPEBG222H@Z.c)
 * Callees:
 *     SHFusionLoadLibrary @ 0x18009C9B8 (SHFusionLoadLibrary.c)
 */

HMODULE GetProcFromComDlg()
{
  HMODULE result; // rax
  __int64 v1; // rbx
  HMODULE v2; // rcx

  result = g_hinstCD;
  v1 = 0LL;
  if ( g_hinstCD )
    goto LABEL_5;
  result = SHFusionLoadLibrary(L"comdlg32.dll");
  g_hinstCD = result;
  v2 = result;
  if ( !result )
  {
    result = LoadLibraryExW(L"comdlg32.dll", 0LL, 0x4000u);
    g_hinstCD = result;
    v2 = result;
  }
  if ( v2 )
  {
LABEL_5:
    result = (HMODULE)GetProcAddress(result, (LPCSTR)0x65);
    v1 = (__int64)result;
  }
  qword_180749848 = v1;
  return result;
}
