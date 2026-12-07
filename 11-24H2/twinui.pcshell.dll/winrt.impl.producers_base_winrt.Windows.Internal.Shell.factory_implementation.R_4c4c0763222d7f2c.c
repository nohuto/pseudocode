/*
 * XREFs of ??0?$producers_base@URemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@V?$tuple@UIActivationFactory@Foundation@Windows@winrt@@UIRemoteSystemDataModelStatics@Shell@Internal@34@@std@@@impl@winrt@@QEAA@XZ
 * Callers:
 *     ??0RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@QEAA@XZ
 * Callees:
 *     ??0?$producer_convert@URemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@UIActivationFactory@Foundation@56@X@impl@winrt@@QEAA@XZ
 *     ??0?$producer_convert@URemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@UIRemoteSystemDataModelStatics@3456@X@impl@winrt@@QEAA@XZ
 */

__int64 __fastcall winrt::impl::producers_base<winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel,std::tuple<winrt::Windows::Foundation::IActivationFactory,winrt::Windows::Internal::Shell::IRemoteSystemDataModelStatics>>::producers_base<winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel,std::tuple<winrt::Windows::Foundation::IActivationFactory,winrt::Windows::Internal::Shell::IRemoteSystemDataModelStatics>>(
        _QWORD *a1,
        __int64 a2)
{
  __int64 v2; // rcx
  __int64 v3; // r8

  winrt::impl::producer_convert<winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel,winrt::Windows::Foundation::IActivationFactory,void>::producer_convert<winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel,winrt::Windows::Foundation::IActivationFactory,void>(
    a1,
    a2,
    (__int64)a1);
  winrt::impl::producer_convert<winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel,winrt::Windows::Internal::Shell::IRemoteSystemDataModelStatics,void>::producer_convert<winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel,winrt::Windows::Internal::Shell::IRemoteSystemDataModelStatics,void>((_QWORD *)(v2 + 8));
  return v3;
}
