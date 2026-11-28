/*
 * XREFs of ?Release@CAutoplayDeviceEventHandlerInfo@@UEAAKXZ @ 0x180402BB0
 * Callers:
 *     CAutoplayDeviceEventHandlerInfo_CreateInstance @ 0x180404850 (CAutoplayDeviceEventHandlerInfo_CreateInstance.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CAutoplayDeviceEventHandlerInfo::Release(CAutoplayDeviceEventHandlerInfo *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    *(_QWORD *)this = &CAutoplayDeviceEventHandlerInfo::`vftable';
    operator delete(this, (const struct std::nothrow_t *)0x10);
  }
  return v1;
}
