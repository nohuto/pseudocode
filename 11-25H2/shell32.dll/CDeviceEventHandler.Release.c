/*
 * XREFs of ?Release@CDeviceEventHandler@@UEAAKXZ
 * Callers:
 *     CDeviceEventHandler_CreateInstance
 *     CDeviceEventHandlerCancelled_CreateInstance
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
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
