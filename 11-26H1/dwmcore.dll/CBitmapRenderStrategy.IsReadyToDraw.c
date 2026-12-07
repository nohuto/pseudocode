/*
 * XREFs of ?IsReadyToDraw@CBitmapRenderStrategy@@UEBA_NPEBVCSurfaceBrush@@PEAVCDrawingContext@@PEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetSurface@CSurfaceBrush@@QEBAPEAVCResource@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_BOOL8 __fastcall CBitmapRenderStrategy::IsReadyToDraw(
        CBitmapRenderStrategy *this,
        const struct CSurfaceBrush *a2,
        struct CDrawingContext *a3,
        bool *a4)
{
  struct CResource *Surface; // rax
  bool v5; // bl
  _QWORD v7[3]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v8; // [rsp+58h] [rbp+20h] BYREF

  *a4 = 0;
  v8 = 0LL;
  Surface = CSurfaceBrush::GetSurface(a2);
  (**(void (__fastcall ***)(struct CResource *, GUID *, __int64 *))Surface)(
    Surface,
    &GUID_b35f2031_4b76_4d4e_b98c_6771dfcc753c,
    &v8);
  v7[0] = 0LL;
  v5 = (*(int (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v8 + 64LL))(v8, v7) >= 0;
  if ( v7[0] )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v7[0] + 16LL))(v7[0]);
  }
  if ( v8 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return v5;
}
