/*
 * XREFs of ??_GCLocalObjectCreator@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z
 */

CLocalObjectCreator *__fastcall CLocalObjectCreator::`scalar deleting destructor'(CLocalObjectCreator *this, char a2)
{
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
