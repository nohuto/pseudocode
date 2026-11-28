/*
 * XREFs of ??_GCLocalObjectCreator@@UEAAPEAXI@Z @ 0x18010B8B0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x1801119E0 (--3@YAXPEAX@Z.c)
 */

CLocalObjectCreator *__fastcall CLocalObjectCreator::`scalar deleting destructor'(CLocalObjectCreator *this, char a2)
{
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
