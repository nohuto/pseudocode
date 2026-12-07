/*
 * XREFs of ACPIThermalAssocaiteConstraint
 * Callers:
 *     ACPIThermalAcquireCoolingInterfaces
 *     ACPIThermalActivateConstraint
 * Callees:
 *     AcpiDiagTraceActiveCoolingConstraint
 *     AcpiDiagTracePassiveCoolingConstraint
 *     ACPIThermalReevaluateConstraints
 */

void __fastcall ACPIThermalAssocaiteConstraint(__int64 a1, __int64 a2)
{
  __int64 *v4; // rdx
  __int64 *v5; // rcx
  __int64 **v6; // r8
  __int64 v7; // r9
  __int64 **v8; // rcx
  bool v9; // zf
  char v10; // r9
  char v11; // r9

  if ( !*(_QWORD *)(a2 + 40) )
  {
    v4 = (__int64 *)(a2 + 16);
    v5 = (__int64 *)*v4;
    if ( *(__int64 **)(*v4 + 8) != v4
      || (v6 = *(__int64 ***)(a2 + 24), *v6 != v4)
      || (v7 = *(_QWORD *)(a1 + 656),
          *v6 = v5,
          v5[1] = (__int64)v6,
          v8 = *(__int64 ***)(v7 + 24),
          *v8 != (__int64 *)(v7 + 16)) )
    {
      __fastfail(3u);
    }
    *v4 = v7 + 16;
    *(_QWORD *)(a2 + 24) = v8;
    *v8 = v4;
    *(_QWORD *)(v7 + 24) = v4;
    v9 = *(_BYTE *)(a2 + 52) == 0;
    *(_QWORD *)(a2 + 40) = a1;
    if ( v9 )
    {
      v11 = *(_BYTE *)(a2 + 55);
      if ( v11 )
      {
        AcpiDiagTraceActiveCoolingConstraint(*(_QWORD *)(a2 + 32), a1, 0, v11);
      }
    }
    else
    {
      v10 = *(_BYTE *)(a2 + 53);
      if ( v10 != 100 )
      {
        AcpiDiagTracePassiveCoolingConstraint(*(_QWORD *)(a2 + 32), a1, 0, v10);
      }
    }
    ACPIThermalReevaluateConstraints(*(PVOID *)(a1 + 656));
  }
}
