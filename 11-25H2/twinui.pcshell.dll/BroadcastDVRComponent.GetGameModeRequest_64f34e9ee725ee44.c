/*
 * XREFs of ?GetGameModeRequest@BroadcastDVRComponent@@AEAAXW4GameModeReason@@PEAUGameConfigInfo@@PEBGPEAU_RM_GAME_MODE_RESOURCE_REQUEST@@@Z
 * Callers:
 *     ?EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActiveAppInfo@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DxdbGameMode@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DxdbGameMode@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetGameModeRequest@BroadcastDVRComponent@@AEAAXW4GameModeReason@@PEAUGameConfigInfo@@PEAU_RM_GAME_MODE_RESOURCE_REQUEST@@@Z
 *     __security_check_cookie
 */

void __fastcall BroadcastDVRComponent::GetGameModeRequest(__int64 a1, int a2, __int64 a3, __int64 a4, __int64 a5)
{
  char v9; // bl
  int v10; // edx
  int LargestValidResourceRequest; // edi
  int v12; // eax
  char v13; // r8
  char v14; // r8
  unsigned int v15; // edx
  unsigned int v16; // eax
  char v17; // cl
  int v18; // [rsp+30h] [rbp-40h] BYREF
  int v19[8]; // [rsp+38h] [rbp-38h] BYREF
  __int64 v20; // [rsp+58h] [rbp-18h]
  int v21; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DxdbGameMode>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DxdbGameMode>::GetImpl'::`2'::impl);
  BroadcastDVRComponent::GetGameModeRequest(a1, a2, a3, a5);
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_DxdbGameMode>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DxdbGameMode>::GetImpl'::`2'::impl) )
  {
    return;
  }
  if ( !a4 )
  {
    return;
  }
  v18 = 44;
  v20 = 0LL;
  v21 = 0;
  memset(v19, 0, sizeof(v19));
  if ( (int)QueryDirectXDatabase(21LL, a4, 0LL, 0LL, (__int64)v19, (__int64)&v18) < 0 )
  {
    return;
  }
  if ( v18 != 44 )
  {
    return;
  }
  v9 = 1;
  if ( v19[0] != 1 )
  {
    return;
  }
  v10 = v19[1];
  if ( v19[1] )
  {
    RmGameModeInitializeResourceRequest(a5);
    LargestValidResourceRequest = RmGameModeGetLargestValidResourceRequest(a5);
    if ( LargestValidResourceRequest < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2798LL,
        (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
        (const char *)(LargestValidResourceRequest | 0x10000000u));
      return;
    }
    v10 = v19[1];
  }
  if ( (v10 & 1) != 0 )
  {
    v12 = v19[2];
    if ( *(_DWORD *)(a5 + 4) < v19[2] )
    {
      v12 = *(_DWORD *)(a5 + 4);
    }
    *(_DWORD *)(a5 + 4) = v12;
  }
  if ( (v10 & 2) != 0 )
  {
    *(_QWORD *)(a5 + 8) = *(_QWORD *)&v19[3];
  }
  if ( (v10 & 4) != 0 )
  {
    *(_DWORD *)(a5 + 16) = v19[5];
  }
  if ( (v10 & 8) != 0 )
  {
    *(_DWORD *)(a5 + 20) = v19[6];
  }
  if ( (v10 & 0x10) != 0 )
  {
    *(_DWORD *)(a5 + 24) = v19[7];
  }
  v13 = v20;
  if ( (v10 & 0x20) != 0 )
  {
    *(_DWORD *)(a5 + 28) = v20 & 1 | *(_DWORD *)(a5 + 28) & 0xFFFFFFFE;
  }
  if ( (v10 & 0x40) != 0 )
  {
    *(_DWORD *)(a5 + 28) = v13 & 2 | *(_DWORD *)(a5 + 28) & 0xFFFFFFFD;
  }
  if ( (v10 & 0x80u) != 0 )
  {
    *(_DWORD *)(a5 + 28) = v13 & 4 | *(_DWORD *)(a5 + 28) & 0xFFFFFFFB;
  }
  if ( (v10 & 0x100) != 0 )
  {
    *(_DWORD *)(a5 + 28) = v13 & 8 | *(_DWORD *)(a5 + 28) & 0xFFFFFFF7;
  }
  if ( (v10 & 0x200) != 0 )
  {
    *(_DWORD *)(a5 + 28) = v13 & 0x10 | *(_DWORD *)(a5 + 28) & 0xFFFFFFEF;
  }
  if ( (v10 & 0x400) != 0 )
  {
    *(_DWORD *)(a5 + 28) = v13 & 0x20 | *(_DWORD *)(a5 + 28) & 0xFFFFFFDF;
  }
  if ( (v10 & 0x800) != 0 )
  {
    *(_DWORD *)(a5 + 28) = v13 & 0x40 | *(_DWORD *)(a5 + 28) & 0xFFFFFFBF;
  }
  if ( (v10 & 0x1000) != 0 )
  {
    *(_DWORD *)(a5 + 28) = v13 & 0x80 | *(_DWORD *)(a5 + 28) & 0xFFFFFF7F;
  }
  if ( (v10 & 0x40000) != 0 )
  {
    *(_BYTE *)(a5 + 36) = v21;
  }
  v14 = BYTE4(v20);
  if ( (v10 & 0x2000) != 0 )
  {
    *(_DWORD *)(a5 + 32) = *(_DWORD *)(a5 + 32) & 0xFFFFFFFE | BYTE4(v20) & 1;
  }
  if ( (v10 & 0x4000) != 0 )
  {
    *(_DWORD *)(a5 + 32) = *(_DWORD *)(a5 + 32) & 0xFFFFFFFD | v14 & 2;
  }
  if ( (v10 & 0x8000) != 0 )
  {
    *(_DWORD *)(a5 + 32) = *(_DWORD *)(a5 + 32) & 0xFFFFFFFB | v14 & 4;
  }
  if ( (v10 & 0x10000) != 0 )
  {
    *(_DWORD *)(a5 + 32) = *(_DWORD *)(a5 + 32) & 0xFFFFFFF7 | v14 & 8;
  }
  if ( (v10 & 0x20000) != 0 )
  {
    *(_DWORD *)(a5 + 32) = *(_DWORD *)(a5 + 32) & 0xFFFFFFEF | v14 & 0x10;
  }
  if ( (unsigned int)(*(_DWORD *)(a5 + 16) - 2) > 8 )
  {
    *(_DWORD *)(a5 + 16) = 10;
  }
  v15 = *(_DWORD *)(a5 + 20);
  if ( v15 || (v16 = *(_DWORD *)(a5 + 24)) != 0 )
  {
    v16 = *(_DWORD *)(a5 + 24);
    if ( v15 > 0x64 || (v17 = 0, v16 > 0x64) )
    {
      v16 = *(_DWORD *)(a5 + 24);
      v17 = 0;
      goto LABEL_59;
    }
  }
  else
  {
    v17 = 1;
  }
  v9 = 0;
LABEL_59:
  if ( v17 || v9 || v15 + v16 > 0x64 )
  {
    *(_DWORD *)(a5 + 20) = 50;
    *(_DWORD *)(a5 + 24) = 30;
  }
}
