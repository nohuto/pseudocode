/*
 * XREFs of CreateTrayScaInfo @ 0x1800C2F4C
 * Callers:
 *     ?GetTrayScaInfo@SystemIconListItem@NotificationsDataModel@SystemSettings@@AEAAPEAVTrayScaInfo@23@XZ @ 0x1800C34D0 (-GetTrayScaInfo@SystemIconListItem@NotificationsDataModel@SystemSettings@@AEAAPEAVTrayScaInfo@23.c)
 * Callees:
 *     ??$Make@VTrayScaInfo@NotificationsDataModel@SystemSettings@@HH_NAEBU_GUID@@AEAY01$$CBGH@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTrayScaInfo@NotificationsDataModel@SystemSettings@@@12@$$QEAH0$$QEA_NAEBU_GUID@@AEAY01$$CBG0@Z @ 0x1800BF0A0 (--$Make@VTrayScaInfo@NotificationsDataModel@SystemSettings@@HH_NAEBU_GUID@@AEAY01$$CBGH@Details@.c)
 *     ?FailFast_UnexpectedMsg@in1diag3@details@wil@@YAXPEAXIPEBD1ZZ @ 0x1800C3254 (-FailFast_UnexpectedMsg@in1diag3@details@wil@@YAXPEAXIPEBD1ZZ.c)
 *     IsPenWorkspaceAllowed @ 0x1800C37E8 (IsPenWorkspaceAllowed.c)
 *     IsWindowsInkWorkspaceEnabled @ 0x1800C3874 (IsWindowsInkWorkspaceEnabled.c)
 */

__int64 *__fastcall CreateTrayScaInfo(__int64 *a1, int a2)
{
  const CHAR *v3; // rdx
  char v4; // bl
  GUID *v5; // rax
  const CHAR *v6; // rdx
  char *v8; // [rsp+20h] [rbp-30h]
  unsigned __int16 *v9; // [rsp+28h] [rbp-28h]
  unsigned int v10[4]; // [rsp+40h] [rbp-10h] BYREF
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
      || !(unsigned __int8)IsPenWorkspaceAllowed()
      || !(unsigned __int8)IsWindowsInkWorkspaceEnabled() )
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
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\system.cpp",
        "Unknown TrayScaInfo Name ID: %d",
        v8);
    }
    LODWORD(v13) = 437;
    v4 = 0;
    if ( SHRestricted(REST_NOTRAYITEMSDISPLAY) || SHWindowsPolicy(&POLID_NoSetTaskbar, v3) )
      v4 = 1;
    v14 = 13;
    v9 = (unsigned __int16 *)&unk_18030286C;
    v5 = &TRAYID_VirtualTouchpad;
    v10[0] = 436;
  }
  LOBYTE(v12) = v4;
  Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::TrayScaInfo,int,int,bool,_GUID const &,unsigned short const (&)[2],int>(
    a1,
    v10,
    (unsigned int *)&v14,
    (bool *)&v12,
    v5,
    v9,
    (unsigned int *)&v13);
  return a1;
}
