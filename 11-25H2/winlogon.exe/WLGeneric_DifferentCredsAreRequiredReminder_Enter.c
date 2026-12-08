/*
 * XREFs of ?WLGeneric_DifferentCredsAreRequiredReminder_Enter@@YAXPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsSmartCardLogon@CUser@@QEAAHXZ
 *     ?WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z
 *     WPP_SF_
 *     WPP_SF_d
 */

void __fastcall WLGeneric_DifferentCredsAreRequiredReminder_Enter(struct _StateMachineCallContext *a1)
{
  __int64 v1; // rdi
  int v2; // ebx
  __int64 v3; // r9
  int v4; // eax

  v1 = *((_QWORD *)a1 + 1);
  v2 = *((_DWORD *)a1 + 12);
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0x120u, (__int64)&WPP_1eeea8a72783351e852fa684f290a9bd_Traceguids);
  }
  if ( v2 == 8 && (unsigned int)CUser::IsSmartCardLogon(*(CUser **)(v1 + 32)) == 1 )
  {
    if ( (WPP_TRACE_CONTROL_BLOCK **)v3 != &WPP_GLOBAL_Control
      && (*(_DWORD *)(v3 + 28) & 0x1000) != 0
      && *(_BYTE *)(v3 + 25) >= 2u )
    {
      WPP_SF_(*(_QWORD *)(v3 + 16), 0x122u, (__int64)&WPP_1eeea8a72783351e852fa684f290a9bd_Traceguids);
    }
  }
  else
  {
    v4 = WlRemindersDisplay(v2, 0LL, 0LL, 0);
    if ( v4
      && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x121u, (__int64)&WPP_1eeea8a72783351e852fa684f290a9bd_Traceguids, v4);
    }
  }
}
