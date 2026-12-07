/*
 * XREFs of ApiSetEditionSendCursorSuppressionUpdate
 * Callers:
 *     ?GenerateDepartureMessage@CTouchProcessor@@IEAAXPEBUCPointerInputFrame@@K_KKHH@Z
 *     ?GenerateEnterMessages@CTouchProcessor@@IEAAXPEBUCPointerInputFrame@@K_KKHH@Z
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall ApiSetEditionSendCursorSuppressionUpdate(unsigned int a1)
{
  unsigned int v2; // ebx
  int (*v3)(void); // rax
  unsigned int (__fastcall *v4)(_QWORD); // rax

  v2 = 0;
  v3 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 6576LL);
  if ( v3 )
  {
    if ( v3() >= 0 )
    {
      v4 = *(unsigned int (__fastcall **)(_QWORD))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 6584LL);
      if ( v4 )
      {
        return v4(a1);
      }
    }
  }
  return v2;
}
