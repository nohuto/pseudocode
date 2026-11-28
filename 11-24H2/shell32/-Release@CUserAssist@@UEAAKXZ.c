/*
 * XREFs of ?Release@CUserAssist@@UEAAKXZ @ 0x180149310
 * Callers:
 *     ?_CleanupProcessAttachStuff@@YAHXZ @ 0x18011B720 (-_CleanupProcessAttachStuff@@YAHXZ.c)
 *     CUserAssist_CreateInstance @ 0x1801491E0 (CUserAssist_CreateInstance.c)
 *     ?CUserAssist_CI2@@YAJPEAPEAVCUserAssist@@@Z @ 0x180149278 (-CUserAssist_CI2@@YAJPEAPEAVCUserAssist@@@Z.c)
 *     ?Release@CUserAssist@@W7EAAKXZ @ 0x180510550 (-Release@CUserAssist@@W7EAAKXZ.c)
 * Callees:
 *     ??1CUserAssist@@EEAA@XZ @ 0x18014939C (--1CUserAssist@@EEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CUserAssist::Release(CUserAssist *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    CUserAssist::~CUserAssist(this);
    operator delete(this, (const struct std::nothrow_t *)0x28);
  }
  return v2;
}
