/*
 * XREFs of DirectComposition::Memory::Allocate
 * Callers:
 *     DCompositionNotifyPendingPresent
 * Callees:
 *     ?Win32AllocPoolImpl@@YAPEAX_K0K@Z
 */

PVOID __fastcall DirectComposition::Memory::Allocate(SIZE_T a1)
{
  return Win32AllocPoolImpl(256LL, a1, 0x65734344u);
}
