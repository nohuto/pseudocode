/*
 * XREFs of ?UnescapeDoubledBackslashes@@YAXPEAG@Z @ 0x1802B9F30
 * Callers:
 *     ?OKPushed@CRunDlg@@AEAAHXZ @ 0x1801AF7E0 (-OKPushed@CRunDlg@@AEAAHXZ.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55239673@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1802BA884 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_55239673@@@details@wil@@QEAA_NW4R.c)
 */

void __fastcall UnescapeDoubledBackslashes(WCHAR *pszPath)
{
  WCHAR v2; // cx
  __int64 v3; // rdi
  __int64 v4; // r8
  WCHAR *v5; // rdx
  __int64 v6; // rax
  WCHAR v7; // ax
  WCHAR *v8; // r8
  __int64 v9; // r9
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rdx
  WCHAR *v13; // rdi
  unsigned __int64 i; // rcx

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_55239673>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_55239673>::GetImpl'::`2'::impl);
  if ( !PathIsURLW(pszPath) )
  {
    v2 = *pszPath;
    v3 = 0LL;
    v4 = 0LL;
    v5 = pszPath;
    while ( v2 )
    {
      if ( v2 == 92 )
      {
        v6 = 0LL;
        do
          v2 = v5[++v6];
        while ( v2 == 92 );
        if ( (v6 & 1) != 0 )
          return;
        ++v3;
        v5 += v6;
        if ( v3 != 1 )
          v6 = v4;
        v4 = v6;
      }
      else
      {
        v2 = *++v5;
      }
    }
    if ( v3 != 1 || v4 != 2 || *pszPath != 92 )
    {
      v7 = *pszPath;
      v8 = pszPath;
      while ( v7 )
      {
        if ( v7 == 92 )
        {
          v10 = 0LL;
          do
          {
            ++v10;
            v9 = 2 * v10;
          }
          while ( v8[v10] == 92 );
          v11 = v10 >> 1;
          if ( v11 )
          {
            v12 = 2 * v11;
            v13 = pszPath;
            for ( i = v12 >> 1; i; --i )
              *v13++ = 92;
            pszPath = (WCHAR *)((char *)pszPath + v12);
          }
        }
        else
        {
          *pszPath = v7;
          v9 = 2LL;
          ++pszPath;
        }
        v8 = (WCHAR *)((char *)v8 + v9);
        v7 = *v8;
      }
      *pszPath = 0;
    }
  }
}
