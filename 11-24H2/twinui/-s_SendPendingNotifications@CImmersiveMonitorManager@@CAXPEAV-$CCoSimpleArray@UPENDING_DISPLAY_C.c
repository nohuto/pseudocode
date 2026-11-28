/*
 * XREFs of ?s_SendPendingNotifications@CImmersiveMonitorManager@@CAXPEAV?$CCoSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@@Z @ 0x18005B738
 * Callers:
 *     ?_HandleDisplayChangeMessage@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@_N@Z @ 0x180102B84 (-_HandleDisplayChangeMessage@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@_N@Z.c)
 * Callees:
 *     ?DisplaySettingsChange@CCompatibilityPolicyManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x18005C9D0 (-DisplaySettingsChange@CCompatibilityPolicyManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONI.c)
 *     McTemplateU0q_EventWriteTransfer @ 0x18005D4C4 (McTemplateU0q_EventWriteTransfer.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x18005DB80 (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CImmersiveMonitorManager::s_SendPendingNotifications(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rsi
  __int64 i; // rbx
  __int64 v6; // rcx
  __int64 v7; // rdi
  int v8; // r15d
  unsigned int v9; // r14d
  __int64 v10; // r13
  void (__fastcall *v11)(__int64, __int64, _QWORD); // rax
  void (*v12)(void); // rax
  unsigned int v13; // [rsp+30h] [rbp-40h] BYREF
  unsigned int v14; // [rsp+38h] [rbp-38h]
  _BYTE v15[16]; // [rsp+40h] [rbp-30h] BYREF
  int *v16; // [rsp+50h] [rbp-20h]
  int v17; // [rsp+58h] [rbp-18h]
  int v18; // [rsp+5Ch] [rbp-14h]

  v3 = a1[1];
  if ( v3 )
  {
    for ( i = 0LL; ; i += 56LL )
    {
      v6 = *a1;
      v7 = *(_QWORD *)(i + *a1);
      if ( v7 )
      {
        v8 = *(_DWORD *)(i + v6 + 40);
        v9 = *(_DWORD *)(i + v6 + 48);
        v10 = *(_QWORD *)(i + v6 + 32);
        v14 = *(_DWORD *)(i + v6 + 44);
        if ( (v8 & 1) != 0 )
        {
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
            McTemplateU0q_EventWriteTransfer(
              &MICROSOFT_TWINUI_PUBLISHER_Context,
              &Immersive_Monitor_Added_External_Start,
              v9);
          (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 24LL))(v7, v10);
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
            McTemplateU0q_EventWriteTransfer(
              &MICROSOFT_TWINUI_PUBLISHER_Context,
              &Immersive_Monitor_Added_External_Start,
              v9);
        }
        if ( (v8 & 2) != 0 )
        {
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
          {
            v18 = 0;
            v16 = (int *)&v13;
            v13 = v9;
            v17 = 4;
            McGenEventWrite_EventWriteTransfer(
              &MICROSOFT_TWINUI_PUBLISHER_Context,
              &Immersive_Monitor_HandleDisplayChange_Start,
              a3,
              2LL,
              v15);
          }
          v11 = *(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v7 + 32LL);
          if ( (char *)v11 == (char *)CCompatibilityPolicyManager::DisplaySettingsChange )
            CCompatibilityPolicyManager::DisplaySettingsChange(v7, v10, v14);
          else
            v11(v7, v10, v14);
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
          {
            v18 = 0;
            v16 = (int *)&v13;
            v13 = v9;
            v17 = 4;
            McGenEventWrite_EventWriteTransfer(
              &MICROSOFT_TWINUI_PUBLISHER_Context,
              &Immersive_Monitor_HandleDisplayChange_Stop,
              a3,
              2LL,
              v15);
          }
        }
        goto LABEL_22;
      }
      if ( (*(_BYTE *)(i + v6 + 40) & 4) != 0 )
        break;
      if ( (*(_BYTE *)(i + v6 + 40) & 8) != 0 )
      {
        v12 = *(void (**)(void))(**(_QWORD **)(i + v6 + 16) + 64LL);
        goto LABEL_21;
      }
LABEL_22:
      if ( !--v3 )
        return;
    }
    v12 = *(void (**)(void))(**(_QWORD **)(i + v6 + 8) + 24LL);
LABEL_21:
    v12();
    goto LABEL_22;
  }
}
