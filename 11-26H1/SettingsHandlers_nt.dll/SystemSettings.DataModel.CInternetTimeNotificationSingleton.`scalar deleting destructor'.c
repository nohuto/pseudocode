/*
 * XREFs of ??_GCInternetTimeNotificationSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECInternetTimeNotificationSingleton@DataModel@SystemSettings@@WCI@EAAPEAXI@Z
 * Callees:
 *     ??1?$CGetValueAsyncSingletonHandler@V?$RuntimeClass@UIInspectable@@@WRL@Microsoft@@W4ActivationCompletionType@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::DataModel::CInternetTimeNotificationSingleton *__fastcall SystemSettings::DataModel::CInternetTimeNotificationSingleton::`scalar deleting destructor'(
        SystemSettings::DataModel::CInternetTimeNotificationSingleton *this,
        char a2)
{
  *(_QWORD *)this = &SystemSettings::DataModel::CInternetTimeNotificationSingleton::`vftable'{for `IInspectable'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CActivationStateSingleton::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CInternetTimeNotificationSingleton::`vftable';
  SystemSettings::DataModel::CGetValueAsyncSingletonHandler<Microsoft::WRL::RuntimeClass<IInspectable>,enum SystemSettings::DataModel::ActivationCompletionType>::~CGetValueAsyncSingletonHandler<Microsoft::WRL::RuntimeClass<IInspectable>,enum SystemSettings::DataModel::ActivationCompletionType>((__int64)this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
