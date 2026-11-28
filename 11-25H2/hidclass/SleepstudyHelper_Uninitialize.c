/*
 * XREFs of SleepstudyHelper_Uninitialize @ 0x18003BCF8
 * Callers:
 *     DllUnload @ 0x180038900 (DllUnload.c)
 *     HidRegisterMinidriver @ 0x1800389D0 (HidRegisterMinidriver.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1800280E0 (_guard_dispatch_icall.c)
 */

__int64 SleepstudyHelper_Uninitialize()
{
  return ((__int64 (__fastcall *)(__int64))qword_1800315E8)(g_SleepstudyLibraryHandle);
}
