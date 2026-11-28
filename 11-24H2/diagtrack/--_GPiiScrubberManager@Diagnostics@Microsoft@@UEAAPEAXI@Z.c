/*
 * XREFs of ??_GPiiScrubberManager@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18015BFB0
 * Callers:
 *     <none>
 * Callees:
 *     ??1PiiScrubberManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x18017F8B8 (--1PiiScrubberManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

Microsoft::Diagnostics::PiiScrubberManager *__fastcall Microsoft::Diagnostics::PiiScrubberManager::`scalar deleting destructor'(
        Microsoft::Diagnostics::PiiScrubberManager *this,
        char a2)
{
  Microsoft::Diagnostics::PiiScrubberManager::~PiiScrubberManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x50);
  return this;
}
