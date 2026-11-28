/*
 * XREFs of ?GetCanonicalName@CToggleRecyclePromptCommand@@UEAAJPEAU_GUID@@@Z @ 0x1802A39F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CToggleRecyclePromptCommand::GetCanonicalName(CToggleRecyclePromptCommand *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = (struct _GUID)UICID_TOGGLECONFIRMRECYCLE;
  return result;
}
