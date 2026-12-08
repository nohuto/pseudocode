/*
 * XREFs of ?_DelayStartTabtip@CServiceModule@@IEAA_NK@Z
 * Callers:
 *     ?OnSessionLogon@CServiceModule@@QEAAXK_N@Z
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TSR61092462@@@details@wil@@QEAA_NXZ
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?AddDaclAce@StringSd@@QEAAJPEBG@Z
 *     ?Allow@StringAce@@YAPEAGPEBGK@Z
 *     ?CreateEventInSession@@YAPEAXKPEAGKHHPEAX@Z
 *     ?EnsureSize@?$CPbPreallocArray@USessionDelayHandles@CServiceModule@@$09@@IEAAJIH@Z
 *     ?GetLogonSessionSid@@YAJPEAXPEAPEAG@Z
 *     ?GetSecurityDescriptor@StringSd@@QEAAJPEAPEAX@Z
 *     ?Remove@?$CPbPreallocArray@USessionDelayHandles@CServiceModule@@$09@@QEAAJI@Z
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ
 *     ?SetGroup@StringSd@@QEAAJPEBG@Z
 *     ?SetOwner@StringSd@@QEAAJPEBG@Z
 */

// Hidden C++ exception states: #wind=4
char __fastcall CServiceModule::_DelayStartTabtip(CServiceModule *this, unsigned int a2)
{
  const unsigned __int16 *v4; // rdx
  const char *v5; // r9
  char v6; // si
  HANDLE EventInSession; // r14
  const unsigned __int16 *v8; // rdx
  unsigned __int16 *v9; // rax
  __int64 v10; // rdi
  unsigned __int16 *v11; // rax
  __int64 v12; // rbx
  __int64 v13; // r8
  _QWORD *v14; // rax
  void *v15; // rbx
  unsigned int v16; // ecx
  unsigned int v17; // r15d
  __int64 v18; // rcx
  ULONG dwMilliseconds; // [rsp+20h] [rbp-40h]
  HLOCAL v21[2]; // [rsp+30h] [rbp-30h] BYREF
  LPCWSTR v22[2]; // [rsp+40h] [rbp-20h] BYREF
  __int16 v23; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  HLOCAL hMem; // [rsp+A0h] [rbp+40h] BYREF
  HANDLE phToken; // [rsp+A8h] [rbp+48h] BYREF

  v6 = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      2239LL,
      (__int64)"drivers\\tablet\\platform\\pen\\penservice\\penservice.cpp",
      v5);
  }
  v22[0] = 0LL;
  v22[1] = 0LL;
  v23 = 0;
  EventInSession = 0LL;
  if ( (int)StringSd::SetOwner((StringSd *)v22, v4) >= 0 && (int)StringSd::SetGroup((StringSd *)v22, v8) >= 0 )
  {
    v9 = StringAce::Allow((StringAce *)L"SY", (const unsigned __int16 *)0x1F0003);
    v10 = (__int64)v9;
    hMem = v9;
    if ( v9 && (int)StringSd::AddDaclAce((StringSd *)v22, v9) >= 0 )
    {
      phToken = 0LL;
      v21[0] = 0LL;
      if ( WTSQueryUserToken(a2, &phToken) && (int)GetLogonSessionSid(phToken, (LPWSTR *)v21) >= 0 )
      {
        v11 = StringAce::Allow((StringAce *)v21[0], (const unsigned __int16 *)0x1F0003);
        v12 = (__int64)v11;
        v21[1] = v11;
        if ( v11 && (int)StringSd::AddDaclAce((StringSd *)v22, v11) >= 0 )
        {
          hMem = 0LL;
          if ( StringSd::GetSecurityDescriptor(v22, &hMem) >= 0 )
          {
            EventInSession = CreateEventInSession(a2, L"ShellDesktopSwitchEvent", v13, 1, dwMilliseconds, hMem);
          }
          LocalFree(hMem);
        }
        operator delete[](v12);
      }
      SH<void *,SH_HANDLE>::Reset(&phToken);
      LocalFree(v21[0]);
    }
    operator delete[](v10);
    if ( EventInSession )
    {
      v14 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
      v15 = v14;
      if ( v14 )
      {
        *v14 = EventInSession;
        *((_DWORD *)v14 + 2) = a2;
        v14[2] = this;
        v16 = *((_DWORD *)this + 143);
        v17 = v16 + 1;
        if ( v16 + 1 < v16
          || (int)CPbPreallocArray<CServiceModule::SessionDelayHandles,10>::EnsureSize((unsigned int *)this + 100, v17) < 0 )
        {
          operator delete((__int64)v15);
        }
        else
        {
          *((_DWORD *)this + 143) = v17;
          v18 = 16LL * (v17 - 1);
          *(_QWORD *)(v18 + *((_QWORD *)this + 70)) = EventInSession;
          if ( RegisterWaitForSingleObject(
                 (PHANDLE)(*((_QWORD *)this + 70) + 8LL + v18),
                 EventInSession,
                 (WAITORTIMERCALLBACK)CServiceModule::s_LogonCallback,
                 v15,
                 0xEA60u,
                 8u) )
          {
            EventInSession = 0LL;
            v6 = 1;
          }
          else
          {
            operator delete((__int64)v15);
            CPbPreallocArray<CServiceModule::SessionDelayHandles,10>::Remove((__int64)this + 400, v17 - 1);
          }
        }
      }
      CloseHandle(EventInSession);
    }
  }
  operator delete((__int64)v22[0]);
  return v6;
}
