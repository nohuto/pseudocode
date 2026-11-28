/*
 * XREFs of ?ChangingPassword@@YAKPEAU_StateMachineCallContext@@H@Z @ 0x140070FB0
 * Callers:
 *     ?WLGeneric_ChangingLogonPassword_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140072DC0 (-WLGeneric_ChangingLogonPassword_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_ChangingPassword_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140072E20 (-WLGeneric_ChangingPassword_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_ChangingUnlockPassword_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140072E80 (-WLGeneric_ChangingUnlockPassword_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     ?FreeCredentials@CGlobalStore@@QEAAXXZ @ 0x1400156B8 (-FreeCredentials@CGlobalStore@@QEAAXXZ.c)
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x140032470 (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140032E10 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?IsKnownAuthenticationPackage@CGlobalStore@@QEAAKKPEAH@Z @ 0x140037C28 (-IsKnownAuthenticationPackage@CGlobalStore@@QEAAKKPEAH@Z.c)
 *     ?NtChangePassword@@YAKPEAUCHANGE_PASSWORD_DATA@@PEAJ1PEAU_DOMAIN_PASSWORD_INFORMATION@@@Z @ 0x140071FA4 (-NtChangePassword@@YAKPEAUCHANGE_PASSWORD_DATA@@PEAJ1PEAU_DOMAIN_PASSWORD_INFORMATION@@@Z.c)
 *     ?ProviderChangePassword@@YAKPEAUCHANGE_PASSWORD_DATA@@PEAJ1PEAU_DOMAIN_PASSWORD_INFORMATION@@@Z @ 0x140072454 (-ProviderChangePassword@@YAKPEAUCHANGE_PASSWORD_DATA@@PEAJ1PEAU_DOMAIN_PASSWORD_INFORMATION@@@Z.c)
 */

__int64 __fastcall ChangingPassword(struct _StateMachineCallContext *a1, int a2)
{
  unsigned int v3; // ebx
  CGlobalStore **v4; // rdi
  CGlobalStore *v5; // rcx
  __int64 v6; // r13
  unsigned int IsKnownAuthenticationPackage; // eax
  __int64 v8; // r9
  int *v9; // r14
  _DWORD *v10; // r15
  struct _DOMAIN_PASSWORD_INFORMATION *v11; // r9
  unsigned int v12; // eax
  CGlobalStore **v14; // [rsp+28h] [rbp-50h] BYREF
  BOOL v15; // [rsp+30h] [rbp-48h]
  BOOL v16; // [rsp+34h] [rbp-44h]
  _DOMAIN_PASSWORD_INFORMATION v17; // [rsp+38h] [rbp-40h] BYREF
  int v18; // [rsp+80h] [rbp+8h] BYREF
  CGlobalStore **v19; // [rsp+90h] [rbp+18h]

  v3 = 0;
  v4 = (CGlobalStore **)*((_QWORD *)a1 + 1);
  v19 = v4;
  v5 = *v4;
  v6 = *((_QWORD *)*v4 + 14);
  v14 = v4;
  v15 = a2 != 0;
  v16 = v15;
  if ( a2 )
    *((_DWORD *)v4 + 15) = 0;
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
        v8 = (__int64)v4[4];
      else
        v8 = 0LL;
      WlDisplayStatusByResourceId(0x3ECu, 2u, 0x10u, v8);
      v9 = (int *)v4 + 13;
      v10 = v4 + 6;
      *((_DWORD *)v4 + 12) = NtChangePassword((struct CHANGE_PASSWORD_DATA *)&v14, (int *)v4 + 13, (int *)v4 + 14, &v17);
    }
    else if ( a2 && *(_DWORD *)(v6 + 4) == 255 )
    {
      WlDisplayStatusByResourceId(0x3ECu, 2u, 0x10u, (__int64)v4[4]);
      v9 = (int *)v4 + 13;
      v12 = ProviderChangePassword((struct CHANGE_PASSWORD_DATA *)&v14, (int *)v4 + 13, (int *)v4 + 14, v11);
      v10 = v4 + 6;
      *((_DWORD *)v4 + 12) = v12;
      if ( v12 )
        *((_DWORD *)v4 + 15) = 1312;
    }
    else
    {
      *((_DWORD *)v4 + 12) = 13;
      *((_DWORD *)v4 + 13) = -1073741715;
      *((_DWORD *)v4 + 14) = -1073741595;
      v10 = v4 + 6;
      v9 = (int *)v4 + 13;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x10000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x11u,
          (__int64)&WPP_341afdf3c4393d1fdd794db9478168e2_Traceguids,
          *(_DWORD *)(v6 + 4));
        v9 = (int *)v4 + 13;
      }
    }
    if ( !*v10 && *v9 >= 0 && (!a2 || *(_DWORD *)(v6 + 4) != 255) )
      v3 = 32;
  }
  if ( v3 != 32 )
    CGlobalStore::FreeCredentials(*v4);
  return WlStateMachineSetSignal(v3, 0LL);
}
