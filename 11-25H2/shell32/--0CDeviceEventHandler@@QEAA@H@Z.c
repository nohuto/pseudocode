/*
 * XREFs of ??0CDeviceEventHandler@@QEAA@H@Z @ 0x180185FD8
 * Callers:
 *     CDeviceEventHandler_CreateInstance @ 0x180185F50 (CDeviceEventHandler_CreateInstance.c)
 *     CDeviceEventHandlerCancelled_CreateInstance @ 0x180308AA0 (CDeviceEventHandlerCancelled_CreateInstance.c)
 * Callees:
 *     <none>
 */

CDeviceEventHandler *__fastcall CDeviceEventHandler::CDeviceEventHandler(CDeviceEventHandler *this, int a2)
{
  CDeviceEventHandler *result; // rax

  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CDeviceEventHandler::`vftable';
  result = this;
  *((_QWORD *)this + 2) = 0LL;
  *((_DWORD *)this + 12) = a2;
  *(GUID *)((char *)this + 24) = GUID_NULL;
  return result;
}
