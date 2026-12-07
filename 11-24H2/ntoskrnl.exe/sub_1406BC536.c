/*
 * XREFs of sub_1406BC536
 * Callers:
 *     KiDecrementKernelShadowStack
 * Callees:
 *     <none>
 */

// positive sp value has been detected, the output may be wrong!
void __fastcall sub_1406BC536(__int64 _RCX, __int64 _RDX)
{
  __asm { wrssq   qword ptr [rdx-8], rcx }
}
