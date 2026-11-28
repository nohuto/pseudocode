/*
 * XREFs of ??_GUtcWatchdog@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180262D10
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1UtcWatchdog@Diagnostics@Microsoft@@UEAA@XZ @ 0x18026274C (--1UtcWatchdog@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::UtcWatchdog *__fastcall Microsoft::Diagnostics::UtcWatchdog::`scalar deleting destructor'(
        Microsoft::Diagnostics::UtcWatchdog *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  char v4; // bl

  v4 = a2;
  Microsoft::Diagnostics::UtcWatchdog::~UtcWatchdog(this, a2, a3, a4);
  if ( (v4 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x268);
  return this;
}
