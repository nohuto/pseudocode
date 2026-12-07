/*
 * XREFs of ?IsSearchBoxOnTaskbarMode@SearchBoxOnTaskbarSearchAppPositioner@@UEAA_NAEBUtagRECT@@@Z
 * Callers:
 *     ?SetZBand@UndockedSearchAppExperienceManager@@AEAAJXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_58381341@@@details@wil@@QEAA_NXZ
 *     ?IsSearchBoxAtLeastMinimumSize@SearchBoxOnTaskbarSearchAppPositioner@@AEBA_NAEBUMonitorInfo@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
bool __fastcall SearchBoxOnTaskbarSearchAppPositioner::IsSearchBoxOnTaskbarMode(
        SearchBoxOnTaskbarSearchAppPositioner *this,
        const struct tagRECT *a2)
{
  char IsEnabled; // al
  SearchBoxOnTaskbarSearchAppPositioner *v3; // rcx
  _BYTE v5[80]; // [rsp+20h] [rbp-78h] BYREF
  int v6; // [rsp+70h] [rbp-28h]

  (*(void (__fastcall **)(_QWORD, _BYTE *, const struct tagRECT *))(**((_QWORD **)this + 1) + 8LL))(
    *((_QWORD *)this + 1),
    v5,
    a2);
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_58381341>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_58381341>::GetImpl'::`2'::impl);
  LOBYTE(v3) = 0;
  if ( IsEnabled )
  {
    if ( v6 == 2 )
    {
      LOBYTE(v3) = SearchBoxOnTaskbarSearchAppPositioner::IsSearchBoxAtLeastMinimumSize(
                     v3,
                     (const struct MonitorInfo *)v5);
    }
  }
  else
  {
    LOBYTE(v3) = v6 == 2;
  }
  return (char)v3;
}
