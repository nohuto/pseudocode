/*
 * XREFs of ?WlAccessibilitypAclKeyForUser@@YAKPEAUHKEY__@@PEAX@Z @ 0x14000C934
 * Callers:
 *     ?WlAccessibilityCreateSessionKeyWithPermissions@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAPEAUHKEY__@@@Z @ 0x140005918 (-WlAccessibilityCreateSessionKeyWithPermissions@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAPEAUHKEY__@@@Z.c)
 *     ?WlAccessibilitypAclKeyForUser@@YAKPEAUHKEY__@@PEAX1@Z @ 0x14006F998 (-WlAccessibilitypAclKeyForUser@@YAKPEAUHKEY__@@PEAX1@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     DeleteSecurityDescriptor @ 0x14000DBE0 (DeleteSecurityDescriptor.c)
 *     CreateSecurityDescriptor @ 0x14000ECC0 (CreateSecurityDescriptor.c)
 *     __security_check_cookie @ 0x140065F10 (__security_check_cookie.c)
 */

__int64 __fastcall WlAccessibilitypAclKeyForUser(HKEY hKey, void *a2)
{
  void *v3; // rax
  void *v4; // rdi
  unsigned __int32 v5; // ebx
  CUser *v6; // rcx
  unsigned __int16 v7; // dx
  PSID v9; // [rsp+28h] [rbp-40h] BYREF
  int v10; // [rsp+30h] [rbp-38h]
  int v11; // [rsp+34h] [rbp-34h]
  PSID v12; // [rsp+38h] [rbp-30h]
  int v13; // [rsp+40h] [rbp-28h]
  int v14; // [rsp+44h] [rbp-24h]
  void *v15; // [rsp+48h] [rbp-20h]
  int v16; // [rsp+50h] [rbp-18h]
  int v17; // [rsp+54h] [rbp-14h]

  v11 = 2;
  v14 = 2;
  v17 = 2;
  v9 = g_pSidSystem;
  v10 = 983103;
  v12 = g_pSidAdmin;
  v13 = 983103;
  v15 = a2;
  v16 = 196639;
  v3 = (void *)CreateSecurityDescriptor(&v9, 3LL);
  v4 = v3;
  if ( v3 )
  {
    v5 = RegSetKeySecurity(hKey, 4u, v3);
    if ( v5 )
    {
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v7 = 12;
        goto LABEL_6;
      }
    }
    else
    {
      v5 = 0;
    }
  }
  else
  {
    v5 = 14;
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v7 = 11;
LABEL_6:
      WPP_SF_d(*((_QWORD *)v6 + 2), v7, (__int64)&WPP_2d3d423c4cde33b404e7eac433d862bb_Traceguids, v5);
    }
  }
  if ( v4 )
    DeleteSecurityDescriptor(v4);
  return v5;
}
