/*
 * XREFs of ?OnAttach@CCrossSlideGestureProvider@@UEAAJPEAVElement@DirectUI@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_FindTouchScrollViewers@CCrossSlideGestureProvider@@AEAAXXZ
 *     ?_InitializeRegion@CCrossSlideGestureProvider@@AEAAJXZ
 */

__int64 __fastcall CCrossSlideGestureProvider::OnAttach(CCrossSlideGestureProvider *this, struct DirectUI::Element *a2)
{
  unsigned int v3; // ebx

  *((_QWORD *)this + 35) = a2;
  v3 = 0;
  CCrossSlideGestureProvider::_FindTouchScrollViewers(this);
  if ( *((_QWORD *)this + 18) )
  {
    return (unsigned int)CCrossSlideGestureProvider::_InitializeRegion(this);
  }
  return v3;
}
