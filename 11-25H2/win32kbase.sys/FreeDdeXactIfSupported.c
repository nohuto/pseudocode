/*
 * XREFs of ?FreeDdeXactIfSupported@@YAXPEAUtagXSTATE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 */

void __fastcall FreeDdeXactIfSupported(struct tagXSTATE *a1, __int64 a2, __int64 a3, __int64 a4)
{
  int (*v5)(void); // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  void (__fastcall *v10)(struct tagXSTATE *); // rax

  v5 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1, a2, a3, a4) + 48) + 2872LL);
  if ( v5 && v5() >= 0 )
  {
    v10 = *(void (__fastcall **)(struct tagXSTATE *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v7, v6, v8, v9) + 48)
                                                    + 2880LL);
    if ( v10 )
    {
      v10(a1);
    }
  }
}
