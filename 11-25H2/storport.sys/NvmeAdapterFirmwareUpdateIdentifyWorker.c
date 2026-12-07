/*
 * XREFs of NvmeAdapterFirmwareUpdateIdentifyWorker
 * Callers:
 *     <none>
 * Callees:
 *     NvmeControllerGetCommandEffectsLog
 *     NvmeControllerGetFeatureIdentifiersSupportedLog
 *     NvmeControllerGetIoCommandSetIdentify
 *     NvmeControllerGetSupportedLogPagesLog
 *     NvmeControllerIdentify
 */

void __fastcall NvmeAdapterFirmwareUpdateIdentifyWorker(PVOID IoObject, char *Context, PIO_WORKITEM IoWorkItem)
{
  __int64 v4; // rax

  NvmeControllerIdentify((_SLIST_HEADER *)Context);
  NvmeControllerGetIoCommandSetIdentify((_SLIST_HEADER *)Context);
  NvmeControllerGetCommandEffectsLog((_SLIST_HEADER *)Context, 1);
  NvmeControllerGetSupportedLogPagesLog((_SLIST_HEADER *)Context, 1);
  NvmeControllerGetFeatureIdentifiersSupportedLog((_SLIST_HEADER *)Context, 1);
  v4 = *((_QWORD *)Context + 74);
  if ( v4 )
  {
    *(_QWORD *)(Context + 841) = *(_QWORD *)(v4 + 64);
  }
}
