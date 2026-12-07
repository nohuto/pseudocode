/*
 * XREFs of IsKeyboardDelegationTarget
 * Callers:
 *     UpdateDelegationTargetForMouseInput
 *     xxxInternalActivateKeyboardLayout
 * Callees:
 *     ?GetTID@tagTHREADINFO@@QEBAKXZ
 */

char __fastcall IsKeyboardDelegationTarget(tagTHREADINFO *this, __int64 a2)
{
  char v3; // bl
  __int64 v4; // rsi

  v3 = 1;
  v4 = *(_QWORD *)(W32GetUserSessionState(this, a2) + 20784);
  if ( (*(_DWORD *)(v4 + 8) & 1) == 0
    || !*((_QWORD *)this + 59)
    || (unsigned int)tagTHREADINFO::GetTID((PETHREAD *)this) != *(_DWORD *)(v4 + 4) )
  {
    return 0;
  }
  return v3;
}
