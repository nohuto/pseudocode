/*
 * XREFs of ?StringCchCopyA@@YAJPEAD_KPEBD@Z @ 0x18001AFE8
 * Callers:
 *     UrlUnescapeA @ 0x180018030 (UrlUnescapeA.c)
 *     ?PathCchStripToRootA@@YAJPEAD_K@Z @ 0x180018610 (-PathCchStripToRootA@@YAJPEAD_K@Z.c)
 *     ?SetSize@ShStrA@@QEAAJK@Z @ 0x180018930 (-SetSize@ShStrA@@QEAAJK@Z.c)
 *     ?FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z @ 0x180018A9C (-FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z.c)
 *     ?PathCchCombineA@@YAJPEAD_KPEBD2@Z @ 0x18001A114 (-PathCchCombineA@@YAJPEAD_KPEBD2@Z.c)
 *     ?PathCchCanonicalizeA@@YAJPEAD_KPEBD@Z @ 0x18001ABA8 (-PathCchCanonicalizeA@@YAJPEAD_KPEBD@Z.c)
 *     ?SHUrlUnescapeW@@YAJPEAGK@Z @ 0x18001C490 (-SHUrlUnescapeW@@YAJPEAGK@Z.c)
 *     ?Append@ShStrA@@QEAAJPEBDK@Z @ 0x18002DF90 (-Append@ShStrA@@QEAAJPEBDK@Z.c)
 *     PathRenameExtensionA @ 0x180106890 (PathRenameExtensionA.c)
 *     PathStripPathA @ 0x1801130A0 (PathStripPathA.c)
 *     PathRemoveBlanksA @ 0x1801140D0 (PathRemoveBlanksA.c)
 *     ?GetModuleInformation@details@wil@@YA_NPEAXPEAIPEAD_K@Z @ 0x180139B40 (-GetModuleInformation@details@wil@@YA_NPEAXPEAIPEAD_K@Z.c)
 *     ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBDPEADK@Z0112I@Z @ 0x180142444 (-_UnExpandEnvironmentString@@YAHP6AKPEAXPEBDPEADK@Z0112I@Z.c)
 *     SHExpandEnvironmentStringsA @ 0x1801427C0 (SHExpandEnvironmentStringsA.c)
 *     PathAddExtensionA @ 0x1801428A0 (PathAddExtensionA.c)
 *     PathRelativePathToA @ 0x180142C10 (PathRelativePathToA.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall StringCchCopyA(char *a1, unsigned __int64 a2, char *a3)
{
  __int64 v3; // rax
  char *v4; // rax
  __int64 result; // rax

  if ( !a2 )
    return 2147942487LL;
  if ( a2 > 0x7FFFFFFF )
  {
    result = 2147942487LL;
    *a1 = 0;
  }
  else
  {
    v3 = 2147483646LL;
    do
    {
      if ( !v3 )
        break;
      if ( !*a3 )
        break;
      *a1++ = *a3++;
      --v3;
      --a2;
    }
    while ( a2 );
    v4 = a1 - 1;
    if ( a2 )
      v4 = a1;
    *v4 = 0;
    return a2 == 0 ? 0x8007007A : 0;
  }
  return result;
}
