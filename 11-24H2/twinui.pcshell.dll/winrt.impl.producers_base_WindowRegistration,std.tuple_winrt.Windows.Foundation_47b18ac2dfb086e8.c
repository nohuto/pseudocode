/*
 * XREFs of ??0?$producers_base@VWindowRegistration@@V?$tuple@UIClosable@Foundation@Windows@winrt@@@std@@@impl@winrt@@QEAA@XZ
 * Callers:
 *     ??0WindowRegistration@@QEAA@PEAUHWND__@@AEBVCorrelationVector@@@Z
 * Callees:
 *     ??0?$producer_convert@VWindowRegistration@@UIClosable@Foundation@Windows@winrt@@X@impl@winrt@@QEAA@XZ
 */

__int64 __fastcall winrt::impl::producers_base<WindowRegistration,std::tuple<winrt::Windows::Foundation::IClosable>>::producers_base<WindowRegistration,std::tuple<winrt::Windows::Foundation::IClosable>>(
        _QWORD *a1)
{
  __int64 v1; // rcx

  winrt::impl::producer_convert<WindowRegistration,winrt::Windows::Foundation::IClosable,void>::producer_convert<WindowRegistration,winrt::Windows::Foundation::IClosable,void>(a1);
  return v1;
}
