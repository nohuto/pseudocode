/*
 * XREFs of ApiSetEditionIsGpqForegroundAccessibleCurrent
 * Callers:
 *     NtUserGetAsyncKeyState
 *     NtUserGetKeyboardState
 *     NtUserGetKeyState
 *     xxxProcessKeyEvent
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall ApiSetEditionIsGpqForegroundAccessibleCurrent(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // edi
  unsigned int v5; // ebx
  int (*v6)(void); // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  unsigned int (__fastcall *v12)(_QWORD); // rax

  v4 = a1;
  v5 = 0;
  v6 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1, a2, a3, a4) + 48) + 5136LL);
  if ( v6 )
  {
    if ( v6() >= 0 )
    {
      v12 = *(unsigned int (__fastcall **)(_QWORD))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v8, v7, v9, v10) + 48)
                                                  + 5144LL);
      if ( v12 )
      {
        return v12(v4);
      }
    }
  }
  return v5;
}
