/*
 * XREFs of AcpiDiagTraceFanStatusChange
 * Callers:
 *     ACPIFanFSTCallback
 * Callees:
 *     __security_check_cookie
 *     AcpiDiagTraceFanEvent
 */

void __fastcall AcpiDiagTraceFanStatusChange(__int64 a1)
{
  __int64 v1[2]; // [rsp+20h] [rbp-68h] BYREF
  _QWORD v2[8]; // [rsp+30h] [rbp-58h] BYREF

  LODWORD(v1[0]) = *(_DWORD *)(a1 + 296);
  HIDWORD(v1[0]) = *(_DWORD *)(a1 + 304);
  v2[4] = v1;
  v2[6] = (char *)v1 + 4;
  v2[5] = 4LL;
  v2[7] = 4LL;
  AcpiDiagTraceFanEvent(a1, &ACPI_ETW_EVENT_FAN_STATUS_CHANGE, 4u, (__int64)v2, v1[0]);
}
