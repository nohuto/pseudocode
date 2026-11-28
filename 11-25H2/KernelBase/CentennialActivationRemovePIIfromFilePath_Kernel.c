/*
 * XREFs of CentennialActivationRemovePIIfromFilePath_Kernel @ 0x18018FFF8
 * Callers:
 *     CreateProcessInternalW @ 0x18006B770 (CreateProcessInternalW.c)
 * Callees:
 *     <none>
 */

wchar_t *__fastcall CentennialActivationRemovePIIfromFilePath_Kernel(const wchar_t *a1)
{
  wchar_t *v3; // rdi
  size_t v4; // rax

  if ( !a1 )
    return 0LL;
  v3 = wcsstr(a1, L":\\Users\\");
  if ( !v3 )
    return (wchar_t *)a1;
  v4 = wcslen(L":\\Users\\");
  return wcsstr(&v3[v4], L"\\");
}
