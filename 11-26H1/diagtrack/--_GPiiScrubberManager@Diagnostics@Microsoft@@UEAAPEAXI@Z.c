/*
 * XREFs of ??_GPiiScrubberManager@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801AB660
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1PiiScrubberManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802F8900 (--1PiiScrubberManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::PiiScrubberManager *__fastcall Microsoft::Diagnostics::PiiScrubberManager::`scalar deleting destructor'(
        Microsoft::Diagnostics::PiiScrubberManager *this,
        char a2)
{
  Microsoft::Diagnostics::PiiScrubberManager::~PiiScrubberManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x80);
  return this;
}
