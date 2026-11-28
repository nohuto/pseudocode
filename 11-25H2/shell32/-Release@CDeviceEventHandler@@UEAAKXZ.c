/*
 * XREFs of ?Release@CDeviceEventHandler@@UEAAKXZ @ 0x180186010
 * Callers:
 *     CDeviceEventHandler_CreateInstance @ 0x180185F50 (CDeviceEventHandler_CreateInstance.c)
 *     CDeviceEventHandlerCancelled_CreateInstance @ 0x180308AA0 (CDeviceEventHandlerCancelled_CreateInstance.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CDeviceEventHandler::Release(CDeviceEventHandler *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CDeviceEventHandler::`vftable';
    CoTaskMemFree(*((LPVOID *)this + 2));
    operator delete(this, (const struct std::nothrow_t *)0x38);
  }
  return v2;
}
