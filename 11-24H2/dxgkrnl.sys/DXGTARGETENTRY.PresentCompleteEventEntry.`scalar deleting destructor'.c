/*
 * XREFs of ??_GPresentCompleteEventEntry@DXGTARGETENTRY@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1PresentCompleteEventEntry@DXGTARGETENTRY@@UEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 */

DxgkCompositionObject **__fastcall DXGTARGETENTRY::PresentCompleteEventEntry::`scalar deleting destructor'(
        DxgkCompositionObject **this,
        char a2)
{
  DXGTARGETENTRY::PresentCompleteEventEntry::~PresentCompleteEventEntry(this);
  if ( (a2 & 1) != 0 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(this);
  }
  return this;
}
