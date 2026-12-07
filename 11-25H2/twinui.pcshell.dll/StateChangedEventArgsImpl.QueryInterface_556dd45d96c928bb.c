/*
 * XREFs of ?QueryInterface@StateChangedEventArgsImpl@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@StateChangedEventArgsImpl@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@StateChangedEventArgsImpl@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@StateChangedEventArgsImpl@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?CustomQueryInterface@?$RuntimeClass@UIAppUsageStateChangedEventArgs@AppLimits@FamilySafety@Internal@Windows@@UIAppUsageStateChangedEventArgs2@2345@VFtmBase@WRL@Microsoft@@@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIAppUsageStateChangedEventArgs@AppLimits@FamilySafety@Internal@Windows@@UIAppUsageStateChangedEventArgs2@5678@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall StateChangedEventArgsImpl::QueryInterface(
        StateChangedEventArgsImpl *this,
        const struct _GUID *a2,
        void **a3)
{
  __int64 result; // rax
  const struct _GUID *v4; // rdx
  __int64 v5; // rcx
  _QWORD *v6; // r8
  char v7; // [rsp+48h] [rbp+20h] BYREF

  v7 = 0;
  result = Microsoft::WRL::RuntimeClass<Windows::Internal::FamilySafety::AppLimits::IAppUsageStateChangedEventArgs,Windows::Internal::FamilySafety::AppLimits::IAppUsageStateChangedEventArgs2,Microsoft::WRL::FtmBase>::CustomQueryInterface(
             (__int64)this,
             (__int64)a2,
             (__int64)a3,
             &v7);
  if ( (int)result >= 0 && !v7 )
  {
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::FamilySafety::AppLimits::IAppUsageStateChangedEventArgs,Windows::Internal::FamilySafety::AppLimits::IAppUsageStateChangedEventArgs2,Microsoft::WRL::FtmBase>::QueryInterface(
             v5,
             v4,
             v6);
  }
  return result;
}
