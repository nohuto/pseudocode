/*
 * XREFs of BcdGetElementData
 * Callers:
 *     BiBuildIdentifierList
 *     BiGetDefaultBootEntryIdentifier
 *     BiGetElement
 *     BiResolveLocateDevice
 *     BiUpdateBcdObject
 *     PopAdaptiveGetSystemInitiatedRebootTargetBootEntry
 *     PopBcdEstablishResumeObject
 *     PopBcdGetApplicationPathFromResumeObject
 *     PopBcdReadElement
 *     PopBcdSetDefaultResumeObjectElements
 *     SepSecureBootUpdateBcdDataForRule
 *     WheaPersistBadPageToBcd
 * Callees:
 *     BcdGetElementDataWithFlags
 */

NTSTATUS BcdGetElementData(HANDLE BcdObjectHandle, ULONG BcdElement, PVOID Buffer, PULONG BufferSize)
{
  return BcdGetElementDataWithFlags(BcdObjectHandle, BcdElement, (BCD_FLAGS)Buffer, Buffer, BufferSize);
}
