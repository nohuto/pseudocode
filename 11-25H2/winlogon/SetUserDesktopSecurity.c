/*
 * XREFs of SetUserDesktopSecurity @ 0x140042A30
 * Callers:
 *     ?SetUserDesktopSecurity@CSession@@QEAAKW4_DESKTOPID@@PEAX@Z @ 0x1400429F8 (-SetUserDesktopSecurity@CSession@@QEAAKW4_DESKTOPID@@PEAX@Z.c)
 *     CreatePrimaryTerminal @ 0x1400616F0 (CreatePrimaryTerminal.c)
 * Callees:
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     DeleteSecurityDescriptor @ 0x14000DBE0 (DeleteSecurityDescriptor.c)
 *     CreateSecurityDescriptor @ 0x14000ECC0 (CreateSecurityDescriptor.c)
 *     __security_check_cookie @ 0x140065F10 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AgentSessionsBaseSupport@@@details@wil@@QEAA_NXZ @ 0x1400759FC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_AgentSessionsBaseSupport@@@detail.c)
 */

__int64 __fastcall SetUserDesktopSecurity(HANDLE hObj, void *a2)
{
  unsigned int v3; // ebx
  __int64 v4; // rcx
  unsigned int v5; // ebx
  __int64 v6; // rax
  __int64 v7; // rcx
  void *SecurityDescriptor; // rax
  void *v9; // rbx
  DWORD v10; // eax
  DWORD LastError; // eax
  DWORD v13; // [rsp+24h] [rbp-B4h]
  DWORD pSIRequested; // [rsp+28h] [rbp-B0h] BYREF
  PSID v15; // [rsp+30h] [rbp-A8h] BYREF
  int v16; // [rsp+38h] [rbp-A0h]
  _BYTE v17[4]; // [rsp+3Ch] [rbp-9Ch]
  PSID v18; // [rsp+40h] [rbp-98h]
  int v19; // [rsp+48h] [rbp-90h]
  char v20; // [rsp+4Ch] [rbp-8Ch]
  PSID v21; // [rsp+50h] [rbp-88h]
  int v22; // [rsp+58h] [rbp-80h]
  char v23; // [rsp+5Ch] [rbp-7Ch]
  PSID v24; // [rsp+60h] [rbp-78h]
  int v25; // [rsp+68h] [rbp-70h]
  char v26; // [rsp+6Ch] [rbp-6Ch]
  PSID v27; // [rsp+70h] [rbp-68h]
  int v28; // [rsp+78h] [rbp-60h]
  char v29; // [rsp+7Ch] [rbp-5Ch]
  PSID v30; // [rsp+80h] [rbp-58h]
  int v31; // [rsp+88h] [rbp-50h]
  char v32; // [rsp+8Ch] [rbp-4Ch]

  pSIRequested = 0;
  v13 = 0;
  v15 = g_pSidAnyPackage;
  v16 = 983295;
  v17[0] = 0;
  v18 = g_pSidAnyRestrictedPackage;
  v19 = 983295;
  v20 = 0;
  v21 = g_pSidSystem;
  v22 = 983551;
  v23 = 0;
  v24 = g_pSidAdmin;
  v25 = 536871111;
  v26 = 0;
  v27 = g_pSidRestricted;
  v28 = 983551;
  v29 = 0;
  if ( NtCurrentPeb()->SessionId )
  {
    v3 = 6;
    v30 = g_pSidWindowManager;
    v31 = 983551;
    v32 = 0;
  }
  else
  {
    v3 = 5;
  }
  v4 = 2LL * v3;
  v5 = v3 + 1;
  *(&v15 + v4) = g_pSidFontDriverHost;
  *(_DWORD *)&v17[8 * v4 - 4] = 983551;
  v17[8 * v4] = 0;
  if ( a2 )
  {
    v6 = 2LL * v5++;
    *(&v15 + v6) = a2;
    *(_DWORD *)&v17[8 * v6 - 4] = 983551;
    v17[8 * v6] = 0;
  }
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_AgentSessionsBaseSupport>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_AgentSessionsBaseSupport>::GetImpl'::`2'::impl) )
  {
    v7 = 2LL * v5++;
    *(&v15 + v7) = g_pSidAgentPlatformUser;
    *(_DWORD *)&v17[8 * v7 - 4] = 983551;
    v17[8 * v7] = 0;
  }
  SecurityDescriptor = CreateSecurityDescriptor((__int64)&v15, v5);
  v9 = SecurityDescriptor;
  if ( SecurityDescriptor )
  {
    pSIRequested = 4;
    if ( !SetUserObjectSecurity(hObj, &pSIRequested, SecurityDescriptor) )
    {
      LastError = GetLastError();
      v13 = LastError;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x1Fu,
          (__int64)&WPP_53bf123aa23a34df1d37758faf7aea98_Traceguids,
          LastError);
      }
    }
    DeleteSecurityDescriptor(v9);
  }
  else
  {
    v10 = GetLastError();
    v13 = v10;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Eu,
        (__int64)&WPP_53bf123aa23a34df1d37758faf7aea98_Traceguids,
        v10);
    }
  }
  return v13;
}
