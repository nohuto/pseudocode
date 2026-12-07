/*
 * XREFs of ?FreeHidDataIfSupported@@YAXPEAUtagHIDDATA@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 */

void __fastcall FreeHidDataIfSupported(struct tagHIDDATA *a1, __int64 a2, __int64 a3, __int64 a4)
{
  int (*v5)(void); // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  void (__fastcall *v10)(struct tagHIDDATA *); // rax

  v5 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1, a2, a3, a4) + 48) + 2920LL);
  if ( v5 && v5() >= 0 )
  {
    v10 = *(void (__fastcall **)(struct tagHIDDATA *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v7, v6, v8, v9) + 48)
                                                     + 2928LL);
    if ( v10 )
    {
      v10(a1);
    }
  }
}
