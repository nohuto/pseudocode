/*
 * XREFs of ?SetFlags@CDropFeedbackItem@@UEAAXW4DROP_FEEDBACK_FLAGS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CDropFeedbackItem::SetFlags(__int64 a1, int a2)
{
  *(_DWORD *)(a1 + 72) = a2;
}
