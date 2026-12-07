/*
 * XREFs of ?GetAdjacent@CStatusBarModuleInner@@UEAAPEAVElement@DirectUI@@PEAV23@HPEBUNavReference@3@K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55007339@@@details@wil@@QEAA_NXZ
 */

struct DirectUI::Element *__fastcall CStatusBarModuleInner::GetAdjacent(
        CStatusBarModuleInner *this,
        struct DirectUI::Element *a2,
        unsigned int a3,
        const struct DirectUI::NavReference *a4,
        unsigned int a5)
{
  const wchar_t *v9; // rcx
  __int16 v10; // bx
  __int64 v12; // [rsp+20h] [rbp-18h]

  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_55007339>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_55007339>::GetImpl'::`2'::impl) )
  {
    goto LABEL_6;
  }
  if ( a3 == 8 )
  {
    v9 = L"ViewMode_Details";
  }
  else
  {
    if ( a3 != 10 )
    {
LABEL_6:
      LODWORD(v12) = a5;
      return (struct DirectUI::Element *)DirectUI::Element::GetAdjacent(
                                           (__int64)this,
                                           (__int64)a2,
                                           a3,
                                           (__int64)a4,
                                           v12);
    }
    v9 = L"StatusBarLink";
  }
  v10 = *(_WORD *)(*((_QWORD *)a4 + 1) + 144LL);
  if ( v10 != (unsigned __int16)StrToID((__int64)v9) )
  {
    goto LABEL_6;
  }
  return 0LL;
}
