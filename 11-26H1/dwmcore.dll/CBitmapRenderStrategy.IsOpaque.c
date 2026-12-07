/*
 * XREFs of ?IsOpaque@CBitmapRenderStrategy@@UEBA_NPEBVCSurfaceBrush@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetSurface@CSurfaceBrush@@QEBAPEAVCResource@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall CBitmapRenderStrategy::IsOpaque(CBitmapRenderStrategy *this, const struct CSurfaceBrush *a2)
{
  struct CResource *Surface; // rax
  char v3; // bl
  __int64 v5; // [rsp+40h] [rbp+18h] BYREF

  v5 = 0LL;
  Surface = CSurfaceBrush::GetSurface(a2);
  (**(void (__fastcall ***)(struct CResource *, GUID *, __int64 *))Surface)(
    Surface,
    &GUID_b35f2031_4b76_4d4e_b98c_6771dfcc753c,
    &v5);
  v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 32LL))(v5);
  if ( v5 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return v3;
}
