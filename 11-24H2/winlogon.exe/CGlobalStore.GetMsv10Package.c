/*
 * XREFs of ?GetMsv10Package@CGlobalStore@@QEAAKPEAK@Z
 * Callers:
 *     ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z
 *     ?GetNegotiatePackage@CGlobalStore@@QEAAKPEAK@Z
 *     ?IsKnownAuthenticationPackage@CGlobalStore@@QEAAKKPEAH@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AgentSessionsBaseSupport@@@details@wil@@QEAA_NXZ
 *     ?GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z
 *     ?SetMsv10ProcessOptions@CGlobalStore@@QEAAJEK@Z
 *     IsWinStationConnectAndLockDesktopPresent
 *     WPP_SF_d
 */

__int64 __fastcall CGlobalStore::GetMsv10Package(CGlobalStore *this, unsigned int *a2)
{
  int v4; // esi
  int v5; // eax
  WPP_TRACE_CONTROL_BLOCK *v6; // rcx
  unsigned __int16 v7; // dx
  int v8; // eax
  int v9; // edi
  __int64 v10; // rax
  NTSTATUS v11; // eax
  unsigned int v13; // [rsp+20h] [rbp-58h]
  __int64 v14; // [rsp+30h] [rbp-48h] BYREF
  _STRING DestinationString; // [rsp+38h] [rbp-40h] BYREF
  char v16; // [rsp+90h] [rbp+18h] BYREF
  HANDLE LsaHandle; // [rsp+98h] [rbp+20h] BYREF

  v13 = 0;
  v16 = 0;
  DestinationString = 0LL;
  LsaHandle = 0LL;
  v4 = 0;
  v14 = 0LL;
  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16));
  if ( (*((_BYTE *)this + 180) & 2) == 0 )
  {
    v5 = CGlobalStore::GetLsaHandle(this, &LsaHandle);
    v13 = v5;
    if ( v5 )
    {
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
        && WPP_GLOBAL_Control->Level >= 2u )
      {
        v7 = 17;
LABEL_33:
        WPP_SF_d(v6->Logger, v7, (__int64)&WPP_bba41b86eff236b897a2824d2759dac3_Traceguids, v5);
      }
    }
    else
    {
      RtlInitString(&DestinationString, "MICROSOFT_AUTHENTICATION_PACKAGE_V1_0");
      v8 = LsaLookupAuthenticationPackage(LsaHandle, &DestinationString, (PULONG)this + 23);
      if ( v8 >= 0 )
      {
        if ( !IsWinStationConnectAndLockDesktopPresent()
          || !(unsigned __int8)WinStationIsSessionRemoteable(0LL, 0xFFFFFFFFLL, (__int64)&v16) )
        {
          v16 = 0;
        }
        if ( (unsigned __int8)WinStationGetConnectionProperty(
                                0xFFFFFFFFLL,
                                (__int64)&PROPERTY_TYPE_ALLOW_BLANK_PASSWORD,
                                (__int64)&v14) )
        {
          if ( *(_WORD *)v14 == 1 )
          {
            v4 = *(_DWORD *)(v14 + 8);
          }
          WinStationFreePropertyValue();
        }
        v9 = 32;
        v10 = *((_QWORD *)this + 40);
        if ( v10
          && (*(_DWORD *)(v10 + 248)
           || *(_DWORD *)(v10 + 148) == 3
           || wil::details::FeatureImpl<__WilFeatureTraits_Feature_AgentSessionsBaseSupport>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AgentSessionsBaseSupport>::GetImpl'::`2'::impl)
           && *(_DWORD *)(*((_QWORD *)this + 40) + 148LL) == 4)
          || RtlGetActiveConsoleId() == NtCurrentPeb()->SessionId && !v16
          || v4 )
        {
          v9 = 35;
        }
        v11 = CGlobalStore::SetMsv10ProcessOptions(this, 0, v9);
        if ( v11 < 0 )
        {
          v5 = RtlNtStatusToDosError(v11);
          v13 = v5;
          v6 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
            && WPP_GLOBAL_Control->Level >= 5u )
          {
            v7 = 19;
            goto LABEL_33;
          }
        }
      }
      else
      {
        v5 = RtlNtStatusToDosError(v8);
        v13 = v5;
        v6 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
          && WPP_GLOBAL_Control->Level >= 2u )
        {
          v7 = 18;
          goto LABEL_33;
        }
      }
    }
  }
  if ( !v13 )
  {
    *((_DWORD *)this + 45) |= 2u;
    *a2 = *((_DWORD *)this + 23);
  }
  RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16));
  return v13;
}
