/*
 * XREFs of ?MprLogonNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x1400151D8
 * Callers:
 *     ?WLGeneric_MPRLogonNotify_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140015150 (-WLGeneric_MPRLogonNotify_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_MPRLogonNotify_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14008A510 (-WLGeneric_MPRLogonNotify_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     ?MemoryFree@@YAXPEAX@Z @ 0x1400080B0 (-MemoryFree@@YAXPEAX@Z.c)
 *     ?GetMachinePolicy@CMachine@@QEAAKPEBGK@Z @ 0x1400148E0 (-GetMachinePolicy@CMachine@@QEAAKPEBGK@Z.c)
 *     ?StartProcessInJob@@YAKPEAU_PROCESS_INFORMATION@@KPEAPEAU_WINLOGON_JOB@@@Z @ 0x14003187C (-StartProcessInJob@@YAKPEAU_PROCESS_INFORMATION@@KPEAPEAU_WINLOGON_JOB@@@Z.c)
 *     ?DeletepJob@@YAXPEAPEAU_WINLOGON_JOB@@H@Z @ 0x140031BAC (-DeletepJob@@YAXPEAPEAU_WINLOGON_JOB@@H@Z.c)
 *     ?TerminateJob@@YAHPEAU_WINLOGON_JOB@@K@Z @ 0x140032008 (-TerminateJob@@YAHPEAU_WINLOGON_JOB@@K@Z.c)
 *     ?IsKnownAuthenticationPackage@CGlobalStore@@QEAAKKPEAH@Z @ 0x140037C28 (-IsKnownAuthenticationPackage@CGlobalStore@@QEAAKKPEAH@Z.c)
 *     WPP_SF_ @ 0x140042D64 (WPP_SF_.c)
 *     ?MprIsProtectedUser@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x1400641DC (-MprIsProtectedUser@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     MprNotifyAppStart @ 0x1400642A8 (MprNotifyAppStart.c)
 *     ??$MpNotifyStatus@W4MpNotifyReason@@AEAK@WinlogonProvider@@SAX$$QEAW4MpNotifyReason@@AEAK@Z @ 0x140089818 (--$MpNotifyStatus@W4MpNotifyReason@@AEAK@WinlogonProvider@@SAX$$QEAW4MpNotifyReason@@AEAK@Z.c)
 *     ?MprConvertSmartCardToInteractive@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@HPEAPEAXPEAK@Z @ 0x140089CC8 (-MprConvertSmartCardToInteractive@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@HPEAPEAXPEAK@Z.c)
 *     ?MprModifyToEmptyPassword@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@HPEAPEAXPEAK@Z @ 0x14008A028 (-MprModifyToEmptyPassword@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@HPEAPEAXPEAK@Z.c)
 *     ?SetMprLogonScripts@CUser@@QEAAKPEAG@Z @ 0x14009735C (-SetMprLogonScripts@CUser@@QEAAKPEAG@Z.c)
 *     MprLogonNotify @ 0x1400A1064 (MprLogonNotify.c)
 */

__int64 __fastcall MprLogonNotifyHelper(struct _WLSM_GLOBAL_CONTEXT *a1, int a2)
{
  unsigned int v4; // ebx
  __int64 v5; // r14
  CUser *v6; // rcx
  int IsKnownAuthenticationPackage; // eax
  unsigned int v8; // edx
  int v9; // eax
  _DWORD *v10; // rax
  unsigned int started; // eax
  unsigned __int16 v12; // dx
  int v13; // r9d
  CUser *v14; // r13
  void *v15; // r15
  void *v16; // r15
  unsigned int v18; // [rsp+20h] [rbp-88h] BYREF
  __int64 v19; // [rsp+28h] [rbp-80h] BYREF
  void *v20; // [rsp+30h] [rbp-78h] BYREF
  void *v21; // [rsp+38h] [rbp-70h] BYREF
  __int64 v22; // [rsp+40h] [rbp-68h]
  unsigned __int16 *v23[2]; // [rsp+48h] [rbp-60h] BYREF
  HANDLE hObject[10]; // [rsp+58h] [rbp-50h] BYREF
  unsigned int v25; // [rsp+B0h] [rbp+8h] BYREF
  unsigned int v26; // [rsp+C0h] [rbp+18h] BYREF
  int v27; // [rsp+C8h] [rbp+20h] BYREF

  v4 = 13;
  memset(hObject, 0, 24);
  *(_OWORD *)v23 = 0LL;
  v22 = *(_QWORD *)(*(_QWORD *)a1 + 112LL);
  v5 = v22;
  v27 = 0;
  v20 = 0LL;
  v26 = 0;
  v21 = 0LL;
  v18 = 0;
  if ( !v22 )
    goto LABEL_63;
  if ( MprIsProtectedUser(a1, a2) )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 14LL, &WPP_1178caa762b53a09c1fdba93237dd650_Traceguids);
LABEL_63:
      v6 = WPP_GLOBAL_Control;
      goto LABEL_64;
    }
    goto LABEL_64;
  }
  IsKnownAuthenticationPackage = CGlobalStore::IsKnownAuthenticationPackage(
                                   *(CGlobalStore **)a1,
                                   *(_DWORD *)(v22 + 4),
                                   &v27);
  v4 = IsKnownAuthenticationPackage;
  v25 = IsKnownAuthenticationPackage;
  if ( !IsKnownAuthenticationPackage )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x10u,
        (__int64)&WPP_1178caa762b53a09c1fdba93237dd650_Traceguids,
        **(_DWORD **)(v22 + 16));
      v6 = WPP_GLOBAL_Control;
    }
    v8 = **(_DWORD **)(v22 + 16);
    if ( v8 <= 0xF )
    {
      v9 = 41280;
      if ( _bittest(&v9, v8) )
      {
        MprConvertSmartCardToInteractive(a1, a2, &v20, &v26);
        v6 = WPP_GLOBAL_Control;
      }
    }
    if ( !v27 )
      goto LABEL_64;
    v10 = *(_DWORD **)(v5 + 16);
    if ( *v10 != 2 && *v10 != 7 )
      goto LABEL_64;
    started = MprNotifyAppStart(v6, hObject);
    v25 = started;
    if ( started == 21 )
    {
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_58;
      }
      v12 = 17;
    }
    else if ( started )
    {
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_58;
      }
      v12 = 18;
    }
    else
    {
      started = StartProcessInJob((struct _PROCESS_INFORMATION *)hObject, 0, &g_pJob);
      v25 = started;
      if ( !started )
      {
        v19 = 0LL;
        if ( a2 )
          v14 = (CUser *)*((_QWORD *)a1 + 5);
        else
          v14 = (CUser *)*((_QWORD *)a1 + 4);
        v19 = *((_QWORD *)v14 + 16);
        if ( (unsigned int)CMachine::GetMachinePolicy(*((CMachine **)a1 + 1), (const WCHAR *)L"EnableMPR", 0) )
        {
          v4 = MprLogonNotify(v5, &v19, v23);
          v25 = v4;
        }
        else
        {
          MprModifyToEmptyPassword(a1, 0, &v21, &v18);
          v4 = MprLogonNotify(v5, &v19, v23);
          v25 = v4;
          v15 = v21;
          if ( v21 )
          {
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 20LL, &WPP_1178caa762b53a09c1fdba93237dd650_Traceguids);
            }
            MemoryFree(*(void **)(v5 + 16));
            *(_QWORD *)(v5 + 16) = v15;
            *(_DWORD *)(v5 + 8) = v18;
          }
        }
        v27 = 0;
        WinlogonProvider::MpNotifyStatus<enum MpNotifyReason,unsigned long &>(&v27, &v25);
        if ( v4 )
        {
          v6 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
            || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_58;
          }
          v12 = 22;
        }
        else
        {
          if ( !v23[1] )
            goto LABEL_63;
          v4 = CUser::SetMprLogonScripts(v14, v23[1]);
          v25 = v4;
          MemoryFree(v23[1]);
          if ( !v4 )
            goto LABEL_63;
          v6 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
            || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
LABEL_58:
            v4 = 0;
            v25 = 0;
            goto LABEL_64;
          }
          v12 = 21;
        }
        v13 = v4;
LABEL_57:
        WPP_SF_d(*((_QWORD *)v6 + 2), v12, (__int64)&WPP_1178caa762b53a09c1fdba93237dd650_Traceguids, v13);
        v6 = WPP_GLOBAL_Control;
        goto LABEL_58;
      }
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_58;
      }
      v12 = 19;
    }
    v13 = started;
    goto LABEL_57;
  }
  v6 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xFu,
      (__int64)&WPP_1178caa762b53a09c1fdba93237dd650_Traceguids,
      IsKnownAuthenticationPackage);
    goto LABEL_63;
  }
LABEL_64:
  if ( g_pJob )
  {
    TerminateJob(g_pJob, 0x42Bu);
    DeletepJob(&g_pJob, 0);
    g_pJob = 0LL;
    v6 = WPP_GLOBAL_Control;
  }
  if ( hObject[0] )
  {
    CloseHandle(hObject[0]);
    v6 = WPP_GLOBAL_Control;
  }
  if ( hObject[1] )
  {
    CloseHandle(hObject[1]);
    v6 = WPP_GLOBAL_Control;
  }
  v16 = v20;
  if ( v20 )
  {
    if ( v6 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v6 + 7) & 0x1000) != 0 && *((_BYTE *)v6 + 25) >= 5u )
      WPP_SF_(*((_QWORD *)v6 + 2), 23LL, &WPP_1178caa762b53a09c1fdba93237dd650_Traceguids);
    MemoryFree(*(void **)(v5 + 16));
    *(_QWORD *)(v5 + 16) = v16;
    *(_DWORD *)(v5 + 8) = v26;
  }
  return v4;
}
