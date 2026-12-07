/*
 * XREFs of ?GetDXGIResource@CDxHandleBitmapRealization@@UEAAPEAUIDXGIResource@@PEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetDXGIResource@CD2DBitmap@@QEAAPEAUIDXGIResource@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

struct IDXGIResource *__fastcall CDxHandleBitmapRealization::GetDXGIResource(
        CDxHandleBitmapRealization *this,
        unsigned int *a2)
{
  if ( (*(int (__fastcall **)(char *))(*((_QWORD *)this - 43) + 72LL))((char *)this - 344) < 0 )
  {
    return 0LL;
  }
  if ( a2 )
  {
    *a2 = *(_DWORD *)(*((_QWORD *)this + 4) + 232LL);
  }
  return CD2DBitmap::GetDXGIResource(*((CD2DBitmap **)this + 4));
}
