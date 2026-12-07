/*
 * XREFs of ??_Gbad_alloc@stdext@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3CDisplayBlackCurtainAnimatedVisual@@KAXPEAXAEBUnothrow_t@std@@@Z
 */

stdext::bad_alloc *__fastcall stdext::bad_alloc::`scalar deleting destructor'(
        stdext::bad_alloc *this,
        const struct std::nothrow_t *a2)
{
  *(_QWORD *)this = &stdext::exception::`vftable';
  if ( ((unsigned __int8)a2 & 1) != 0 )
  {
    CDisplayBlackCurtainAnimatedVisual::operator delete(this, a2);
  }
  return this;
}
