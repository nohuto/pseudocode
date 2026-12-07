/*
 * XREFs of DirectComposition::Memory::AllocateAndClear_1
 * Callers:
 *     ?GetSyncData@CSynchronizationManager@DirectComposition@@IEAAPEAVCSyncData@2@_KPEAVCBatch@2@@Z
 *     ?Initialize@CSynchronizationManager@DirectComposition@@IEAAJXZ
 *     ?OnSessionCreation@CSynchronizationManager@DirectComposition@@SAJXZ
 * Callees:
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 */

__int64 __fastcall DirectComposition::Memory::AllocateAndClear_1(SIZE_T a1)
{
  return Win32AllocPoolZInitImpl(256LL, a1, 1702052676LL);
}
