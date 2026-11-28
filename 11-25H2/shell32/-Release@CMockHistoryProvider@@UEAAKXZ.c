/*
 * XREFs of ?Release@CMockHistoryProvider@@UEAAKXZ @ 0x18053D470
 * Callers:
 *     ?Release@CMockHistoryProvider@@W7EAAKXZ @ 0x18053D4C0 (-Release@CMockHistoryProvider@@W7EAAKXZ.c)
 *     CMockHistoryProvider_CreateInstance @ 0x18053D6E8 (CMockHistoryProvider_CreateInstance.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CMockHistoryProvider@@QEAA@XZ @ 0x18053CDAC (--1CMockHistoryProvider@@QEAA@XZ.c)
 */

__int64 __fastcall CMockHistoryProvider::Release(CMockHistoryProvider *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    CMockHistoryProvider::~CMockHistoryProvider(this);
    operator delete(this, (const struct std::nothrow_t *)0x48);
  }
  return v2;
}
