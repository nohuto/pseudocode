/*
 * XREFs of ApiSetEditionPostMouseMoveToQ
 * Callers:
 *     ?PostMouseMoveToQ@CMouseProcessor@@AEAAXPEAUtagQ@@AEBUtagLOGICALPOINT@@_K22PEBUtagINPUT_MESSAGE_SOURCE@@PEBVSourceSecurityIdentity@UIPrivilegeIsolation@@PEBU_InputDeviceHandle@@2@Z
 * Callees:
 *     _guard_dispatch_icall
 *     EditionPostMouseMoveToQ
 */

__int64 __fastcall ApiSetEditionPostMouseMoveToQ(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  unsigned int v8; // esi
  unsigned int v11; // ebx
  int (*v12)(void); // rax

  v8 = a3;
  v11 = 0;
  v12 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1, a2, a3, a4) + 48) + 4880LL);
  if ( v12 && v12() >= 0 )
  {
    return (unsigned int)EditionPostMouseMoveToQ(a1, a2, v8, a4, a5, a6, a7);
  }
  return v11;
}
