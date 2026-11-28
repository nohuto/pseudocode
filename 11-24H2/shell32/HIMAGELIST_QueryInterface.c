/*
 * XREFs of HIMAGELIST_QueryInterface @ 0x1801B12EC
 * Callers:
 *     CreateBitmapFromIcon @ 0x1800BC274 (CreateBitmapFromIcon.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1801977FC (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

HRESULT __stdcall HIMAGELIST_QueryInterface(HIMAGELIST himl, const IID *const riid, void **ppv)
{
  __int64 (__fastcall *v3)(HIMAGELIST, const IID *const, void **); // rax

  v3 = (__int64 (__fastcall *)(HIMAGELIST, const IID *const, void **))qword_1807429E0;
  if ( qword_1807429E0 == -1 )
  {
    GetProcFromComCtl32(&qword_1807429E0, "HIMAGELIST_QueryInterface");
    v3 = (__int64 (__fastcall *)(HIMAGELIST, const IID *const, void **))qword_1807429E0;
  }
  if ( v3 )
    return v3(himl, riid, ppv);
  else
    return -2147467259;
}
