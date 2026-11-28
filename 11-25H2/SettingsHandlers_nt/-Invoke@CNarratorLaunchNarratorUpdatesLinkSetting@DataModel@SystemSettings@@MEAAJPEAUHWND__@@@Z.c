/*
 * XREFs of ?Invoke@CNarratorLaunchNarratorUpdatesLinkSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800E4AF0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z @ 0x1802933B4 (-SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNarratorLaunchNarratorUpdatesLinkSetting::Invoke(
        SystemSettings::DataModel::CNarratorLaunchNarratorUpdatesLinkSetting *this,
        HWND a2,
        __int64 a3,
        __int64 a4)
{
  int v4; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  LOBYTE(a4) = 1;
  LOBYTE(a2) = 1;
  v4 = SetRunningState(0LL, a2, L"/launchnarratorupdates", a4);
  v5 = v4;
  if ( v4 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x649,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
    (const char *)(unsigned int)v4);
  return v5;
}
