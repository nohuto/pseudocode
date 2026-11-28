/*
 * XREFs of ??_EEventBlockCache@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18025D060
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1EventBlockCache@Diagnostics@Microsoft@@UEAA@XZ @ 0x18025CED4 (--1EventBlockCache@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::EventBlockCache *__fastcall Microsoft::Diagnostics::EventBlockCache::`vector deleting destructor'(
        Microsoft::Diagnostics::EventBlockCache *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  char v4; // bl

  v4 = a2;
  Microsoft::Diagnostics::EventBlockCache::~EventBlockCache(this, a2, a3, a4);
  if ( (v4 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x290);
  return this;
}
