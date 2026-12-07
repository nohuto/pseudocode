/*
 * XREFs of NtGdiFlush
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall NtGdiFlush(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int (*v4)(void); // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  void (*v9)(void); // rax

  v4 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1, a2, a3, a4) + 24) + 2280LL);
  if ( v4 )
  {
    if ( v4() >= 0 )
    {
      v9 = *(void (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v6, v5, v7, v8) + 24) + 2288LL);
      if ( v9 )
      {
        v9();
      }
    }
  }
  return 0LL;
}
