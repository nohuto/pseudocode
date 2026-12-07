/*
 * XREFs of ??_GDXGGLOBAL@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1DXGGLOBAL@@EEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 */

DXGGLOBAL *__fastcall DXGGLOBAL::`scalar deleting destructor'(DXGGLOBAL *this, char a2)
{
  DXGGLOBAL::~DXGGLOBAL(this);
  if ( (a2 & 1) != 0 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(this);
  }
  return this;
}
