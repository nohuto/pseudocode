/*
 * XREFs of ?Release@CUserAssist@@UEAAKXZ @ 0x180140B00
 * Callers:
 *     ?_CleanupProcessAttachStuff@@YAHXZ @ 0x180115C40 (-_CleanupProcessAttachStuff@@YAHXZ.c)
 *     CUserAssist_CreateInstance @ 0x1801409D0 (CUserAssist_CreateInstance.c)
 *     ?CUserAssist_CI2@@YAJPEAPEAVCUserAssist@@@Z @ 0x180140A68 (-CUserAssist_CI2@@YAJPEAPEAVCUserAssist@@@Z.c)
 *     ?Release@CUserAssist@@W7EAAKXZ @ 0x180520B10 (-Release@CUserAssist@@W7EAAKXZ.c)
 * Callees:
 *     ??1CUserAssist@@EEAA@XZ @ 0x180140B8C (--1CUserAssist@@EEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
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
