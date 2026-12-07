/*
 * XREFs of ?get_IsApplicable@CPCSystemWindowsSubscriptionStatus@DataModel@SystemSettings@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z
 */

__int64 __fastcall SystemSettings::DataModel::CPCSystemWindowsSubscriptionStatus::get_IsApplicable(
        SystemSettings::DataModel::CPCSystemWindowsSubscriptionStatus *this,
        bool *a2)
{
  bool v4; // di
  int SubscriptionStatus; // eax
  unsigned int v6; // ebx
  DWORD v8; // [rsp+38h] [rbp+10h] BYREF

  v4 = 0;
  v8 = 0;
  SubscriptionStatus = SLGetWindowsInformationDWORD(L"ConsumeAddonPolicySet", &v8);
  v6 = SubscriptionStatus;
  if ( SubscriptionStatus >= 0 )
  {
    if ( !v8 )
    {
      goto LABEL_6;
    }
    SubscriptionStatus = ClipGetSubscriptionStatus((__int64)this + 248);
    v6 = SubscriptionStatus;
    if ( SubscriptionStatus >= 0 )
    {
      v4 = **((_DWORD **)this + 31) != 0;
      goto LABEL_6;
    }
  }
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(SubscriptionStatus);
LABEL_6:
  *a2 = v4;
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
  return v6;
}
