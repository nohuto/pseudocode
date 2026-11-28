/*
 * XREFs of ?IsValidExtensionWorker@@YA_NPEBG@Z @ 0x18009C9FC
 * Callers:
 *     PathCchAddExtension @ 0x18009C820 (PathCchAddExtension.c)
 *     PathCchRenameExtension @ 0x1801380A0 (PathCchRenameExtension.c)
 * Callees:
 *     <none>
 */

bool __fastcall IsValidExtensionWorker(wchar_t *Str)
{
  bool result; // al
  unsigned __int64 v3; // rbx

  result = 0;
  if ( Str )
  {
    v3 = -1LL;
    do
      ++v3;
    while ( Str[v3] );
    return (v3 < 0x100 || v3 == 256 && *Str == 46)
        && !wcschr(Str, 0x20u)
        && !wcschr(Str, 0x5Cu)
        && (!v3 || !wcschr(Str + 1, 0x2Eu));
  }
  return result;
}
