/*
 * XREFs of wil::ScopeExit__lambda_9face86e90c875eee1113adc4086d009___ @ 0x1801F6F28
 * Callers:
 *     ?HideInternal@CSharePickerExperienceManager@@AEAAJXZ @ 0x1801FADF0 (-HideInternal@CSharePickerExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::ScopeExit__lambda_9face86e90c875eee1113adc4086d009___(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax

  *(_QWORD *)a1 = *a2;
  result = a1;
  *(_BYTE *)(a1 + 8) = 1;
  return result;
}
