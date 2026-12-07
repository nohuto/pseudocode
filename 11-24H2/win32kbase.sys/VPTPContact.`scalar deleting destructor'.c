/*
 * XREFs of ??_GVPTPContact@@QEAAPEAXI@Z
 * Callers:
 *     ??1VirtualTouchpadProcessor@@AEAA@XZ
 *     ?ProcessInput@VirtualTouchpadProcessor@@QEAAXPEBUCPointerInputFrame@@@Z
 * Callees:
 *     ??1VPTPContact@@QEAA@XZ
 *     GreDeleteFastMutex
 */

VPTPContact ***__fastcall VPTPContact::`scalar deleting destructor'(VPTPContact ***Buffer)
{
  VPTPContact::~VPTPContact(Buffer);
  GreDeleteFastMutex((char *)Buffer);
  return Buffer;
}
