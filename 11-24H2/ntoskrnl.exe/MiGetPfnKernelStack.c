/*
 * XREFs of MiGetPfnKernelStack
 * Callers:
 *     MiCanStealKernelStack
 *     MiJumpStackTarget
 *     MiSwapStackPage
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall MiGetPfnKernelStack(_QWORD *a1)
{
  __int64 v1; // r8

  v1 = 0LL;
  if ( (*a1 & 0xFFFFFFFFFFELL) != 0 )
  {
    return 8 * (*a1 & 0xFFFFFFFFFFELL | 0xFFFFF00000000000uLL);
  }
  return v1;
}
