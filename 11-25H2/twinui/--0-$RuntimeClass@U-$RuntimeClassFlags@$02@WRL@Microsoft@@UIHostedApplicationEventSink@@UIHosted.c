/*
 * XREFs of ??0?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIHostedApplicationEventSink@@UIHostedFlyoutOperation@Actions@ApplicationModel@Windows@@UIObjectProvider@@@WRL@Microsoft@@QEAA@XZ @ 0x180126398
 * Callers:
 *     ??0CHostedFlow@@QEAA@XZ @ 0x18012642C (--0CHostedFlow@@QEAA@XZ.c)
 * Callees:
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIHostedApplicationEventSink@@UIHostedFlyoutOperation@Actions@ApplicationModel@Windows@@UIObjectProvider@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180126418 (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIHostedApplicationEvent.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_QWORD *__fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,IHostedApplicationEventSink,Windows::ApplicationModel::Actions::IHostedFlyoutOperation,IObjectProvider>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,IHostedApplicationEventSink,Windows::ApplicationModel::Actions::IHostedFlyoutOperation,IObjectProvider>(
        _QWORD *a1)
{
  struct Microsoft::WRL::Details::ModuleBase *v2; // rcx

  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IHostedApplicationEventSink,Windows::ApplicationModel::Actions::IHostedFlyoutOperation,IObjectProvider>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IHostedApplicationEventSink,Windows::ApplicationModel::Actions::IHostedFlyoutOperation,IObjectProvider>();
  a1[1] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,IHostedApplicationEventSink,Windows::ApplicationModel::Actions::IHostedFlyoutOperation,IObjectProvider>::`vftable'{for `IHostedApplicationEventSink'};
  *a1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,IHostedApplicationEventSink,Windows::ApplicationModel::Actions::IHostedFlyoutOperation,IObjectProvider>::`vftable';
  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  a1[2] = &CHostedFlow::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,Windows::ApplicationModel::Actions::IHostedFlyoutOperation,IObjectProvider>'};
  a1[3] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,IHostedApplicationEventSink,Windows::ApplicationModel::Actions::IHostedFlyoutOperation,IObjectProvider>::`vftable'{for `Windows::ApplicationModel::Actions::IHostedFlyoutOperation'};
  a1[4] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,IHostedApplicationEventSink,Windows::ApplicationModel::Actions::IHostedFlyoutOperation,IObjectProvider>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IObjectProvider>'};
  if ( v2 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
