/*
 * XREFs of ??0?$producers_base@VSkipOwnerDisableSite@@V?$tuple@UIServiceProvider@@@std@@@impl@winrt@@QEAA@XZ
 * Callers:
 *     ??$create_and_initialize@VSkipOwnerDisableSite@@PEAUIUnknown@@@impl@winrt@@YAPEAVSkipOwnerDisableSite@@$$QEAPEAUIUnknown@@@Z
 * Callees:
 *     ??0?$producer_convert@VSkipOwnerDisableSite@@UIServiceProvider@@X@impl@winrt@@QEAA@XZ
 */

_QWORD *__fastcall winrt::impl::producers_base<SkipOwnerDisableSite,std::tuple<IServiceProvider>>::producers_base<SkipOwnerDisableSite,std::tuple<IServiceProvider>>(
        _QWORD *a1)
{
  _QWORD *v1; // rcx
  _QWORD *result; // rax

  winrt::impl::producer_convert<SkipOwnerDisableSite,IServiceProvider,void>::producer_convert<SkipOwnerDisableSite,IServiceProvider,void>(a1);
  result = v1;
  *v1 = &Windows::Foundation::ITypedEventHandler<Windows::Graphics::Display::DisplayInformation *,IInspectable *>::`vftable';
  return result;
}
