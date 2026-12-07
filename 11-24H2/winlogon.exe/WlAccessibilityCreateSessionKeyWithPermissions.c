/*
 * XREFs of ?WlAccessibilityCreateSessionKeyWithPermissions@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAPEAUHKEY__@@@Z
 * Callers:
 *     ?WlAccessibilityOnCtrlWinEnter@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 *     ?WlAccessibilityOnLogon@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 *     ?WlAccessibilityOnStartOSK@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 *     ?WlAccessibilityOnTabletLaunchAT@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 *     ?WlAccessibilityOnWinPlus@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 *     ?WlAccessibilityOnWinU@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_2045735225@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_2045735225@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonCorrectnessFixes@@@details@wil@@QEAA_NXZ
 *     ?WlAccessibilitypAclKeyForUser@@YAKPEAUHKEY__@@PEAX1@Z
 *     ?WlAccessibilitypAclKeyForUser@@YAKPEAUHKEY__@@PEAX@Z
 *     ?WlAccessibilitypCreateSATKey@@YAKHKKPEAPEAUHKEY__@@@Z
 *     WPP_SF_d
 */

__int64 __fastcall WlAccessibilityCreateSessionKeyWithPermissions(struct _WLSM_GLOBAL_CONTEXT *a1, HKEY *a2)
{
  unsigned int v4; // ebx
  char IsEnabled; // al
  __int64 v6; // rbx
  int v7; // eax
  HKEY hKey; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  hKey = 0LL;
  v4 = WlAccessibilitypCreateSATKey(1, *(_DWORD *)(*((_QWORD *)a1 + 2) + 88LL), 0xF003Fu, &hKey);
  if ( v4 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x37u,
        (__int64)&WPP_2d3d423c4cde33b404e7eac433d862bb_Traceguids,
        v4);
    }
  }
  else if ( *((_QWORD *)a1 + 4)
         && ((IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_2045735225>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_2045735225>::GetImpl'::`2'::impl),
              v6 = *((_QWORD *)a1 + 4),
              !IsEnabled)
           ? (v7 = WlAccessibilitypAclKeyForUser(hKey, *(void **)(v6 + 160)))
           : (wil::details::FeatureImpl<__WilFeatureTraits_Feature_2045735225>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_2045735225>::GetImpl'::`2'::impl),
              v7 = WlAccessibilitypAclKeyForUser(hKey, *(void **)(*((_QWORD *)a1 + 4) + 160LL), *(PSID *)(v6 + 168))),
             (v4 = v7) != 0) )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x38u,
        (__int64)&WPP_2d3d423c4cde33b404e7eac433d862bb_Traceguids,
        v7);
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::GetImpl'::`2'::impl) )
    {
      RegCloseKey(hKey);
    }
  }
  else
  {
    *a2 = hKey;
  }
  return v4;
}
