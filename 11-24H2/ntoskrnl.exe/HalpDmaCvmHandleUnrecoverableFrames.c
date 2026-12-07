/*
 * XREFs of HalpDmaCvmHandleUnrecoverableFrames
 * Callers:
 *     HalpDmaCvmSetPageShareability
 * Callees:
 *     <none>
 */

void __fastcall HalpDmaCvmHandleUnrecoverableFrames(__int64 a1, __int64 a2, unsigned int a3)
{
  _InterlockedAdd(&dword_140FC1BF0, a3);
}
