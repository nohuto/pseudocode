/*
 * XREFs of ?Release@CUserAssist@@UEAAKXZ
 * Callers:
 *     ?_CleanupProcessAttachStuff@@YAHXZ
 *     ?CUserAssist_CI2@@YAJPEAPEAVCUserAssist@@@Z
 *     ?Release@CUserAssist@@W7EAAKXZ
 *     CUserAssist_CreateInstance
 * Callees:
 *     ??1CUserAssist@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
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
