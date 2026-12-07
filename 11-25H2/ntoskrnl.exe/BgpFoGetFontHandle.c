/*
 * XREFs of BgpFoGetFontHandle
 * Callers:
 *     AnFwConfigureProgressResources
 *     BgpConsoleInitialize
 *     BgpFoDetermineFontInformation
 *     BgpTxtCreateRegion
 *     ResFwConfigureDisplayStringResources
 * Callees:
 *     _wcsicmp
 */

__int64 __fastcall BgpFoGetFontHandle(wchar_t *Str2, __int64 **a2)
{
  __int64 result; // rax
  __int64 v5; // rdi
  __int64 *i; // rbx

  result = 3221226021LL;
  if ( !a2 || !FontLibraryInitialized )
  {
    return 3221225485LL;
  }
  *a2 = 0LL;
  v5 = FopFontFileListHead;
  while ( (__int64 *)v5 != &FopFontFileListHead )
  {
    for ( i = *(__int64 **)(v5 + 40); i != (__int64 *)(v5 + 40); i = (__int64 *)*i )
    {
      if ( Str2 )
      {
        if ( !wcsicmp((const wchar_t *)i[4], Str2) )
        {
LABEL_9:
          *a2 = i;
          return 0LL;
        }
      }
      else if ( (*(_DWORD *)(v5 + 28) & 1) != 0 )
      {
        goto LABEL_9;
      }
    }
    v5 = *(_QWORD *)v5;
    result = 3221226021LL;
  }
  return result;
}
