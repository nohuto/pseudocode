/*
 * XREFs of IsShellProcess
 * Callers:
 *     ?ShouldDeliverWheelEventToInputDest@CMouseProcessor@@AEBA_NAEBVCWheelEvent@1@AEBVCInputDest@@@Z
 *     DestroyProcessInfo
 *     NtSetShellCursorState
 * Callees:
 *     <none>
 */

__int64 __fastcall IsShellProcess(__int64 a1)
{
  __int64 v1; // rax
  unsigned int v2; // edx

  v1 = *(_QWORD *)(a1 + 352);
  v2 = 0;
  if ( v1 )
  {
    return *(_QWORD *)(*(_QWORD *)(v1 + 8) + 176LL) == a1;
  }
  return v2;
}
