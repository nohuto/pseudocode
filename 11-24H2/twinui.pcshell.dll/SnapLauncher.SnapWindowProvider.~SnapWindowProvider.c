/*
 * XREFs of ??1SnapWindowProvider@SnapLauncher@@UEAA@XZ
 * Callers:
 *     ??_E?$heap_implements@VSnapWindowProvider@SnapLauncher@@@impl@winrt@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$root_implements@VSnapWindowProvider@SnapLauncher@@UIObjectWithSite@@UIServiceProvider@@UIUpdateViewValueSet@@Unon_agile@winrt@@@impl@winrt@@MEAA@XZ
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 */

void __fastcall SnapLauncher::SnapWindowProvider::~SnapWindowProvider(SnapLauncher::SnapWindowProvider *this)
{
  __int64 *v2; // rcx

  v2 = (__int64 *)((char *)this + 40);
  if ( *v2 )
  {
    winrt::com_ptr<ISnapComponent>::unconditional_release_ref(v2);
  }
  winrt::impl::root_implements<SnapLauncher::SnapWindowProvider,IObjectWithSite,IServiceProvider,IUpdateViewValueSet,winrt::non_agile>::~root_implements<SnapLauncher::SnapWindowProvider,IObjectWithSite,IServiceProvider,IUpdateViewValueSet,winrt::non_agile>((__int64)this + 24);
}
