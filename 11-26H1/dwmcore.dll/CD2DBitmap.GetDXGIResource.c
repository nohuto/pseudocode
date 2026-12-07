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
  void (__fastcall ***v2)(_QWORD, GUID *, char *); // rcx

  v1 = (char *)this + 120;
  if ( !*((_QWORD *)this + 15) )
  {
    v2 = (void (__fastcall ***)(_QWORD, GUID *, char *))*((_QWORD *)this + 13);
    if ( v2 )
    {
      *(_QWORD *)v1 = 0LL;
      (**v2)(v2, &GUID_035f3ab4_482e_4e50_b41f_8a7f8bd8960b, v1);
    }
  }
  return *(struct IDXGIResource **)v1;
}
