/*
 * XREFs of ??0CDeviceEventHandler@@QEAA@H@Z @ 0x18018D568
 * Callers:
 *     CDeviceEventHandler_CreateInstance @ 0x18018D4E0 (CDeviceEventHandler_CreateInstance.c)
 *     CDeviceEventHandlerCancelled_CreateInstance @ 0x180301A80 (CDeviceEventHandlerCancelled_CreateInstance.c)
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
