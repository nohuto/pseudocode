/*
 * XREFs of ?GetParseResult@DisplayIdMonitorDescriptor@DxgMonitor@@UEBA?AW4MonitorDescriptorParseResult@2@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ?DisplayID_IsValidVersion2@@YA?AW4DISPLAYID_VALIDATION_RESULT@@PEBUDisplayIDObj@@@Z
 */

__int64 __fastcall DxgMonitor::DisplayIdMonitorDescriptor::GetParseResult(__int64 a1)
{
  if ( *(_BYTE *)(a1 + 40) )
  {
    return 2 - (unsigned int)((unsigned int)DisplayID_IsValidVersion2(a1 + 24) != 0);
  }
  else
  {
    return 0LL;
  }
}
