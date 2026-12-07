/*
 * XREFs of DpiGetDriverFullPath
 * Callers:
 *     ?AdapterTelemetry@DXGADAPTER@@QEAAXW4_TELEMETRY_INVENTORY_TRIGGER@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@JW4START_ADAPTER_FAILURE_REASON@@@Z
 *     ?DxgkpQueryRegistry@@YAJPEAVDXGADAPTER@@PEAXI@Z
 *     ?GetKmdFileVersion@ADAPTER_RENDER@@QEAAJPEAT_LARGE_INTEGER@@@Z
 *     DpiFdoValidateKmdAndPnpVersionMatch
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall DpiGetDriverFullPath(__int64 a1, UNICODE_STRING *a2)
{
  NTSTATUS result; // eax

  result = IoQueryFullDriverPath(*(PDRIVER_OBJECT *)(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 40LL) + 32LL), a2);
  if ( result < 0 )
  {
    *a2 = 0LL;
  }
  return result;
}
