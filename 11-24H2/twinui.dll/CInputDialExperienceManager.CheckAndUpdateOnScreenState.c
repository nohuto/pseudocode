/*
 * XREFs of ?CheckAndUpdateOnScreenState@CInputDialExperienceManager@@AEAAX_K@Z
 * Callers:
 *     ?OnMessage@CInputDialExperienceManager@@UEAAJI_K_J@Z
 * Callees:
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?OnInputDialOnScreenContactEnd@CInputDialExperienceManager@@UEAAJXZ
 *     ?OnInputDialOnScreenContactStart@CInputDialExperienceManager@@UEAAJUtagPOINT@@UtagRECT@@@Z
 *     __security_check_cookie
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
  if ( !(unsigned int)GetInteractiveControlInfo(a2, (__int64)v9) )
  {
    v5 = 1590LL;
LABEL_3:
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)v5,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      v4);
    return;
  }
  if ( (v10 & 0x200000000LL) != 0 )
  {
    memset(v12, 0, sizeof(v12));
    v13 = 0LL;
    if ( !(unsigned int)GetInteractiveControlDeviceInfo(v2, (__int64)v12) )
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
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1606LL,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        (const char *)(unsigned int)v7);
    }
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      "na",
      1607,
      "CheckAndUpdateOnScreenState: OnInputDialOnScreenContactStart(x=%d, y=%d)",
      v9[0].y,
      v9[1].x);
  }
  else if ( *((_BYTE *)this + 478) == 1 )
  {
    v6 = CInputDialExperienceManager::OnInputDialOnScreenContactEnd((CInputDialExperienceManager *)((char *)this + 24));
    if ( v6 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1613LL,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        (const char *)(unsigned int)v6);
    }
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      "na",
      1614,
      "CheckAndUpdateOnScreenState: OnInputDialOnScreenContactEnd");
  }
}
