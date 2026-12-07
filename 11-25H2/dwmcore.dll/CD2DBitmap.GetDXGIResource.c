/*
 * XREFs of ?GetDXGIResource@CD2DBitmap@@QEAAPEAUIDXGIResource@@XZ
 * Callers:
 *     ?EnsureDisplaySurface@CDxHandleBitmapRealization@@IEAAJXZ
 *     ?GetDXGIResource@CDxHandleBitmapRealization@@UEAAPEAUIDXGIResource@@PEAI@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

struct IDXGIResource *__fastcall CD2DBitmap::GetDXGIResource(CD2DBitmap *this)
{
  char *v1; // rbx

  v1 = (char *)this + 120;
  if ( !*((_QWORD *)this + 15) && *((_QWORD *)this + 13) )
  {
    *(_QWORD *)v1 = 0LL;
    (***((void (__fastcall ****)(_QWORD, GUID *, char *))this + 13))(
      *((_QWORD *)this + 13),
      &GUID_035f3ab4_482e_4e50_b41f_8a7f8bd8960b,
      v1);
  }
  return *(struct IDXGIResource **)v1;
}
