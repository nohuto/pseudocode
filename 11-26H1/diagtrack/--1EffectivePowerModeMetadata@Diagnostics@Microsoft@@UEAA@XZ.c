/*
 * XREFs of ??1EffectivePowerModeMetadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802AA024
 * Callers:
 *     ??_EEffectivePowerModeMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1802AA050 (--_EEffectivePowerModeMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAX$$A6AJPEAX@Z$1?PowerUnregisterFromEffectivePowerModeNotifications@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1802A9FEC (--1-$unique_storage@U-$resource_policy@PEAX$$A6AJPEAX@Z$1-PowerUnregisterFromEffectivePowerModeN.c)
 */

void __fastcall Microsoft::Diagnostics::EffectivePowerModeMetadata::~EffectivePowerModeMetadata(
        Microsoft::Diagnostics::EffectivePowerModeMetadata *this)
{
  wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long PowerUnregisterFromEffectivePowerModeNotifications(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (void *),&long PowerUnregisterFromEffectivePowerModeNotifications(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((__int64 *)this + 3);
  *(_QWORD *)this = &Microsoft::Diagnostics::Metadata::`vftable';
}
