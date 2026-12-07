/*
 * XREFs of NvmeCallMiniportAdapterControlSafe
 * Callers:
 *     NvmeAdapterSendControlAddNvmeController
 *     NvmeAdapterSendControlAddSubsystemPort
 *     NvmeAdapterSendControlRemoveNvmeController
 *     NvmeAdapterSendControlRemoveSubsystemPort
 *     NvmeAdapterSendControlUpdateNvmeController
 *     NvmeAdapterStartMiniport
 * Callees:
 *     NvmeCallMiniportAdapterControl
 *     NvmeIsAdapterControlSupported
 */

__int64 __fastcall NvmeCallMiniportAdapterControlSafe(__int64 a1, unsigned int a2, __int64 a3)
{
  if ( NvmeIsAdapterControlSupported(a1, a2) )
  {
    return NvmeCallMiniportAdapterControl(a1, a2, a3);
  }
  else
  {
    return 3221225659LL;
  }
}
