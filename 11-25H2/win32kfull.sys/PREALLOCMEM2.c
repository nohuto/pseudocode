/*
 * XREFs of PREALLOCMEM2
 * Callers:
 *     ??$AllocAndCopyRegistryEntries@U_FONTMAPPERFAMILYFALLBACK@@$0EGEGENEH@@@YAJPEAKPEAPEAU_FONTMAPPERFAMILYFALLBACK@@0PEBU0@@Z
 *     ??$AllocAndCopyRegistryEntries@UFONTSUB@@$0GCHDGGEH@@@YAJPEAKPEAPEAUFONTSUB@@0PEBU0@@Z
 *     vInitFontMapperFamilyFallbackTable
 *     vInitFontSubTable
 * Callees:
 *     memmove
 *     memset_0
 *     PALLOCNOZ
 */

char *__fastcall PREALLOCMEM2(void *Src, unsigned int a2, unsigned int a3, unsigned int a4)
{
  __int64 v4; // rbx
  char *v7; // rax
  char *v8; // rdi

  v4 = a2;
  v7 = (char *)PALLOCNOZ(a3, a4);
  v8 = v7;
  if ( v7 )
  {
    if ( (unsigned int)v4 >= a3 )
    {
      v4 = a3;
    }
    memmove(v7, Src, (unsigned int)v4);
    Win32FreePool(Src);
    memset_0(&v8[v4], 0, a3 - (unsigned int)v4);
  }
  return v8;
}
