/*
 * XREFs of ApiSetEditionUserBeep
 * Callers:
 *     ProcessKeyboardInputWorker
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall ApiSetEditionUserBeep(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // ebx
  int (*v5)(void); // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  unsigned int (__fastcall *v10)(__int64, __int64); // rax

  v4 = 0;
  v5 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1, a2, a3, a4) + 48) + 5848LL);
  if ( v5 )
  {
    if ( v5() >= 0 )
    {
      v10 = *(unsigned int (__fastcall **)(__int64, __int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v7, v6, v8, v9)
                                                                        + 48)
                                                            + 5856LL);
      if ( v10 )
      {
        return v10(440LL, 125LL);
      }
    }
  }
  return v4;
}
