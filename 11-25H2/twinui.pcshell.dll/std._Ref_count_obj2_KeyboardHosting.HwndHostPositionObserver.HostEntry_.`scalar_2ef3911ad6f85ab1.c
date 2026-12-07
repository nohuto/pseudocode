/*
 * XREFs of ??_G?$_Ref_count_obj2@UHostEntry@HwndHostPositionObserver@KeyboardHosting@@@std@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

_QWORD *__fastcall std::_Ref_count_obj2<KeyboardHosting::HwndHostPositionObserver::HostEntry>::`scalar deleting destructor'(
        _QWORD *a1,
        char a2)
{
  *a1 = &std::_Ref_count_obj2<KeyboardHosting::HwndHostPositionObserver::HostEntry>::`vftable';
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1, (const struct std::nothrow_t *)0x30);
  }
  return a1;
}
