/*
 * XREFs of ?SetDefaultWinstaSecurity@@YAKPEAUHWINSTA__@@PEAPEAX@Z @ 0x140061410
 * Callers:
 *     CreatePrimaryTerminal @ 0x1400616F0 (CreatePrimaryTerminal.c)
 * Callees:
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x140005A90 (-WLAlloc@@YAPEAX_K@Z.c)
 *     ?AceListSetWinstaSecurity@@YAKPEAUHWINSTA__@@PEAXH@Z @ 0x14000DCC0 (-AceListSetWinstaSecurity@@YAKPEAUHWINSTA__@@PEAXH@Z.c)
 *     UHHeapFree @ 0x140031830 (UHHeapFree.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AgentSessionsBaseSupport@@@details@wil@@QEAA_NXZ @ 0x1400759FC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_AgentSessionsBaseSupport@@@detail.c)
 */

__int64 __fastcall SetDefaultWinstaSecurity(HWINSTA hObj, void **a2)
{
  _QWORD *v4; // rbx
  LPVOID v5; // rax
  PSID v7; // rdx
  __int64 v8; // rcx
  PSID v9; // rcx
  __int64 v10; // rdx
  PSID v11; // rcx
  __int64 v12; // rdx
  PSID v13; // rcx
  __int64 v14; // rdx
  PSID v15; // rcx
  __int64 v16; // rdx
  PSID v17; // rcx
  __int64 v18; // rdx
  PSID v19; // rcx
  __int64 v20; // rdx
  PSID v21; // rcx
  __int64 v22; // rdx
  PSID v23; // rcx
  __int64 v24; // rdx
  PSID v25; // rcx
  __int64 v26; // rdx
  PSID v27; // rcx
  __int64 v28; // rdx
  PSID v29; // rcx
  __int64 v30; // rdx
  PSID v31; // rcx
  __int64 v32; // rdx
  PSID v33; // rcx
  __int64 v34; // rdx
  _DWORD *v35; // [rsp+40h] [rbp+18h] BYREF

  v35 = WLAlloc(0x18uLL);
  v4 = v35;
  if ( v35 )
  {
    v5 = WLAlloc(0x140uLL);
    v4[2] = v5;
    if ( v5 )
    {
      *(_DWORD *)v4 = 20;
      *((_DWORD *)v4 + 1) = 0;
    }
    else
    {
      UHHeapFree((void **)&v35);
      v4 = v35;
    }
  }
  if ( !v4 )
    return 14LL;
  *a2 = v4;
  v7 = g_pSidAnyPackage;
  v8 = v4[2] + 16LL * (unsigned int)(*((_DWORD *)v4 + 1))++;
  *(_QWORD *)v8 = v7;
  *(_DWORD *)(v8 + 8) = 131879;
  *(_BYTE *)(v8 + 12) = 4;
  v9 = g_pSidAnyPackage;
  v10 = v4[2] + 16LL * (unsigned int)(*((_DWORD *)v4 + 1))++;
  *(_QWORD *)v10 = v9;
  *(_DWORD *)(v10 + 8) = -1610612736;
  *(_BYTE *)(v10 + 12) = 11;
  v11 = g_pSidAnyRestrictedPackage;
  v12 = v4[2] + 16LL * (unsigned int)(*((_DWORD *)v4 + 1))++;
  *(_QWORD *)v12 = v11;
  *(_DWORD *)(v12 + 8) = 131879;
  *(_BYTE *)(v12 + 12) = 4;
  v13 = g_pSidAnyRestrictedPackage;
  v14 = v4[2] + 16LL * (unsigned int)(*((_DWORD *)v4 + 1))++;
  *(_QWORD *)v14 = v13;
  *(_DWORD *)(v14 + 8) = -1610612736;
  *(_BYTE *)(v14 + 12) = 11;
  v15 = g_pSidSystem;
  v16 = v4[2] + 16LL * (unsigned int)(*((_DWORD *)v4 + 1))++;
  *(_QWORD *)v16 = v15;
  *(_DWORD *)(v16 + 8) = 983935;
  *(_BYTE *)(v16 + 12) = 4;
  v17 = g_pSidSystem;
  v18 = v4[2] + 16LL * (unsigned int)(*((_DWORD *)v4 + 1))++;
  *(_QWORD *)v18 = v17;
  *(_DWORD *)(v18 + 8) = -268435456;
  *(_BYTE *)(v18 + 12) = 11;
  v19 = g_pSidAdmin;
  v20 = v4[2] + 16LL * (unsigned int)(*((_DWORD *)v4 + 1))++;
  *(_QWORD *)v20 = v19;
  *(_DWORD *)(v20 + 8) = 131430;
  *(_BYTE *)(v20 + 12) = 4;
  v21 = g_pSidAdmin;
  v22 = v4[2] + 16LL * (unsigned int)(*((_DWORD *)v4 + 1))++;
  *(_QWORD *)v22 = v21;
  *(_DWORD *)(v22 + 8) = 536871111;
  *(_BYTE *)(v22 + 12) = 11;
  v23 = g_pSidRestricted;
  v24 = v4[2] + 16LL * (unsigned int)(*((_DWORD *)v4 + 1))++;
  *(_QWORD *)v24 = v23;
  *(_DWORD *)(v24 + 8) = 983935;
  *(_BYTE *)(v24 + 12) = 4;
  v25 = g_pSidRestricted;
  v26 = v4[2] + 16LL * (unsigned int)(*((_DWORD *)v4 + 1))++;
  *(_QWORD *)v26 = v25;
  *(_DWORD *)(v26 + 8) = -268435456;
  *(_BYTE *)(v26 + 12) = 11;
  if ( NtCurrentPeb()->SessionId )
  {
    v27 = g_pSidWindowManager;
    v28 = v4[2] + 16LL * (unsigned int)(*((_DWORD *)v4 + 1))++;
    *(_QWORD *)v28 = v27;
    *(_DWORD *)(v28 + 8) = 983935;
    *(_BYTE *)(v28 + 12) = 4;
  }
  v29 = g_pSidFontDriverHost;
  v30 = v4[2] + 16LL * (unsigned int)(*((_DWORD *)v4 + 1))++;
  *(_QWORD *)v30 = v29;
  *(_DWORD *)(v30 + 8) = -1610612736;
  *(_BYTE *)(v30 + 12) = 4;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_AgentSessionsBaseSupport>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_AgentSessionsBaseSupport>::GetImpl'::`2'::impl) )
  {
    v31 = g_pSidAgentPlatformUser;
    v32 = v4[2] + 16LL * (unsigned int)(*((_DWORD *)v4 + 1))++;
    *(_QWORD *)v32 = v31;
    *(_DWORD *)(v32 + 8) = 983935;
    *(_BYTE *)(v32 + 12) = 4;
    v33 = g_pSidAgentPlatformUser;
    v34 = v4[2] + 16LL * (unsigned int)(*((_DWORD *)v4 + 1))++;
    *(_QWORD *)v34 = v33;
    *(_DWORD *)(v34 + 8) = -268435456;
    *(_BYTE *)(v34 + 12) = 11;
  }
  v35[2] = *((_DWORD *)v4 + 1);
  return AceListSetWinstaSecurity(hObj, *a2, 0);
}
