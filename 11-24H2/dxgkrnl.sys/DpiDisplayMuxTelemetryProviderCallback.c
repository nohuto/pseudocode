/*
 * XREFs of DpiDisplayMuxTelemetryProviderCallback
 * Callers:
 *     ?EnableDisplayTelemetryProviderCallback@@YAXPEBU_GUID@@KE_K1PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?LogMdmStatusTelemetry@DISPLAY_MUX_MGR@@AEBAXW4DISPLAYCONFIG_DISPLAYMUX_RUNTIME_STATUS@@J_N@Z
 *     ?LogMuxPairingStateTelemetry@DISPLAY_MUX_PAIRING@@AEBAXW4DISPLAYCONFIG_DISPLAYMUX_PAIRING_STATUS@@J_N@Z
 */

void __fastcall DpiDisplayMuxTelemetryProviderCallback(char a1)
{
  DISPLAY_MUX_MGR *v1; // rbx
  DISPLAY_MUX_PAIRING *v3; // rcx
  _BYTE v4[24]; // [rsp+20h] [rbp-18h] BYREF

  v1 = qword_14016C590;
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v4, (DISPLAY_MUX_MGR *)((char *)qword_14016C590 + 16), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v4);
  DISPLAY_MUX_MGR::LogMdmStatusTelemetry((__int64)v1, *((_DWORD *)v1 + 20), 0, a1);
  v3 = (DISPLAY_MUX_PAIRING *)*((_QWORD *)v1 + 9);
  if ( v3 )
  {
    DISPLAY_MUX_PAIRING::LogMuxPairingStateTelemetry(v3, *(_DWORD *)v3, 0, a1);
  }
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v4);
}
