/*
 * XREFs of KiEncls
 * Callers:
 *     KeAddEnclavePage
 *     KeBlockEnclavePage
 *     KeCanChangeEnclavePageProtection
 *     KeChangeEnclavePageProtection
 *     KeCreateEnclave
 *     KeCreateEnclaveMetadataPage
 *     KeDebugWriteEnclaveMemory
 *     KeInitializeEnclave
 *     KeOutPageEnclavePage
 *     KeRemoveEnclavePage
 *     KeTrackEnclaveTbFlush
 * Callees:
 *     <none>
 */

__int64 __fastcall KiEncls(unsigned int a1)
{
  __int64 result; // rax

  result = a1;
  __asm { encls }
  return result;
}
