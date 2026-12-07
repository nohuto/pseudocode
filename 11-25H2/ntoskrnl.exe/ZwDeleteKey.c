/*
 * XREFs of ZwDeleteKey
 * Callers:
 *     _RegRtlDeleteKeyTransacted
 *     BiZwDeleteKey
 *     CmDeleteKeyRecursive
 *     CmpDoReDoRecord
 *     CmpMoveBiosAliasTable
 *     DifZwDeleteKeyWrapper
 *     EtwpRemoveMicroarchitecturalPmcFromPmcGroup
 *     ExpSetPendingUILanguage
 *     IopCopyBootLogRegistryToFile
 *     IoReportDetectedDevice
 *     MfgInitSystem
 *     NtEnableLastKnownGood
 *     PiLastGoodCopyKeyContents
 *     PiLastGoodRevertLastKnownDirectory
 *     VrpDestroyNamespaceNode
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS __stdcall ZwDeleteKey(HANDLE KeyHandle)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
