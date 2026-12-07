/*
 * XREFs of ??1CCursorClip@@AEAA@XZ
 * Callers:
 *     ?UnInitialize@CCursorClip@@SAJXZ
 * Callees:
 *     ?Cleanup@DeadzoneJumping@CCursorClip@@AEAAXXZ
 *     GreDeleteFastMutex
 */

void __fastcall CCursorClip::~CCursorClip(CCursorClip *this)
{
  char *v2; // rcx

  v2 = (char *)*((_QWORD *)this + 32);
  if ( v2 )
  {
    GreDeleteFastMutex(v2);
  }
  CCursorClip::DeadzoneJumping::Cleanup((char **)this + 34);
}
