/*
 * XREFs of ?EDIDV1_IsEDIDBaseBlock@@YAJPEBE@Z
 * Callers:
 *     ?AppendManufacturerName@EdidMonitorDescriptor@DxgMonitor@@UEBAJAEAU_UNICODE_STRING@@@Z
 *     ?AppendProductCodeId@EdidMonitorDescriptor@DxgMonitor@@UEBAJAEAU_UNICODE_STRING@@@Z
 *     ?AppendSerialNumber@EdidMonitorDescriptor@DxgMonitor@@UEBAJAEAU_UNICODE_STRING@@@Z
 *     ?CreateFromDescriptors@EdidMonitorDescriptor@DxgMonitor@@SAJ$$QEAV?$unique_ptr@UWmiMonitorDescriptor@DxgMonitor@@U?$default_delete@UWmiMonitorDescriptor@DxgMonitor@@@wistd@@@wistd@@AEAV?$unique_ptr@UIMonitorDescriptor@DxgMonitor@@U?$default_delete@UIMonitorDescriptor@DxgMonitor@@@wistd@@@4@@Z
 *     ?CreateFromSingleEdidBlob@EdidMonitorDescriptor@DxgMonitor@@SAJAEAU_DXGK_MONITOR_DESCRIPTOR@@AEAV?$unique_ptr@UIMonitorDescriptor@DxgMonitor@@U?$default_delete@UIMonitorDescriptor@DxgMonitor@@@wistd@@@wistd@@@Z
 *     ?GetCrc@EdidMonitorDescriptor@DxgMonitor@@UEBAEXZ
 *     ?GetManufactureDate@EdidMonitorDescriptor@DxgMonitor@@UEBAJAEAEAEAG@Z
 *     ?OnInitializeSimulatedMonitor@MonitorDescriptorState@DxgMonitor@@QEAAJXZ
 * Callees:
 *     ?Validate@EDID_PARSER@MonDescParser@@QEBAJ_N@Z
 */

__int64 __fastcall EDIDV1_IsEDIDBaseBlock(const unsigned __int8 *a1)
{
  __int64 v1; // rdx
  int v3; // r8d
  int v4; // ecx
  _QWORD v6[10]; // [rsp+20h] [rbp-68h] BYREF
  __int64 v7; // [rsp+70h] [rbp-18h]

  v1 = 0LL;
  if ( !a1 )
  {
    return 3221225485LL;
  }
  v7 = 0LL;
  v3 = 0;
  do
  {
    v4 = v3++;
    v6[v1] = &a1[v4 << 7];
    v1 = ++v7;
  }
  while ( !v3 );
  return MonDescParser::EDID_PARSER::Validate((MonDescParser::EDID_PARSER *)v6);
}
