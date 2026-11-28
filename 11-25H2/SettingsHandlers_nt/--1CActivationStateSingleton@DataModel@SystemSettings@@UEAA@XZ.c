/*
 * XREFs of ??1CActivationStateSingleton@DataModel@SystemSettings@@UEAA@XZ @ 0x1800F7B20
 * Callers:
 *     ??_GCActivationStateSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800F8970 (--_GCActivationStateSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Reset@?$SH@PEAGVSH_SSTRING@@@@QEAAXXZ @ 0x1800554BC (-Reset@-$SH@PEAGVSH_SSTRING@@@@QEAAXXZ.c)
 */

void __fastcall SystemSettings::DataModel::CActivationStateSingleton::~CActivationStateSingleton(
        SystemSettings::DataModel::CActivationStateSingleton *this)
{
  SH<unsigned short *,SH_SSTRING>::Reset((__int64 *)this + 260);
  SH<unsigned short *,SH_SSTRING>::Reset((__int64 *)this + 259);
  SystemSettings::DataModel::CGetValueAsyncSingletonHandler<Microsoft::WRL::RuntimeClass<IInspectable>,enum SystemSettings::DataModel::ActivationCompletionType>::~CGetValueAsyncSingletonHandler<Microsoft::WRL::RuntimeClass<IInspectable>,enum SystemSettings::DataModel::ActivationCompletionType>((__int64)this);
}
