/*
 * XREFs of PdcPoReportButton
 * Callers:
 *     <none>
 * Callees:
 *     PopAcquirePolicyLock
 *     PopChangeCapability
 *     PopReleasePolicyLock
 */

void __fastcall PdcPoReportButton(char a1, char a2)
{
  PopAcquirePolicyLock();
  if ( (a1 & 1) != 0 )
  {
    PopChangeCapability(&PopCapabilities, a2 != 0);
  }
  if ( (a1 & 2) != 0 )
  {
    PopChangeCapability(&unk_140F0D301, a2 != 0);
  }
  if ( (a1 & 4) != 0 )
  {
    PopChangeCapability(&unk_140F0D302, a2 != 0);
  }
  PopReleasePolicyLock();
}
