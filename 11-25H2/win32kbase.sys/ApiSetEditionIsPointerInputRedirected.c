/*
 * XREFs of ApiSetEditionIsPointerInputRedirected
 * Callers:
 *     ?UpdateInputCaptureAndGetTarget@CTouchProcessor@@QEAA?AVCInputDest@@PEBUCPointerInputFrame@@PEBUtagPOINTEREVENTINT@@PEAUCInputPointerNode@@IPEAGPEAIK@Z
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall ApiSetEditionIsPointerInputRedirected(__int64 a1, unsigned int a2, __int64 a3)
{
  unsigned int v6; // ebx
  int (*v7)(void); // rax
  unsigned int (__fastcall *v8)(__int64, _QWORD, __int64); // rax

  v6 = 0;
  v7 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 6168LL);
  if ( v7 )
  {
    if ( v7() >= 0 )
    {
      v8 = *(unsigned int (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48)
                                                                   + 6176LL);
      if ( v8 )
      {
        return v8(a1, a2, a3);
      }
    }
  }
  return v6;
}
