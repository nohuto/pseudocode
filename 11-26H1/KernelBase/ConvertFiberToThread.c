/*
 * XREFs of ConvertFiberToThread @ 0x1800EBFF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall ConvertFiberToThread()
{
  struct _TEB *v0; // rcx
  PVOID FiberData; // r8

  v0 = NtCurrentTeb();
  if ( (v0->SameTebFlags & 4) != 0 )
  {
    FiberData = v0->NtTib.FiberData;
    v0->SameTebFlags &= ~4u;
    v0->NtTib.FiberData = 0LL;
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, FiberData);
    return 1;
  }
  else
  {
    RtlSetLastWin32Error(0x501u);
    return 0;
  }
}
