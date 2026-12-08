/*
 * XREFs of ?HandleBackupRestoreWizard@@YAKPEAU_StateMachineCallContext@@PEBGPEAXG@Z
 * Callers:
 *     ?WLGeneric_SecureCredUI_Operation_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?CreateBackupRestoreWizard@@YAKPEBGPEAXGPEAPEAU_WIZARD_CONTEXT@@@Z
 *     ?WaitForBackupRestoreWizard@@YAKPEAU_WIZARD_CONTEXT@@@Z
 *     ?WlStateMachine_Execute_SetContext@@YAXPEAU_StateMachineCallContext@@PEAX@Z
 *     WPP_SF_
 *     WPP_SF_d
 */

__int64 __fastcall HandleBackupRestoreWizard(
        struct _StateMachineCallContext *a1,
        const unsigned __int16 *a2,
        void *a3,
        unsigned __int16 a4)
{
  unsigned int v8; // ebx
  WPP_TRACE_CONTROL_BLOCK *v9; // rcx
  unsigned __int16 v10; // dx
  int v11; // r9d
  unsigned int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // r8
  struct _WIZARD_CONTEXT *v16; // [rsp+20h] [rbp-18h] BYREF

  v16 = 0LL;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 5u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0x10u, (__int64)&WPP_68e4d0c3a5b4300fecf1dec6f39d8743_Traceguids);
  }
  if ( wcspbrk(a2, L"/*?<>|") )
  {
    v8 = 87;
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      v10 = 17;
      v11 = 87;
LABEL_10:
      WPP_SF_d(v9->Logger, v10, (__int64)&WPP_68e4d0c3a5b4300fecf1dec6f39d8743_Traceguids, v11);
    }
  }
  else
  {
    v12 = CreateBackupRestoreWizard(a2, a3, a4, &v16);
    v8 = v12;
    if ( v12 )
    {
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
        && WPP_GLOBAL_Control->Level >= 2u )
      {
        v10 = 18;
        v11 = v12;
        goto LABEL_10;
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
        && WPP_GLOBAL_Control->Level >= 5u )
      {
        WPP_SF_(WPP_GLOBAL_Control->Logger, 0x13u, (__int64)&WPP_68e4d0c3a5b4300fecf1dec6f39d8743_Traceguids);
      }
      WlStateMachine_Execute_SetContext(a1, v16);
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
        && WPP_GLOBAL_Control->Level >= 5u )
      {
        WPP_SF_(WPP_GLOBAL_Control->Logger, 0x14u, (__int64)&WPP_68e4d0c3a5b4300fecf1dec6f39d8743_Traceguids);
      }
      return (unsigned int)WaitForBackupRestoreWizard((struct _WINLOGON_JOB **)v16, v13, v14);
    }
  }
  return v8;
}
