/*
 * XREFs of ??1?$unique_storage@U?$resource_policy@PEAX$$A6AJPEAX@Z$1?PowerUnregisterFromEffectivePowerModeNotifications@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1802A9FEC
 * Callers:
 *     ??1EffectivePowerModeMetadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802AA024 (--1EffectivePowerModeMetadata@Diagnostics@Microsoft@@UEAA@XZ.c)
 * Callees:
 *     ??$invoke@P6APEAXPEAX@ZAEAPEAX@wistd@@YAPEAX$$QEAP6APEAXPEAX@ZAEAPEAX@Z @ 0x18018FC9C (--$invoke@P6APEAXPEAX@ZAEAPEAX@wistd@@YAPEAX$$QEAP6APEAXPEAX@ZAEAPEAX@Z.c)
 */

__int64 __fastcall wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long PowerUnregisterFromEffectivePowerModeNotifications(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (void *),&long PowerUnregisterFromEffectivePowerModeNotifications(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(
        __int64 *a1)
{
  __int64 result; // rax
  __int64 v2; // [rsp+30h] [rbp+8h] BYREF
  __int64 (__fastcall *v3)(_QWORD); // [rsp+38h] [rbp+10h] BYREF

  result = *a1;
  if ( *a1 )
  {
    v2 = *a1;
    v3 = (__int64 (__fastcall *)(_QWORD))PowerUnregisterFromEffectivePowerModeNotifications;
    return wistd::invoke<void * (*)(void *),void * &>(&v3, &v2);
  }
  return result;
}
