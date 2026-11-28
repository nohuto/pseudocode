/*
 * XREFs of CreateTrayScaInfo @ 0x18011C648
 * Callers:
 *     ?GetTrayScaInfo@SystemIconListItem@NotificationsDataModel@SystemSettings@@AEAAPEAVTrayScaInfo@23@XZ @ 0x18011CC00 (-GetTrayScaInfo@SystemIconListItem@NotificationsDataModel@SystemSettings@@AEAAPEAVTrayScaInfo@23.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DA6C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Make@VTrayScaInfo@NotificationsDataModel@SystemSettings@@HH_NAEBU_GUID@@AEAY01$$CBGH@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTrayScaInfo@NotificationsDataModel@SystemSettings@@@12@$$QEAH0$$QEA_NAEBU_GUID@@AEAY01$$CBG0@Z @ 0x1801188F0 (--$Make@VTrayScaInfo@NotificationsDataModel@SystemSettings@@HH_NAEBU_GUID@@AEAY01$$CBGH@Details@.c)
 *     ?FailFast_UnexpectedMsg@in1diag3@details@wil@@YAXPEAXIPEBD1ZZ @ 0x18011C984 (-FailFast_UnexpectedMsg@in1diag3@details@wil@@YAXPEAXIPEBD1ZZ.c)
 *     IsPenWorkspaceAllowed @ 0x18011CF8C (IsPenWorkspaceAllowed.c)
 */

_QWORD *__fastcall CreateTrayScaInfo(_QWORD *a1, int a2)
{
  const CHAR *v3; // rdx
  char v4; // bl
  __int128 *v5; // rax
  const CHAR *v6; // rdx
  HRESULT v7; // eax
  char *v9; // [rsp+20h] [rbp-30h]
  void *v10; // [rsp+28h] [rbp-28h]
  int v11[4]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  DWORD pdwValue; // [rsp+78h] [rbp+28h] BYREF
  int v14; // [rsp+80h] [rbp+30h] BYREF
  int v15; // [rsp+88h] [rbp+38h] BYREF

  if ( a2 == 433 )
  {
    v14 = 435;
    v4 = 0;
    if ( SHRestricted(REST_NOTRAYITEMSDISPLAY)
      || SHWindowsPolicy(&POLID_NoSetTaskbar, v6)
      || !(unsigned __int8)IsPenWorkspaceAllowed() )
    {
      goto LABEL_14;
    }
    pdwValue = 1;
    v7 = SLGetWindowsInformationDWORD(L"WindowsInkWorkspace-Enabled", &pdwValue);
    if ( v7 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        45LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\system.cpp",
        (const char *)(unsigned int)v7);
    if ( !pdwValue )
LABEL_14:
      v4 = 1;
    v15 = 12;
    v10 = &unk_1803807D8;
    v5 = (__int128 *)&TRAYID_PenWorkspace;
    v11[0] = 433;
  }
  else
  {
    if ( a2 != 436 )
    {
      LODWORD(v9) = a2;
      wil::details::in1diag3::FailFast_UnexpectedMsg(
        retaddr,
        (void *)0x155,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\system.cpp",
        "Unknown TrayScaInfo Name ID: %d",
        v9);
    }
    v14 = 437;
    v4 = 0;
    if ( SHRestricted(REST_NOTRAYITEMSDISPLAY) || SHWindowsPolicy(&POLID_NoSetTaskbar, v3) )
      v4 = 1;
    v15 = 13;
    v10 = &unk_1803807DC;
    v5 = (__int128 *)&TRAYID_VirtualTouchpad;
    v11[0] = 436;
  }
  LOBYTE(pdwValue) = v4;
  Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::TrayScaInfo,int,int,bool,_GUID const &,unsigned short const (&)[2],int>(
    a1,
    v11,
    &v15,
    (char *)&pdwValue,
    v5,
    (__int64)v10,
    &v14);
  return a1;
}
