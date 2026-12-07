/*
 * XREFs of IsKeyboardIVEnabled
 * Callers:
 *     ?VirtualizeKeyboardInput@Keyboard@IVRootDeliver@@YA?AW4_SYNTHESIZED_KEYBOARD_PROCESSING_RESULT@@W4_SYNTHESIZE_KEYBOARD_OPTIONS@@AEBUCONTAINER_ID@@AEBU_KEYBOARD_INPUT_DATA@@PEAX@Z
 *     RIMInitialize
 * Callees:
 *     isChildPartition
 *     UseVelocityToEnableIV
 */

char __fastcall IsKeyboardIVEnabled(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  char v6; // bl
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8

  v6 = 0;
  if ( UseVelocityToEnableIV(a1, a2, a3)
    || isChildPartition(v4, v3, v5) && *(_BYTE *)(W32GetUserSessionState(v8, v7, v9) + 20545) )
  {
    return 1;
  }
  return v6;
}
