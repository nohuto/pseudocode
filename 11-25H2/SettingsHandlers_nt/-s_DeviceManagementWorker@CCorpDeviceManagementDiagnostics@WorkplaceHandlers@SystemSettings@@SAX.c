/*
 * XREFs of ?s_DeviceManagementWorker@CCorpDeviceManagementDiagnostics@WorkplaceHandlers@SystemSettings@@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x18020FB00
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     memset_0 @ 0x18005E80C (memset_0.c)
 */

void __fastcall SystemSettings::WorkplaceHandlers::CCorpDeviceManagementDiagnostics::s_DeviceManagementWorker(
        PTP_CALLBACK_INSTANCE a1,
        PVOID a2,
        PTP_WORK a3)
{
  WCHAR Dst; // [rsp+20h] [rbp-228h] BYREF
  _BYTE v4[526]; // [rsp+22h] [rbp-226h] BYREF

  Dst = 0;
  memset_0(v4, 0, 0x206uLL);
  if ( ExpandEnvironmentStringsW(L"%PUBLIC%\\Documents\\MDMDiagnostics\\MDMDiagReport.xml", &Dst, 0x104u) )
    CreateMdmEnterpriseDiagnosticReport((const unsigned __int16 *)&Dst);
}
