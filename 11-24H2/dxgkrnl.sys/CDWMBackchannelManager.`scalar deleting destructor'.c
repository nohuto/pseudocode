/*
 * XREFs of ??_GCDWMBackchannelManager@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CBackchannelManager@@UEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 */

PVOID *__fastcall CDWMBackchannelManager::`scalar deleting destructor'(PVOID *this, char a2)
{
  *this = &CDWMBackchannelManager::`vftable';
  CBackchannelManager::~CBackchannelManager(this);
  if ( (a2 & 1) != 0 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(this);
  }
  return this;
}
