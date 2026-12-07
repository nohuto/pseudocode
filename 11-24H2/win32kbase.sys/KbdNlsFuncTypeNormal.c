/*
 * XREFs of ?KbdNlsFuncTypeNormal@@YAHPEAU_VK_TO_FUNCTION_TABLE@@PEAUtagKE@@_K@Z
 * Callers:
 *     xxxKENLSProcs
 * Callees:
 *     ?GenerateNlsVkKey@@YAHPEAU_VK_TO_FUNCTION_TABLE@@GPEAUtagKE@@_K@Z
 *     GetModificationNumber
 *     GetModifierBits
 */

__int64 __fastcall KbdNlsFuncTypeNormal(struct _VK_TO_FUNCTION_TABLE *a1, struct tagKE *a2, __int64 a3)
{
  __int64 UserSessionState; // rax
  unsigned __int16 ModifierBits; // ax
  unsigned __int16 ModificationNumber; // ax

  if ( !a2 )
  {
    return 0LL;
  }
  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  ModifierBits = GetModifierBits((unsigned __int8 **)&off_140268D20, UserSessionState + 15420);
  ModificationNumber = GetModificationNumber((__int64)&off_140268D20, ModifierBits);
  if ( ModificationNumber == 15 )
  {
    return 0LL;
  }
  else
  {
    return GenerateNlsVkKey(a1, ModificationNumber, a2, a3);
  }
}
