/*
 * XREFs of ?CheckAndUpdateOnScreenState@CInputDialExperienceManager@@AEAAX_K@Z @ 0x18022D690
 * Callers:
 *     ?OnMessage@CInputDialExperienceManager@@UEAAJI_K_J@Z @ 0x1800C97B0 (-OnMessage@CInputDialExperienceManager@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023658 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004FD38 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801DD710 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?OnInputDialOnScreenContactEnd@CInputDialExperienceManager@@UEAAJXZ @ 0x18022F190 (-OnInputDialOnScreenContactEnd@CInputDialExperienceManager@@UEAAJXZ.c)
 *     ?OnInputDialOnScreenContactStart@CInputDialExperienceManager@@UEAAJUtagPOINT@@UtagRECT@@@Z @ 0x18022F300 (-OnInputDialOnScreenContactStart@CInputDialExperienceManager@@UEAAJUtagPOINT@@UtagRECT@@@Z.c)
 */

void __fastcall CInputDialExperienceManager::CheckAndUpdateOnScreenState(
        CInputDialExperienceManager *this,
        unsigned int a2)
{
  unsigned __int16 v2; // di
  const char *v4; // r9
  __int64 v5; // rdx
  int v6; // eax
  int v7; // eax
  struct tagRECT v8; // [rsp+30h] [rbp-9h] BYREF
  struct tagPOINT v9[2]; // [rsp+40h] [rbp+7h] BYREF
  __int64 v10; // [rsp+50h] [rbp+17h]
  int v11; // [rsp+58h] [rbp+1Fh]
  _OWORD v12[2]; // [rsp+60h] [rbp+27h] BYREF
  __int64 v13; // [rsp+80h] [rbp+47h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+5Fh]

  v2 = a2;
  v10 = 0LL;
  v11 = 0;
  *(_OWORD *)&v9[0].x = 0LL;
  if ( !(unsigned int)GetInteractiveControlInfo(a2, v9) )
  {
    v5 = 1590LL;
LABEL_3:
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)v5,
      (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      v4);
    return;
  }
  if ( (v10 & 0x200000000LL) != 0 )
  {
    memset(v12, 0, sizeof(v12));
    v13 = 0LL;
    if ( !(unsigned int)GetInteractiveControlDeviceInfo(v2, v12) )
    {
      v5 = 1604LL;
      goto LABEL_3;
    }
    v8 = *(struct tagRECT *)((char *)v12 + 4);
    v7 = CInputDialExperienceManager::OnInputDialOnScreenContactStart(
           (CInputDialExperienceManager *)((char *)this + 24),
           *(struct tagPOINT *)&v9[0].y,
           &v8);
    if ( v7 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x646,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        (const char *)(unsigned int)v7);
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      "na",
      0x647u,
      "CheckAndUpdateOnScreenState: OnInputDialOnScreenContactStart(x=%d, y=%d)",
      v9[0].y,
      v9[1].x);
  }
  else if ( *((_BYTE *)this + 478) == 1 )
  {
    v6 = CInputDialExperienceManager::OnInputDialOnScreenContactEnd((CInputDialExperienceManager *)((char *)this + 24));
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x64D,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        (const char *)(unsigned int)v6);
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      "na",
      0x64Eu,
      "CheckAndUpdateOnScreenState: OnInputDialOnScreenContactEnd");
  }
}
