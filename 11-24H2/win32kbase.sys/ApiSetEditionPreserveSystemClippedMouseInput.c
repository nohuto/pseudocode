/*
 * XREFs of ApiSetEditionPreserveSystemClippedMouseInput
 * Callers:
 *     ?ComputeRawMouseProcessingOptions@MouseInputDataEx@CMouseProcessor@@QEBA?AW4RawMouseProcessingOptions@@XZ
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 ApiSetEditionPreserveSystemClippedMouseInput()
{
  unsigned int v0; // ebx
  int (*v1)(void); // rax
  unsigned int (*v3)(void); // rax

  v0 = 0;
  v1 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 7320LL);
  if ( v1 )
  {
    if ( v1() >= 0 )
    {
      v3 = *(unsigned int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 7328LL);
      if ( v3 )
      {
        return v3();
      }
    }
  }
  return v0;
}
