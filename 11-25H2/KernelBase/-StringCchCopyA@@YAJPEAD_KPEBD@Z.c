/*
 * XREFs of ?StringCchCopyA@@YAJPEAD_KPEBD@Z @ 0x1800382FC
 * Callers:
 *     ?SetSize@ShStrA@@QEAAJK@Z @ 0x180007B10 (-SetSize@ShStrA@@QEAAJK@Z.c)
 *     ?SHUrlUnescapeW@@YAJPEAGK@Z @ 0x18002FD40 (-SHUrlUnescapeW@@YAJPEAGK@Z.c)
 *     UrlUnescapeA @ 0x1800366D0 (UrlUnescapeA.c)
 *     PathRenameExtensionA @ 0x180036AB0 (PathRenameExtensionA.c)
 *     ?PathCchStripToRootA@@YAJPEAD_K@Z @ 0x180036BB0 (-PathCchStripToRootA@@YAJPEAD_K@Z.c)
 *     ?FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z @ 0x180037134 (-FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z.c)
 *     ?PathCchCombineA@@YAJPEAD_KPEBD2@Z @ 0x180037BEC (-PathCchCombineA@@YAJPEAD_KPEBD2@Z.c)
 *     ?PathCchCanonicalizeA@@YAJPEAD_KPEBD@Z @ 0x180037EAC (-PathCchCanonicalizeA@@YAJPEAD_KPEBD@Z.c)
 *     PathRemoveBlanksA @ 0x18010EFB0 (PathRemoveBlanksA.c)
 *     PathStripPathA @ 0x18010F630 (PathStripPathA.c)
 *     ?GetModuleInformation@details@wil@@YA_NPEAXPEAIPEAD_K@Z @ 0x1801301F0 (-GetModuleInformation@details@wil@@YA_NPEAXPEAIPEAD_K@Z.c)
 *     ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBDPEADK@Z0112I@Z @ 0x180139184 (-_UnExpandEnvironmentString@@YAHP6AKPEAXPEBDPEADK@Z0112I@Z.c)
 *     SHExpandEnvironmentStringsA @ 0x180139520 (SHExpandEnvironmentStringsA.c)
 *     PathAddExtensionA @ 0x180139610 (PathAddExtensionA.c)
 *     PathRelativePathToA @ 0x180139990 (PathRelativePathToA.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall StringCchCopyA(char *a1, __int64 a2, const char *a3)
{
  __int64 v3; // r9
  __int64 v4; // r8
  char v5; // al
  char *v6; // rax
  __int64 result; // rax

  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
  {
    result = 2147942487LL;
    if ( a2 )
      *a1 = 0;
  }
  else
  {
    v3 = 2147483646 - a2;
    v4 = a3 - a1;
    do
    {
      if ( !(v3 + a2) )
        break;
      v5 = a1[v4];
      if ( !v5 )
        break;
      *a1++ = v5;
      --a2;
    }
    while ( a2 );
    v6 = a1 - 1;
    if ( a2 )
      v6 = a1;
    *v6 = 0;
    return a2 == 0 ? 0x8007007A : 0;
  }
  return result;
}
