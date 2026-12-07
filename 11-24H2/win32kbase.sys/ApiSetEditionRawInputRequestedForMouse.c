/*
 * XREFs of ApiSetEditionRawInputRequestedForMouse
 * Callers:
 *     ?ShouldCoalesceMouseInputData@CMouseProcessor@@AEBA_NPEBVMouseInputDataEx@1@PEBU_MOUSE_INPUT_DATA@@PEBUMouseInputProcessingState@@@Z
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 ApiSetEditionRawInputRequestedForMouse()
{
  unsigned int v0; // ebx
  int (*v1)(void); // rax
  unsigned int (*v2)(void); // rax

  v0 = 0;
  v1 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 6976LL);
  if ( v1 )
  {
    if ( v1() >= 0 )
    {
      v2 = *(unsigned int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 6984LL);
      if ( v2 )
      {
        return v2();
      }
    }
  }
  return v0;
}
