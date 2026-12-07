/*
 * XREFs of GreDwmUseDeviceBitmapsForMultiAdapter
 * Callers:
 *     ?MulCreateDeviceBitmapEx@@YAPEAUHBITMAP__@@PEAUDHPDEV__@@UtagSIZE@@KKPEAUDHSURF__@@KKPEAPEAX@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall GreDwmUseDeviceBitmapsForMultiAdapter(Gre::Base *a1)
{
  unsigned int v1; // ebx
  __int64 v2; // rdx
  __int64 v3; // rcx

  v1 = 0;
  if ( *((_QWORD *)Gre::Base::Globals(a1) + 17) )
  {
    return *(unsigned int *)(*(_QWORD *)(W32GetSessionState(v3, v2) + 96) + 100LL);
  }
  return v1;
}
