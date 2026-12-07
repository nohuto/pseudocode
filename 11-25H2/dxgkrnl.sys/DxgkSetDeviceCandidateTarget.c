/*
 * XREFs of DxgkSetDeviceCandidateTarget
 * Callers:
 *     ?SetPrimaryPath@ADAPTER_DISPLAY@@QEAAXIIW4_DXGK_PRIMARY_TARGET_TYPE@@@Z
 * Callees:
 *     DpiFdoIsMsBddAnchoredDevice
 */

bool __fastcall DxgkSetDeviceCandidateTarget(__int64 a1)
{
  bool result; // al
  int v2; // edx

  result = DpiFdoIsMsBddAnchoredDevice(a1);
  if ( result )
  {
    dword_14016D2A4 = v2;
  }
  return result;
}
