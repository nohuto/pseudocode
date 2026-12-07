/*
 * XREFs of ?HandleTabletPostureChanged@TabTipAdapterPolicy@KeyboardHosting@@UEAAJEPEAW4ShellRequestType@2Shell@Internal@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$HandleTabletPostureChanged@AEAEAEAW4ShellRequestType@KeyboardHosting@Shell@Internal@Windows@@@TouchKeyboardExperienceTelemetryLogger@@SAXAEAEAEAW4ShellRequestType@KeyboardHosting@Shell@Internal@Windows@@@Z
 */

__int64 __fastcall KeyboardHosting::TabTipAdapterPolicy::HandleTabletPostureChanged(
        KeyboardHosting::TabTipAdapterPolicy *this,
        char a2,
        enum Windows::Internal::Shell::KeyboardHosting::ShellRequestType *a3)
{
  char v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = a2;
  *(_DWORD *)a3 = 0;
  *((_BYTE *)this + 613) = a2 != 0;
  TouchKeyboardExperienceTelemetryLogger::HandleTabletPostureChanged<unsigned char &,enum Windows::Internal::Shell::KeyboardHosting::ShellRequestType &>(
    &v4,
    (char *)a3);
  return 0LL;
}
