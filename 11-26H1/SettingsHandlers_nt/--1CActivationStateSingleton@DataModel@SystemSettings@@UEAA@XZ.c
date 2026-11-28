/*
 * XREFs of ??1CActivationStateSingleton@DataModel@SystemSettings@@UEAA@XZ @ 0x18009A528
 * Callers:
 *     ??_GCActivationStateSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18009B450 (--_GCActivationStateSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Reset@?$SH@PEAGVSH_SSTRING@@@@QEAAXXZ @ 0x1800A5C50 (-Reset@-$SH@PEAGVSH_SSTRING@@@@QEAAXXZ.c)
 */

void __fastcall SystemSettings::DataModel::CActivationStateSingleton::~CActivationStateSingleton(
        SystemSettings::DataModel::CActivationStateSingleton *this)
{
  SH<unsigned short *,SH_SSTRING>::Reset((char *)this + 2080);
  SH<unsigned short *,SH_SSTRING>::Reset((char *)this + 2072);
  SystemSettings::DataModel::CGetValueAsyncSingletonHandler<Microsoft::WRL::RuntimeClass<IInspectable>,enum SystemSettings::DataModel::ActivationCompletionType>::~CGetValueAsyncSingletonHandler<Microsoft::WRL::RuntimeClass<IInspectable>,enum SystemSettings::DataModel::ActivationCompletionType>((__int64)this);
}
