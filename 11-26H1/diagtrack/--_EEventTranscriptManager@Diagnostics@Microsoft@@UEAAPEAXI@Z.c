/*
 * XREFs of ??_EEventTranscriptManager@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18031F9B0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1EventTranscriptManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x18031F214 (--1EventTranscriptManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::EventTranscriptManager *__fastcall Microsoft::Diagnostics::EventTranscriptManager::`vector deleting destructor'(
        Microsoft::Diagnostics::EventTranscriptManager *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  char v4; // bl

  v4 = a2;
  Microsoft::Diagnostics::EventTranscriptManager::~EventTranscriptManager(this, a2, a3, a4);
  if ( (v4 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xB70);
  return this;
}
