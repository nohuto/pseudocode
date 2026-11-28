/*
 * XREFs of ?WlAccessibilitypAclKeyForUser@@YAKPEAUHKEY__@@PEAX1@Z @ 0x14006F998
 * Callers:
 *     ?WlAccessibilityCreateSessionKeyWithPermissions@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAPEAUHKEY__@@@Z @ 0x140005918 (-WlAccessibilityCreateSessionKeyWithPermissions@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     ?WlAccessibilitypAclKeyForUser@@YAKPEAUHKEY__@@PEAX@Z @ 0x14000C934 (-WlAccessibilitypAclKeyForUser@@YAKPEAUHKEY__@@PEAX@Z.c)
 *     DeleteSecurityDescriptor @ 0x14000DBE0 (DeleteSecurityDescriptor.c)
 *     CreateSecurityDescriptor @ 0x14000ECC0 (CreateSecurityDescriptor.c)
 *     __security_check_cookie @ 0x140065F10 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_2045735225@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1400706CC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_2045735225@@@details@wil@@QEAA_NW.c)
 */

__int64 __fastcall WlAccessibilitypAclKeyForUser(HKEY hKey, void *a2, PSID pSid2)
{
  void *SecurityDescriptor; // rax
  void *v7; // rdi
  unsigned int v8; // ebx
  CUser *v9; // rcx
  unsigned __int16 v10; // dx
  int v11; // r9d
  LSTATUS v12; // eax
  PSID v14; // [rsp+30h] [rbp-68h] BYREF
  __int128 v15; // [rsp+38h] [rbp-60h]
  __int128 v16; // [rsp+48h] [rbp-50h]
  __int128 v17; // [rsp+58h] [rbp-40h]
  __int64 v18; // [rsp+68h] [rbp-30h]

  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_2045735225>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_2045735225>::GetImpl'::`2'::impl);
  if ( !pSid2 || EqualSid(a2, pSid2) )
    return WlAccessibilitypAclKeyForUser(hKey, a2);
  v14 = g_pSidSystem;
  LODWORD(v15) = 983103;
  BYTE4(v15) = 2;
  *((_QWORD *)&v15 + 1) = g_pSidAdmin;
  LODWORD(v16) = 983103;
  BYTE4(v16) = 2;
  *((_QWORD *)&v16 + 1) = a2;
  LODWORD(v17) = 196639;
  BYTE4(v17) = 2;
  *((_QWORD *)&v17 + 1) = pSid2;
  LODWORD(v18) = 196639;
  BYTE4(v18) = 2;
  SecurityDescriptor = CreateSecurityDescriptor((__int64)&v14, 4u);
  v7 = SecurityDescriptor;
  if ( SecurityDescriptor )
  {
    v12 = RegSetKeySecurity(hKey, 4u, SecurityDescriptor);
    v8 = v12;
    if ( !v12 )
    {
      v8 = 0;
      goto LABEL_15;
    }
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v10 = 14;
      v11 = v12;
      goto LABEL_8;
    }
  }
  else
  {
    v8 = 14;
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v10 = 13;
      v11 = 14;
LABEL_8:
      WPP_SF_d(*((_QWORD *)v9 + 2), v10, (__int64)&WPP_2d3d423c4cde33b404e7eac433d862bb_Traceguids, v11);
    }
  }
LABEL_15:
  if ( v7 )
    DeleteSecurityDescriptor(v7);
  return v8;
}
