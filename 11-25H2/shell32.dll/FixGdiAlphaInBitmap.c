/*
 * XREFs of FixGdiAlphaInBitmap
 * Callers:
 *     FetchAndPersistBaseImage
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     FixGdiPixelAlpha
 */

__int64 __fastcall FixGdiAlphaInBitmap(HANDLE h)
{
  struct tagRGBQUAD *v3; // rbx
  __int64 v4; // rdi
  __int128 pv; // [rsp+20h] [rbp-38h] BYREF
  __int128 v6; // [rsp+30h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61136950>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61136950>::GetImpl'::`2'::impl);
  pv = 0LL;
  v6 = 0LL;
  if ( GetObjectW(h, 32, &pv) == 32 )
  {
    if ( WORD1(v6) == 32 )
    {
      v3 = (struct tagRGBQUAD *)*((_QWORD *)&v6 + 1);
      if ( *((_QWORD *)&v6 + 1) )
      {
        if ( SDWORD1(pv) > 0 && SDWORD2(pv) > 0 )
        {
          v4 = *((_QWORD *)&v6 + 1) + 4 * SDWORD1(pv) * (__int64)SDWORD2(pv);
          while ( v3 != (struct tagRGBQUAD *)v4 )
          {
            FixGdiPixelAlpha(v3++);
          }
        }
      }
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1101LL,
      (__int64)"shell\\shell32\\dragdrop.cpp",
      (const char *)0x80004005LL);
    return 2147500037LL;
  }
}
