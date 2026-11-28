/*
 * XREFs of ?Release@CUserNotification@@UEAAKXZ @ 0x180404BC0
 * Callers:
 *     ?Release@CUserNotification@@W7EAAKXZ @ 0x180404C10 (-Release@CUserNotification@@W7EAAKXZ.c)
 *     CUserNotification_CreateInstance @ 0x180405340 (CUserNotification_CreateInstance.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CUserNotification@@AEAA@XZ @ 0x180404AD4 (--1CUserNotification@@AEAA@XZ.c)
 */

__int64 __fastcall CUserNotification::Release(CUserNotification *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    CUserNotification::~CUserNotification(this);
    operator delete(this, (const struct std::nothrow_t *)0x78);
  }
  return v2;
}
