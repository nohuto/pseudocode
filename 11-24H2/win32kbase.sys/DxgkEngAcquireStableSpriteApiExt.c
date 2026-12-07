/*
 * XREFs of ?DxgkEngAcquireStableSpriteApiExt@@YAXPEAXH@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 */

void __fastcall DxgkEngAcquireStableSpriteApiExt(void *a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // ebx
  int (*v6)(void); // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  void (__fastcall *v11)(void *, _QWORD); // rax

  v4 = a2;
  v6 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1, a2, a3, a4) + 24) + 384LL);
  if ( v6 && v6() >= 0 )
  {
    v11 = *(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v8, v7, v9, v10) + 24) + 392LL);
    if ( v11 )
    {
      v11(a1, v4);
    }
  }
}
