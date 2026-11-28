/*
 * XREFs of FixGdiAlphaInBitmap @ 0x18028C9B0
 * Callers:
 *     FetchAndPersistBaseImage @ 0x18028C69C (FetchAndPersistBaseImage.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     FixGdiPixelAlpha @ 0x18028CA88 (FixGdiPixelAlpha.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1802900BC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NW4R.c)
 */

__int64 __fastcall FixGdiAlphaInBitmap(HANDLE h)
{
  __int64 v3; // rbx
  __int64 v4; // rdi
  __int128 pv; // [rsp+20h] [rbp-38h] BYREF
  __int128 v6; // [rsp+30h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61136950>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61136950>::GetImpl'::`2'::impl);
  pv = 0LL;
  v6 = 0LL;
  if ( GetObjectW(h, 32, &pv) == 32 )
  {
    if ( WORD1(v6) == 32 )
    {
      v3 = *((_QWORD *)&v6 + 1);
      if ( *((_QWORD *)&v6 + 1) )
      {
        if ( SDWORD1(pv) > 0 && SDWORD2(pv) > 0 )
        {
          v4 = *((_QWORD *)&v6 + 1) + 4 * SDWORD1(pv) * (__int64)SDWORD2(pv);
          while ( v3 != v4 )
          {
            FixGdiPixelAlpha(v3);
            v3 += 4LL;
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
      (void *)0x44D,
      (int)"shell\\shell32\\dragdrop.cpp",
      (const char *)0x80004005LL);
    return 2147500037LL;
  }
}
