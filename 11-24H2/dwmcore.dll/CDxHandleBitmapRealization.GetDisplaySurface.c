/*
 * XREFs of ?GetDisplaySurface@CDxHandleBitmapRealization@@UEAAPEAUIDisplaySurface@Core@Display@Devices@Windows@@PEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureDisplaySurface@CDxHandleBitmapRealization@@IEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

struct Windows::Devices::Display::Core::IDisplaySurface *__fastcall CDxHandleBitmapRealization::GetDisplaySurface(
        CDxHandleBitmapRealization *this,
        unsigned int *a2)
{
  CDxHandleBitmapRealization *v2; // rsi

  v2 = (CDxHandleBitmapRealization *)((char *)this - 344);
  if ( (*(int (__fastcall **)(char *))(*((_QWORD *)this - 43) + 72LL))((char *)this - 344) < 0
    || (int)CDxHandleBitmapRealization::EnsureDisplaySurface(v2) < 0 )
  {
    return 0LL;
  }
  if ( a2 )
  {
    *a2 = *(_DWORD *)(*((_QWORD *)this + 4) + 232LL);
  }
  return (struct Windows::Devices::Display::Core::IDisplaySurface *)*((_QWORD *)this + 5);
}
