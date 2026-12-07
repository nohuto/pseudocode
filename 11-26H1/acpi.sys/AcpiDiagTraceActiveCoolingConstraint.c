/*
 * XREFs of AcpiDiagTraceActiveCoolingConstraint
 * Callers:
 *     AcpiDiagTraceThermalZoneRundown
 *     ACPIThermalAssocaiteConstraint
 *     AcpiThermalDestroyContraints
 *     ACPIThermalReleaseCoolingInterfaces
 *     ACPIThermalUpdateConstraints
 * Callees:
 *     __security_check_cookie
 *     AcpiDiagTraceConstraintEvent
 */

void __fastcall AcpiDiagTraceActiveCoolingConstraint(__int64 a1, __int64 a2, char a3, char a4)
{
  const EVENT_DESCRIPTOR *v5; // r8
  __int16 v6; // [rsp+30h] [rbp-78h] BYREF
  _EVENT_DATA_DESCRIPTOR v7; // [rsp+40h] [rbp-68h] BYREF
  __int16 *v8; // [rsp+80h] [rbp-28h]
  __int64 v9; // [rsp+88h] [rbp-20h]

  v9 = 2LL;
  v5 = (const EVENT_DESCRIPTOR *)&ACPI_ETW_EVENT_ACTIVE_CONSTRAINT_CHANGE;
  v6 = a4 != 0;
  v8 = &v6;
  if ( a3 )
  {
    v5 = (const EVENT_DESCRIPTOR *)&ACPI_ETW_EVENT_ACTIVE_CONSTRAINT_RUNDOWN;
  }
  AcpiDiagTraceConstraintEvent(a1, a2, v5, a4, &v7);
}
