/*
 * XREFs of ?RegisterAbort@CImageData@@UEAAJPEAUIShellImageDataAbort@@PEAPEAU2@@Z @ 0x18042FEB0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CImageData::RegisterAbort(
        CImageData *this,
        struct IShellImageDataAbort *a2,
        struct IShellImageDataAbort **a3)
{
  __int64 v5; // rcx

  if ( a3 )
  {
    *a3 = (struct IShellImageDataAbort *)*((_QWORD *)this + 23);
  }
  else
  {
    v5 = *((_QWORD *)this + 23);
    if ( v5 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  *((_QWORD *)this + 23) = a2;
  if ( a2 )
    ((void (__fastcall *)(struct IShellImageDataAbort *))a2->lpVtbl->AddRef)(a2);
  return 0LL;
}
