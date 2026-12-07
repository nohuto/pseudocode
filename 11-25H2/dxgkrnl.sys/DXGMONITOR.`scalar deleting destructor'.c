/*
 * XREFs of ??_GDXGMONITOR@@UEAAPEAXI@Z
 * Callers:
 *     ??_EDXGMONITOR@@WBA@EAAPEAXI@Z
 *     ??_EDXGMONITOR@@WBI@EAAPEAXI@Z
 * Callees:
 *     ??1DXGMONITOR@@UEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 */

DXGMONITOR *__fastcall DXGMONITOR::`scalar deleting destructor'(DXGMONITOR *this, char a2)
{
  DXGMONITOR::~DXGMONITOR(this);
  if ( (a2 & 1) != 0 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(this);
  }
  return this;
}
