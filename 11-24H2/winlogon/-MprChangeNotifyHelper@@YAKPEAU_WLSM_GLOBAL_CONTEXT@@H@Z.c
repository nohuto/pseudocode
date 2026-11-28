/*
 * XREFs of ?MprChangeNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140089658
 * Callers:
 *     ?ProviderChangePassword@@YAKPEAUCHANGE_PASSWORD_DATA@@PEAJ1PEAU_DOMAIN_PASSWORD_INFORMATION@@@Z @ 0x140072454 (-ProviderChangePassword@@YAKPEAUCHANGE_PASSWORD_DATA@@PEAJ1PEAU_DOMAIN_PASSWORD_INFORMATION@@@Z.c)
 *     ?WLGeneric_MPRChangeLogonNotify_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14008A000 (-WLGeneric_MPRChangeLogonNotify_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_MPRChangeNotify_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14008A0C0 (-WLGeneric_MPRChangeNotify_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_MPRChangeUnlockNotify_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14008A180 (-WLGeneric_MPRChangeUnlockNotify_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x140005A90 (-WLAlloc@@YAPEAX_K@Z.c)
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     ?MemoryFree@@YAXPEAX@Z @ 0x1400080B0 (-MemoryFree@@YAXPEAX@Z.c)
 *     ?GetMachinePolicy@CMachine@@QEAAKPEBGK@Z @ 0x1400148E0 (-GetMachinePolicy@CMachine@@QEAAKPEBGK@Z.c)
 *     UHHeapFree @ 0x140031830 (UHHeapFree.c)
 *     ?StartProcessInJob@@YAKPEAU_PROCESS_INFORMATION@@KPEAPEAU_WINLOGON_JOB@@@Z @ 0x14003187C (-StartProcessInJob@@YAKPEAU_PROCESS_INFORMATION@@KPEAPEAU_WINLOGON_JOB@@@Z.c)
 *     ?DeletepJob@@YAXPEAPEAU_WINLOGON_JOB@@H@Z @ 0x140031BAC (-DeletepJob@@YAXPEAPEAU_WINLOGON_JOB@@H@Z.c)
 *     ?TerminateJob@@YAHPEAU_WINLOGON_JOB@@K@Z @ 0x140032008 (-TerminateJob@@YAHPEAU_WINLOGON_JOB@@K@Z.c)
 *     ?IsKnownAuthenticationPackage@CGlobalStore@@QEAAKKPEAH@Z @ 0x140037C28 (-IsKnownAuthenticationPackage@CGlobalStore@@QEAAKKPEAH@Z.c)
 *     WPP_SF_ @ 0x140042AC4 (WPP_SF_.c)
 *     ?MprIsProtectedUser@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140063F5C (-MprIsProtectedUser@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     MprNotifyAppStart @ 0x140064028 (MprNotifyAppStart.c)
 *     ??$MpNotifyStatus@W4MpNotifyReason@@AEAK@WinlogonProvider@@SAX$$QEAW4MpNotifyReason@@AEAK@Z @ 0x140089598 (--$MpNotifyStatus@W4MpNotifyReason@@AEAK@WinlogonProvider@@SAX$$QEAW4MpNotifyReason@@AEAK@Z.c)
 *     ?MprModifyToEmptyPassword@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@HPEAPEAXPEAK@Z @ 0x140089DA8 (-MprModifyToEmptyPassword@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@HPEAPEAXPEAK@Z.c)
 *     MprChangePasswordNotify @ 0x1400A1378 (MprChangePasswordNotify.c)
 *     memcpy_0 @ 0x1400AC9E4 (memcpy_0.c)
 */

__int64 __fastcall MprChangeNotifyHelper(struct _WLSM_GLOBAL_CONTEXT *a1, int a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rsi
  unsigned int IsKnownAuthenticationPackage; // eax
  __int64 v7; // rcx
  int started; // eax
  CUser *v9; // rcx
  unsigned __int16 v10; // dx
  __int64 v11; // r14
  void *v12; // rax
  void *v13; // rbx
  void *v14; // rcx
  void *v15; // r14
  void *v16; // rcx
  void *v18; // [rsp+20h] [rbp-58h] BYREF
  void *v19; // [rsp+28h] [rbp-50h] BYREF
  HANDLE hObject[9]; // [rsp+30h] [rbp-48h] BYREF
  unsigned int v21; // [rsp+80h] [rbp+8h] BYREF
  int v22; // [rsp+90h] [rbp+18h] BYREF
  unsigned int v23; // [rsp+98h] [rbp+20h] BYREF

  v4 = 13;
  memset(hObject, 0, 24);
  v5 = *(_QWORD *)(*(_QWORD *)a1 + 112LL);
  v22 = 0;
  v18 = 0LL;
  v23 = 0;
  if ( !v5 )
    goto LABEL_52;
  if ( MprIsProtectedUser(a1, 0) )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x18u, (__int64)&WPP_1178caa762b53a09c1fdba93237dd650_Traceguids);
    }
    goto LABEL_52;
  }
  IsKnownAuthenticationPackage = CGlobalStore::IsKnownAuthenticationPackage(
                                   *(CGlobalStore **)a1,
                                   *(_DWORD *)(v5 + 4),
                                   &v22);
  v4 = IsKnownAuthenticationPackage;
  v21 = IsKnownAuthenticationPackage;
  if ( IsKnownAuthenticationPackage )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x10000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x19u,
        (__int64)&WPP_1178caa762b53a09c1fdba93237dd650_Traceguids,
        IsKnownAuthenticationPackage);
    }
    goto LABEL_52;
  }
  if ( *(_DWORD *)(v5 + 4) != 255 && (!v22 || **(_DWORD **)(v5 + 16) != 7) )
    goto LABEL_52;
  started = MprNotifyAppStart(v7, (_PROCESS_INFORMATION *)hObject);
  v21 = started;
  if ( started == 21 )
  {
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x10000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_21;
    }
    v10 = 26;
LABEL_20:
    WPP_SF_d(*((_QWORD *)v9 + 2), v10, (__int64)&WPP_1178caa762b53a09c1fdba93237dd650_Traceguids, started);
LABEL_21:
    v4 = 0;
LABEL_22:
    v21 = v4;
    goto LABEL_52;
  }
  if ( started )
  {
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x10000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_21;
    }
    v10 = 27;
    goto LABEL_20;
  }
  started = StartProcessInJob((struct _PROCESS_INFORMATION *)hObject, 0, (_LUID **)&g_pJob);
  v21 = started;
  if ( started )
  {
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x10000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_21;
    }
    v10 = 28;
    goto LABEL_20;
  }
  v11 = *(_QWORD *)(v5 + 16);
  v12 = WLAlloc(*(unsigned __int16 *)(v11 + 8) + 2LL);
  v13 = v12;
  v19 = v12;
  if ( !v12 )
  {
    v4 = 8;
    goto LABEL_22;
  }
  memcpy_0(v12, (const void *)(*(_QWORD *)(v5 + 16) + *(_QWORD *)(v11 + 16)), *(unsigned __int16 *)(v11 + 8));
  if ( (unsigned int)CMachine::GetMachinePolicy(*((CMachine **)a1 + 1), (const WCHAR *)L"EnableMPR", 0) )
  {
    v16 = 0LL;
    if ( *(_DWORD *)(v5 + 4) == 255 )
      v16 = v13;
    v4 = MprChangePasswordNotify(v16, v5, (unsigned int)(a2 != 0) + 2);
    v21 = v4;
  }
  else
  {
    MprModifyToEmptyPassword(a1, 1, &v18, &v23);
    v14 = 0LL;
    if ( *(_DWORD *)(v5 + 4) == 255 )
      v14 = v13;
    v4 = MprChangePasswordNotify(v14, v5, (unsigned int)(a2 != 0) + 2);
    v21 = v4;
    v15 = v18;
    if ( v18 )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Du, (__int64)&WPP_1178caa762b53a09c1fdba93237dd650_Traceguids);
      }
      MemoryFree(*(void **)(v5 + 16));
      *(_QWORD *)(v5 + 16) = v15;
      *(_DWORD *)(v5 + 8) = v23;
    }
  }
  v22 = 1;
  WinlogonProvider::MpNotifyStatus<enum MpNotifyReason,unsigned long &>(&v22, (int *)&v21);
  UHHeapFree(&v19);
  if ( v4
    && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x10000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Eu, (__int64)&WPP_1178caa762b53a09c1fdba93237dd650_Traceguids, v4);
  }
LABEL_52:
  if ( g_pJob )
  {
    TerminateJob(g_pJob, 0x42Bu);
    DeletepJob(&g_pJob, 0);
    g_pJob = 0LL;
  }
  if ( hObject[0] )
    CloseHandle(hObject[0]);
  if ( hObject[1] )
    CloseHandle(hObject[1]);
  return v4;
}
