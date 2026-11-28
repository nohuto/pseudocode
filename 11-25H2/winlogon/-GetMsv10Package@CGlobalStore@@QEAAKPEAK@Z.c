/*
 * XREFs of ?GetMsv10Package@CGlobalStore@@QEAAKPEAK@Z @ 0x140037E4C
 * Callers:
 *     ?IsKnownAuthenticationPackage@CGlobalStore@@QEAAKKPEAH@Z @ 0x140037C28 (-IsKnownAuthenticationPackage@CGlobalStore@@QEAAKKPEAH@Z.c)
 *     ?GetNegotiatePackage@CGlobalStore@@QEAAKPEAK@Z @ 0x140037CE8 (-GetNegotiatePackage@CGlobalStore@@QEAAKPEAK@Z.c)
 *     ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z @ 0x14004CB30 (-AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDE.c)
 * Callees:
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     ?GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z @ 0x1400380F4 (-GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z.c)
 *     ?SetMsv10ProcessOptions@CGlobalStore@@QEAAJEK@Z @ 0x140045868 (-SetMsv10ProcessOptions@CGlobalStore@@QEAAJEK@Z.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x140068FC4 (IsWinStationConnectAndLockDesktopPresent.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AgentSessionsBaseSupport@@@details@wil@@QEAA_NXZ @ 0x1400759FC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_AgentSessionsBaseSupport@@@detail.c)
 */

__int64 __fastcall CGlobalStore::GetMsv10Package(CGlobalStore *this, unsigned int *a2)
{
  int v4; // esi
  ULONG v5; // eax
  CUser *v6; // rcx
  unsigned __int16 v7; // dx
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // rcx
  unsigned int v11; // edi
  __int64 v12; // rax
  NTSTATUS v13; // eax
  ULONG v15; // [rsp+20h] [rbp-58h]
  __int64 v16; // [rsp+30h] [rbp-48h] BYREF
  _STRING DestinationString; // [rsp+38h] [rbp-40h] BYREF
  char v18; // [rsp+90h] [rbp+18h] BYREF
  HANDLE LsaHandle; // [rsp+98h] [rbp+20h] BYREF

  v15 = 0;
  v18 = 0;
  DestinationString = 0LL;
  LsaHandle = 0LL;
  v4 = 0;
  v16 = 0LL;
  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16));
  if ( (*((_BYTE *)this + 180) & 2) == 0 )
  {
    v5 = CGlobalStore::GetLsaHandle(this, &LsaHandle);
    v15 = v5;
    if ( v5 )
    {
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v7 = 17;
LABEL_33:
        WPP_SF_d(*((_QWORD *)v6 + 2), v7, (__int64)&WPP_bba41b86eff236b897a2824d2759dac3_Traceguids, v5);
      }
    }
    else
    {
      RtlInitString(&DestinationString, "MICROSOFT_AUTHENTICATION_PACKAGE_V1_0");
      v8 = LsaLookupAuthenticationPackage(LsaHandle, &DestinationString, (PULONG)this + 23);
      if ( v8 >= 0 )
      {
        if ( !(unsigned __int8)IsWinStationConnectAndLockDesktopPresent(v10, v9)
          || !(unsigned __int8)WinStationIsSessionRemoteable(0LL, 0xFFFFFFFFLL, &v18) )
        {
          v18 = 0;
        }
        if ( (unsigned __int8)WinStationGetConnectionProperty(0xFFFFFFFFLL, &PROPERTY_TYPE_ALLOW_BLANK_PASSWORD, &v16) )
        {
          if ( *(_WORD *)v16 == 1 )
            v4 = *(_DWORD *)(v16 + 8);
          WinStationFreePropertyValue();
        }
        v11 = 32;
        v12 = *((_QWORD *)this + 40);
        if ( v12
          && (*(_DWORD *)(v12 + 248)
           || *(_DWORD *)(v12 + 148) == 3
           || (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_AgentSessionsBaseSupport>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_AgentSessionsBaseSupport>::GetImpl'::`2'::impl)
           && *(_DWORD *)(*((_QWORD *)this + 40) + 148LL) == 4)
          || RtlGetActiveConsoleId() == NtCurrentPeb()->SessionId && !v18
          || v4 )
        {
          v11 = 35;
        }
        v13 = CGlobalStore::SetMsv10ProcessOptions(this, 0, v11);
        if ( v13 < 0 )
        {
          v5 = RtlNtStatusToDosError(v13);
          v15 = v5;
          v6 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
          {
            v7 = 19;
            goto LABEL_33;
          }
        }
      }
      else
      {
        v5 = RtlNtStatusToDosError(v8);
        v15 = v5;
        v6 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v7 = 18;
          goto LABEL_33;
        }
      }
    }
  }
  if ( !v15 )
  {
    *((_DWORD *)this + 45) |= 2u;
    *a2 = *((_DWORD *)this + 23);
  }
  RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16));
  return v15;
}
