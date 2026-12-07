/*
 * XREFs of EtwTraceDCompSyncInfoDereferenceTokenEvent
 * Callers:
 *     ?DereferenceToken@CLayoutSynchronizationInfo@DirectComposition@@UEAAXXZ
 * Callees:
 *     McTemplateK0pd_EtwWriteTransfer
 */

NTSTATUS __fastcall EtwTraceDCompSyncInfoDereferenceTokenEvent(__int64 a1, int a2, __int64 a3)
{
  NTSTATUS result; // eax

  if ( (Microsoft_Windows_Win32kEnableBits & 1) != 0 )
  {
    return McTemplateK0pd_EtwWriteTransfer(a1, &DCompSyncInfoDereferenceTokenEvent, a3, a1, a2);
  }
  return result;
}
