/*
 * XREFs of ?DxgkEngAddRedirBitmapD3DDirtyRgnApiExt@@YAXPEAUHDC__@@PEBUtagCDDDXGK_REDIRBITMAPPRESENTINFO@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 */

void __fastcall DxgkEngAddRedirBitmapD3DDirtyRgnApiExt(
        HDC a1,
        const struct tagCDDDXGK_REDIRBITMAPPRESENTINFO *a2,
        __int64 a3,
        __int64 a4)
{
  int (*v6)(void); // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  void (__fastcall *v11)(HDC, const struct tagCDDDXGK_REDIRBITMAPPRESENTINFO *); // rax

  v6 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1, a2, a3, a4) + 24) + 288LL);
  if ( v6 && v6() >= 0 )
  {
    v11 = *(void (__fastcall **)(HDC, const struct tagCDDDXGK_REDIRBITMAPPRESENTINFO *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v8, v7, v9, v10) + 24)
                                                                                       + 296LL);
    if ( v11 )
    {
      v11(a1, a2);
    }
  }
}
