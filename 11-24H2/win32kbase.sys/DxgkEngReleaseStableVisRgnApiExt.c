/*
 * XREFs of ?DxgkEngReleaseStableVisRgnApiExt@@YAXH@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 */

void __fastcall DxgkEngReleaseStableVisRgnApiExt(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // ebx
  int (*v5)(void); // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  void (__fastcall *v10)(_QWORD); // rax

  v4 = a1;
  v5 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1, a2, a3, a4) + 24) + 336LL);
  if ( v5 && v5() >= 0 )
  {
    v10 = *(void (__fastcall **)(_QWORD))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v7, v6, v8, v9) + 24) + 344LL);
    if ( v10 )
    {
      v10(v4);
    }
  }
}
