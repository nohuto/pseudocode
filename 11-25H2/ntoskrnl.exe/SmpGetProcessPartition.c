/*
 * XREFs of SmpGetProcessPartition
 * Callers:
 *     SmcProcessCreateRequest
 *     SmcProcessDeleteRequest
 *     SmcProcessListRequest
 *     SmcProcessResizeRequest
 *     SmcProcessStatsRequest
 *     SmcProcessStoreCreateRequest
 *     SmcProcessStoreDeleteRequest
 *     SmpKeyedStoreCreate
 *     SmProcessCompressionAcceleratorRequest
 *     SmProcessCompressionInfoRequest
 *     SmProcessCompressionReadStatsRequest
 *     SmProcessConfigRequest
 *     SmProcessCreateNotification
 *     SmProcessDeleteNotification
 *     SmProcessDeleteRequest
 *     SmProcessListRequest
 *     SmProcessRegistrationRequest
 *     SmProcessResizeRequest
 *     SmProcessStatsRequest
 *     SmProcessStoreMemoryPriorityRequest
 *     SmProcessSystemStoreTrimRequest
 *     SmSetStoreInformation
 *     SmStoreCompressionStart
 *     SmStoreCompressionStop
 * Callees:
 *     <none>
 */

__int64 __fastcall SmpGetProcessPartition(__int64 a1)
{
  return *(_QWORD *)(*(_QWORD *)(a1 + 1880) + 24LL);
}
