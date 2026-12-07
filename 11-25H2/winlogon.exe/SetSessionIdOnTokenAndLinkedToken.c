/*
 * XREFs of ?SetSessionIdOnTokenAndLinkedToken@@YAKPEAXK@Z
 * Callers:
 *     ?WLGeneric_Unlock_LogonUser_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     IsUpdateUserTokenSessionIdPresent
 *     WPP_SF_d
 */

__int64 __fastcall SetSessionIdOnTokenAndLinkedToken(__int64 a1, unsigned int a2)
{
  NTSTATUS updated; // eax
  ULONG v5; // ebx

  if ( !a1 || a2 == -1 || !IsUpdateUserTokenSessionIdPresent() )
  {
    return 87LL;
  }
  updated = UpdateUserTokenSessionId(a1, a2);
  v5 = RtlNtStatusToDosError(updated);
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x9Bu, (__int64)&WPP_932ba2c18fdb30d97cb25d59969001c0_Traceguids, v5);
  }
  return v5;
}
