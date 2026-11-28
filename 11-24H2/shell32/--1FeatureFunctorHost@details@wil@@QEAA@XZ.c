/*
 * XREFs of ??1FeatureFunctorHost@details@wil@@QEAA@XZ @ 0x1802336D8
 * Callers:
 *     _wil::details::RunFeatureDispatch__lambda_f7b635380627b618499f66d304958878__&__::_1_::dtor$0 @ 0x1805EB353 (_wil--details--RunFeatureDispatch__lambda_f7b635380627b618499f66d304958878__-__--_1_--dtor$0.c)
 *     _Microsoft::Windows::FileExplorer::Banners::BannerBase::EnableDarkModeForButton_::_1_::dtor$0 @ 0x1805F51B9 (_Microsoft--Windows--FileExplorer--Banners--BannerBase--EnableDarkModeForButton_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::FeatureFunctorHost::~FeatureFunctorHost(wil::details::FeatureFunctorHost *this)
{
  __int64 v1; // rdx

  v1 = *((_QWORD *)this + 1);
  if ( v1 )
    *(_DWORD *)(v1 + 16) = *((_DWORD *)this + 5);
}
