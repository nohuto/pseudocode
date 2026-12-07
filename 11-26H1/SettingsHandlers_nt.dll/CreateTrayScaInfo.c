/*
 * XREFs of CreateTrayScaInfo
 * Callers:
 *     ?GetTrayScaInfo@SystemIconListItem@NotificationsDataModel@SystemSettings@@AEAAPEAVTrayScaInfo@23@XZ
 * Callees:
 *     ??$Make@VTrayScaInfo@NotificationsDataModel@SystemSettings@@HH_NAEBU_GUID@@AEAY01$$CBGH@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTrayScaInfo@NotificationsDataModel@SystemSettings@@@12@$$QEAH0$$QEA_NAEBU_GUID@@AEAY01$$CBG0@Z
 *     ?FailFast_UnexpectedMsg@in1diag3@details@wil@@YAXPEAXIPEBD1ZZ
 *     IsPenWorkspaceAllowed
 *     IsWindowsInkWorkspaceEnabled
 */

SystemSettings::NotificationsDataModel::TrayScaInfo **__fastcall CreateTrayScaInfo(
        SystemSettings::NotificationsDataModel::TrayScaInfo **a1,
        int a2)
{
  const CHAR *v3; // rdx
  char v4; // bl
  GUID *v5; // rax
  const CHAR *v6; // rdx
  char *v8; // [rsp+20h] [rbp-30h]
  unsigned __int16 *v9; // [rsp+28h] [rbp-28h]
  int v10[4]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  int v12; // [rsp+78h] [rbp+28h] BYREF
  __int64 v13; // [rsp+80h] [rbp+30h] BYREF
  int v14; // [rsp+88h] [rbp+38h] BYREF

  if ( a2 == 433 )
  {
    LODWORD(v13) = 435;
    v4 = 0;
    if ( SHRestricted(REST_NOTRAYITEMSDISPLAY)
      || SHWindowsPolicy(&POLID_NoSetTaskbar, v6)
      || !IsPenWorkspaceAllowed()
      || !IsWindowsInkWorkspaceEnabled() )
    {
      v4 = 1;
    }
    v14 = 12;
    v9 = (unsigned __int16 *)&word_18030289C;
    v5 = &TRAYID_PenWorkspace;
    v10[0] = 433;
  }
  else
  {
    if ( a2 != 436 )
    {
      LODWORD(v8) = a2;
      wil::details::in1diag3::FailFast_UnexpectedMsg(
        retaddr,
        (void *)0x155,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\system.cpp",
        "Unknown TrayScaInfo Name ID: %d",
        v8);
    }
    LODWORD(v13) = 437;
    v4 = 0;
    if ( SHRestricted(REST_NOTRAYITEMSDISPLAY) || SHWindowsPolicy(&POLID_NoSetTaskbar, v3) )
    {
      v4 = 1;
    }
    v14 = 13;
    v9 = (unsigned __int16 *)&unk_18030286C;
    v5 = &TRAYID_VirtualTouchpad;
    v10[0] = 436;
  }
  LOBYTE(v12) = v4;
  Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::TrayScaInfo,int,int,bool,_GUID const &,unsigned short const (&)[2],int>(
    a1,
    v10,
    &v14,
    (char *)&v12,
    v5,
    v9,
    (unsigned int *)&v13);
  return a1;
}
