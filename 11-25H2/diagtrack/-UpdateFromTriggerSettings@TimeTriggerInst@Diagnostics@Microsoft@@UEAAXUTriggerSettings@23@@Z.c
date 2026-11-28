/*
 * XREFs of ?UpdateFromTriggerSettings@TimeTriggerInst@Diagnostics@Microsoft@@UEAAXUTriggerSettings@23@@Z @ 0x180289C90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::TimeTriggerInst::UpdateFromTriggerSettings(__int64 a1, __int64 *a2)
{
  __int64 result; // rax

  result = *a2;
  *(_QWORD *)(a1 + 296) = *a2;
  return result;
}
