/*
 * XREFs of ??_EIBltQueueVSyncSource@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 */

IBltQueueVSyncSource *__fastcall IBltQueueVSyncSource::`vector deleting destructor'(
        IBltQueueVSyncSource *this,
        char a2)
{
  *(_QWORD *)this = &IBltQueueVSyncSource::`vftable';
  if ( (a2 & 1) != 0 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(this);
  }
  return this;
}
