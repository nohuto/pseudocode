/*
 * XREFs of ??0?$producers_base@VSkipOwnerDisableSite@@V?$tuple@UIServiceProvider@@@std@@@impl@winrt@@QEAA@XZ @ 0x18044FD30
 * Callers:
 *     ??$create_and_initialize@VSkipOwnerDisableSite@@PEAUIUnknown@@@impl@winrt@@YAPEAVSkipOwnerDisableSite@@$$QEAPEAUIUnknown@@@Z @ 0x18044F790 (--$create_and_initialize@VSkipOwnerDisableSite@@PEAUIUnknown@@@impl@winrt@@YAPEAVSkipOwnerDisabl.c)
 * Callees:
 *     ??0?$producer_convert@VSkipOwnerDisableSite@@UIServiceProvider@@X@impl@winrt@@QEAA@XZ @ 0x18003EC10 (--0-$producer_convert@VSkipOwnerDisableSite@@UIServiceProvider@@X@impl@winrt@@QEAA@XZ.c)
 */

_QWORD *winrt::impl::producers_base<SkipOwnerDisableSite,std::tuple<IServiceProvider>>::producers_base<SkipOwnerDisableSite,std::tuple<IServiceProvider>>()
{
  _QWORD *v0; // rcx
  _QWORD *result; // rax

  winrt::impl::producer_convert<SkipOwnerDisableSite,IServiceProvider,void>::producer_convert<SkipOwnerDisableSite,IServiceProvider,void>();
  result = v0;
  *v0 = &Windows::Foundation::ITypedEventHandler<Windows::Graphics::Display::DisplayInformation *,IInspectable *>::`vftable';
  return result;
}
