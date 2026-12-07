/*
 * XREFs of BindCtx_RegisterUIWindow_0
 * Callers:
 *     ?_ParseURLFromOutsideSource@CShellUrl@@AEAAJKW4PURLFOSFLAGS@@PEBGPEAGPEAKPEAH@Z
 * Callees:
 *     ??0CDummyUnknown@@QEAA@PEAUHWND__@@@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Release@CDummyUnknown@@UEAAKXZ
 *     BindCtx_RegisterObjectParam
 */

__int64 __fastcall BindCtx_RegisterUIWindow_0(IBindCtx *a1, HWND a2, LPBC *a3)
{
  CDummyUnknown *v6; // rax
  CDummyUnknown *v7; // rax
  __int64 v8; // rdx
  CDummyUnknown *v9; // rdi
  unsigned int v10; // ebx

  v6 = (CDummyUnknown *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 && (v7 = CDummyUnknown::CDummyUnknown(v6, a2), (v9 = v7) != 0LL) )
  {
    v10 = BindCtx_RegisterObjectParam(a1, v8, (__int64)v7, a3);
    CDummyUnknown::Release(v9);
  }
  else
  {
    *a3 = 0LL;
    return (unsigned int)-2147024882;
  }
  return v10;
}
