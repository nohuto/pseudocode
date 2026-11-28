/*
 * XREFs of ??_GCSimpleUserDefaultLocaleCaseInsensitiveStringArray@@QEAAPEAXI@Z @ 0x180252A1C
 * Callers:
 *     ?WndProc@CSimpleAppList@@QEAA_NI_K_J@Z @ 0x1802532AC (-WndProc@CSimpleAppList@@QEAA_NI_K_J@Z.c)
 *     ?s_InitializeListWithEntries@CSimpleAppList@@CAKPEAX@Z @ 0x1802541A0 (-s_InitializeListWithEntries@CSimpleAppList@@CAKPEAX@Z.c)
 *     ?s_WndProc@CAppListHelper@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180254430 (-s_WndProc@CAppListHelper@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111180 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper@@@@QEAA@XZ @ 0x1801809E8 (--1-$CSimplePointerArray@GV-$CTPolicyCoTaskMem@G@@VCSimpleArrayUserDefaultLocaleCaseInsensitiveC.c)
 */

CSimpleUserDefaultLocaleCaseInsensitiveStringArray *__fastcall CSimpleUserDefaultLocaleCaseInsensitiveStringArray::`scalar deleting destructor'(
        CSimpleUserDefaultLocaleCaseInsensitiveStringArray *this)
{
  CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper>::~CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper>(this);
  operator delete(this, (const struct std::nothrow_t *)0x20);
  return this;
}
