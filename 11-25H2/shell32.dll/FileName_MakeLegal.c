/*
 * XREFs of ?FileName_MakeLegal@@YAXPEAG@Z
 * Callers:
 *     ?_DDE_EvaluateCommandLine@@YAJPEAU_DDECONV@@PEBG11PEAPEAG@Z
 *     ?GetGroupPath@@YAJPEBGPEAGKH@Z
 * Callees:
 *     <none>
 */

void __fastcall FileName_MakeLegal(WCHAR *lpsz)
{
  WCHAR *i; // rbx
  LPWSTR v3; // rcx

  for ( i = lpsz; *i; i = CharNextW(i) )
  {
    if ( !(unsigned int)PathIsValidCharW(*i, g_LFNGroups != 0 ? 484 : 260) )
    {
      *i = 95;
    }
  }
  if ( !g_LFNGroups )
  {
    v3 = lpsz;
    do
    {
      if ( !*v3 )
      {
        break;
      }
      if ( *v3 == 32 )
      {
        *v3 = 95;
      }
      v3 = CharNextW(v3);
    }
    while ( (__int64)(((char *)v3 - (char *)lpsz) & 0xFFFFFFFFFFFFFFFEuLL) < 16 );
    *v3 = 0;
  }
}
