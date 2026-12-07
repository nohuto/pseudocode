/*
 * XREFs of ?GetChopIndex@CAnimatedTransitionVisual@@UEAAJPEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAnimatedTransitionVisual::GetChopIndex(CAnimatedTransitionVisual *this, unsigned int *a2)
{
  if ( !*((_BYTE *)this + 952) && !*((_BYTE *)this + 968) )
  {
    return 2147943568LL;
  }
  *a2 = *((_DWORD *)this + 235);
  return 0LL;
}
