/*
 * XREFs of ?_AddGhostStatus@CImmersiveWindowCollection@CImmersiveApp@@AEAAXW4GHOST_STATUS@@@Z
 * Callers:
 *     ?AddGhostStatusFlag@CImmersiveApp@@UEAAJW4__MIDL___MIDL_itf_shpriv_core_0000_0334_0004@@@Z
 *     ?HandleSessionIdleStateChanged@CImmersiveApp@@UEAAXW4SESSION_IDLE_STATE@@@Z
 *     ?ReconcileVisibility@CImmersiveWindowCollection@CImmersiveApp@@QEAAJXZ
 *     ?SetViewPosition@CImmersiveApp@@UEAAJPEAUIApplicationViewPosition@@PEBUAPPLICATION_VIEW_DATA_UPDATE@@PEAUIApplicationViewTitlebarConfiguration@@W4SET_IMM_APP_POS@@W4SESSION_IDLE_STATE@@PEAPEAXPEAUAPPLICATION_FRAME_CHROME_CHANGE_DATA@@W4APPLICATION_VIEW_CLOAK_TYPE@@W4ZBID@@@Z
 *     ?ShowSystemVisual@CImmersiveWindowCollection@CImmersiveApp@@QEAAXW4__MIDL___MIDL_itf_shpriv_core_0000_0334_0001@@W4GHOST_STATUS@@@Z
 * Callees:
 *     ??$GhostStatusChange@AEAPEAGAEAKAEAW4GHOST_STATUS@@AEAW41@@IamTraceLogging@@SAXAEAPEAGAEAKAEAW4GHOST_STATUS@@2@Z
 *     ?ClearVisibilityOverride@CImmersiveWindowCollection@CImmersiveApp@@QEAAJW4VisibilityOverrideSource@@@Z
 *     ?SetVisibilityOverride@CImmersiveWindowCollection@CImmersiveApp@@QEAAJW4ViewVisibilityState@@W4VisibilityOverrideSource@@@Z
 *     WPP_SF_LSdL
 */

__int64 __fastcall CImmersiveApp::CImmersiveWindowCollection::_AddGhostStatus(__int64 a1, int a2)
{
  int v4; // ebx
  int v5; // esi
  __int64 v6; // rcx
  __int64 result; // rax
  __int64 v8; // r8
  int v9; // [rsp+28h] [rbp-30h]
  int v10; // [rsp+30h] [rbp-28h]
  int v11; // [rsp+60h] [rbp+8h] BYREF
  int v12; // [rsp+68h] [rbp+10h] BYREF

  if ( (*(_BYTE *)(*(_QWORD *)&WPP_GLOBAL_Control + 28LL) & 1) != 0
    && *(_BYTE *)(*(_QWORD *)&WPP_GLOBAL_Control + 25LL) >= 4u )
  {
    v8 = *(_QWORD *)(a1 + 152);
    v10 = *(_DWORD *)(a1 + 204);
    v9 = *(_DWORD *)(v8 + 584);
    WPP_SF_LSdL(
      *(_QWORD *)(*(_QWORD *)&WPP_GLOBAL_Control + 16LL),
      0x16u,
      v8,
      a2,
      *(const wchar_t **)(v8 + 576),
      v9,
      v10);
  }
  v11 = *(_DWORD *)(a1 + 204);
  v4 = v11;
  v5 = a2 | v11;
  *(_DWORD *)(a1 + 204) = a2 | v11;
  v6 = *(_QWORD *)(a1 + 152);
  v12 = v5;
  IamTraceLogging::GhostStatusChange<unsigned short * &,unsigned long &,enum GHOST_STATUS &,enum GHOST_STATUS &>(
    (const WCHAR **)(v6 + 576),
    (int *)(v6 + 584),
    &v11,
    &v12);
  result = v4 ^ (unsigned int)v5;
  if ( (((unsigned __int8)v4 ^ (unsigned __int8)v5) & 2) != 0 )
  {
    if ( (v5 & 2) != 0 )
    {
      return CImmersiveApp::CImmersiveWindowCollection::SetVisibilityOverride(
               (CImmersiveApp::CImmersiveWindowCollection *)a1,
               0,
               2u);
    }
    else
    {
      return CImmersiveApp::CImmersiveWindowCollection::ClearVisibilityOverride((__int64 **)a1, 2u);
    }
  }
  return result;
}
