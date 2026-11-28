/*
 * XREFs of ??1InternalFeedbackBroker@Feedback@Internal@Windows@@UEAA@XZ @ 0x180219B34
 * Callers:
 *     ??_GInternalFeedbackBroker@Feedback@Internal@Windows@@UEAAPEAXI@Z @ 0x180219BA0 (--_GInternalFeedbackBroker@Feedback@Internal@Windows@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$MoveOnCopy@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Internal@Windows@@QEAA@XZ @ 0x18003DEA0 (--1-$MoveOnCopy@V-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-Cl.c)
 *     ?StopRecording@InternalFeedbackBroker@Feedback@Internal@Windows@@AEAAJ_N@Z @ 0x1800CF0B0 (-StopRecording@InternalFeedbackBroker@Feedback@Internal@Windows@@AEAAJ_N@Z.c)
 */

void __fastcall Windows::Internal::Feedback::InternalFeedbackBroker::~InternalFeedbackBroker(
        Windows::Internal::Feedback::InternalFeedbackBroker *this)
{
  *(_QWORD *)this = &Windows::Internal::Feedback::InternalFeedbackBroker::`vftable'{for `Windows::Internal::Feedback::IFeedbackBroker'};
  *((_QWORD *)this + 1) = &Windows::Internal::Feedback::InternalFeedbackBroker::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,Windows::Internal::Feedback::IStepsRecorder,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &Windows::Internal::Feedback::InternalFeedbackBroker::`vftable'{for `Windows::Internal::Feedback::IStepsRecorder'};
  *((_QWORD *)this + 3) = &Windows::Internal::Feedback::InternalFeedbackBroker::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  Windows::Internal::Feedback::InternalFeedbackBroker::StopRecording((HANDLE *)this, 0);
  WindowsDeleteString(*((HSTRING *)this + 10));
  *((_QWORD *)this + 10) = 0LL;
  Windows::Internal::MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((void **)this + 9);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Feedback::IFeedbackBroker,Windows::Internal::Feedback::IStepsRecorder,Microsoft::WRL::FtmBase>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Feedback::IFeedbackBroker,Windows::Internal::Feedback::IStepsRecorder,Microsoft::WRL::FtmBase>((__int64)this);
}
