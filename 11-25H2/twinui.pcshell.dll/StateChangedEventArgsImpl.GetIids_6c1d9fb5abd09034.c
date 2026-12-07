/*
 * XREFs of ?GetIids@StateChangedEventArgsImpl@@UEAAJPEAKPEAPEAU_GUID@@@Z
 * Callers:
 *     ?GetIids@StateChangedEventArgsImpl@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z
 * Callees:
 *     ?GetIids@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIAppUsageStateChangedEventArgs@AppLimits@FamilySafety@Internal@Windows@@UIAppUsageStateChangedEventArgs2@5678@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJPEAKPEAPEAU_GUID@@@Z
 */

// attributes: thunk
__int64 __fastcall StateChangedEventArgsImpl::GetIids(__int64 this, _DWORD *a2, GUID **a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::FamilySafety::AppLimits::IAppUsageStateChangedEventArgs,Windows::Internal::FamilySafety::AppLimits::IAppUsageStateChangedEventArgs2,Microsoft::WRL::FtmBase>::GetIids(
           this,
           a2,
           a3);
}
