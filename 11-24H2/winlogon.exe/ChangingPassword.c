/*
 * XREFs of ?ChangingPassword@@YAKPEAU_StateMachineCallContext@@H@Z
 * Callers:
 *     ?WLGeneric_ChangingLogonPassword_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_ChangingPassword_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_ChangingUnlockPassword_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?FreeCredentials@CGlobalStore@@QEAAXXZ
 *     ?IsKnownAuthenticationPackage@CGlobalStore@@QEAAKKPEAH@Z
 *     ?NtChangePassword@@YAKPEAUCHANGE_PASSWORD_DATA@@PEAJ1PEAU_DOMAIN_PASSWORD_INFORMATION@@@Z
 *     ?ProviderChangePassword@@YAKPEAUCHANGE_PASSWORD_DATA@@PEAJ1PEAU_DOMAIN_PASSWORD_INFORMATION@@@Z
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z
 *     WPP_SF_d
 */

__int64 __fastcall ChangingPassword(struct _StateMachineCallContext *a1, int a2)
{
  unsigned int v3; // ebx
  __int64 v4; // rdi
  CGlobalStore *v5; // rcx
  __int64 v6; // r13
  int IsKnownAuthenticationPackage; // eax
  __int64 v8; // r9
  int *v9; // r14
  _DWORD *v10; // r15
  struct _DOMAIN_PASSWORD_INFORMATION *v11; // r9
  int v12; // eax
  struct _WLSM_GLOBAL_CONTEXT *v14; // [rsp+28h] [rbp-50h] BYREF
  BOOL v15; // [rsp+30h] [rbp-48h]
  BOOL v16; // [rsp+34h] [rbp-44h]
  _DOMAIN_PASSWORD_INFORMATION v17; // [rsp+38h] [rbp-40h] BYREF
  int v18; // [rsp+80h] [rbp+8h] BYREF
  __int64 v19; // [rsp+90h] [rbp+18h]

  v3 = 0;
  v4 = *((_QWORD *)a1 + 1);
  v19 = v4;
  v5 = *(CGlobalStore **)v4;
  v6 = *(_QWORD *)(*(_QWORD *)v4 + 112LL);
  v14 = (struct _WLSM_GLOBAL_CONTEXT *)v4;
  v15 = a2 != 0;
  v16 = v15;
  if ( a2 )
  {
    *(_DWORD *)(v4 + 60) = 0;
  }
  v18 = 0;
  IsKnownAuthenticationPackage = CGlobalStore::IsKnownAuthenticationPackage(v5, *(_DWORD *)(v6 + 4), &v18);
  if ( IsKnownAuthenticationPackage )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x10000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x10u,
        (__int64)&WPP_341afdf3c4393d1fdd794db9478168e2_Traceguids,
        IsKnownAuthenticationPackage);
    }
  }
  else
  {
    if ( v18 && **(_DWORD **)(v6 + 16) == 7 )
    {
      if ( a2 )
      {
        v8 = *(_QWORD *)(v4 + 32);
      }
      else
      {
        v8 = 0LL;
      }
      WlDisplayStatusByResourceId(0x3ECu, 2, 0x10u, v8);
      v9 = (int *)(v4 + 52);
      v10 = (_DWORD *)(v4 + 48);
      *(_DWORD *)(v4 + 48) = NtChangePassword(
                               (struct CHANGE_PASSWORD_DATA *)&v14,
                               (int *)(v4 + 52),
                               (int *)(v4 + 56),
                               &v17);
    }
    else if ( a2 && *(_DWORD *)(v6 + 4) == 255 )
    {
      WlDisplayStatusByResourceId(0x3ECu, 2, 0x10u, *(_QWORD *)(v4 + 32));
      v9 = (int *)(v4 + 52);
      v12 = ProviderChangePassword(&v14, (int *)(v4 + 52), (int *)(v4 + 56), v11);
      v10 = (_DWORD *)(v4 + 48);
      *(_DWORD *)(v4 + 48) = v12;
      if ( v12 )
      {
        *(_DWORD *)(v4 + 60) = 1312;
      }
    }
    else
    {
      *(_DWORD *)(v4 + 48) = 13;
      *(_DWORD *)(v4 + 52) = -1073741715;
      *(_DWORD *)(v4 + 56) = -1073741595;
      v10 = (_DWORD *)(v4 + 48);
      v9 = (int *)(v4 + 52);
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x10000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x11u,
          (__int64)&WPP_341afdf3c4393d1fdd794db9478168e2_Traceguids,
          *(_DWORD *)(v6 + 4));
        v9 = (int *)(v4 + 52);
      }
    }
    if ( !*v10 && *v9 >= 0 && (!a2 || *(_DWORD *)(v6 + 4) != 255) )
    {
      v3 = 32;
    }
  }
  if ( v3 != 32 )
  {
    CGlobalStore::FreeCredentials(*(CGlobalStore **)v4);
  }
  return WlStateMachineSetSignal(v3, 0LL);
}
