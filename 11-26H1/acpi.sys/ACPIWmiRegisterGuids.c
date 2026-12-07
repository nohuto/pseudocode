/*
 * XREFs of ACPIWmiRegisterGuids
 * Callers:
 *     ACPIDispatchWmiLog
 * Callees:
 *     <none>
 */

__int64 __fastcall ACPIWmiRegisterGuids(__int64 a1, unsigned int a2, _DWORD *a3)
{
  *a3 = 0;
  if ( a2 >= 0xCA )
  {
    *(_QWORD *)a1 = 202LL;
    *(_QWORD *)(a1 + 16) = 1LL;
    *(_DWORD *)(a1 + 8) = 56;
    *(_DWORD *)(a1 + 12) = 170;
    *(_DWORD *)(a1 + 24) = -625992371;
    *(_DWORD *)(a1 + 28) = 1199385928;
    *(_DWORD *)(a1 + 32) = -1378171983;
    *(_DWORD *)(a1 + 36) = 1810949644;
    *(_QWORD *)(a1 + 40) = 528384LL;
    *(_QWORD *)(a1 + 48) = 0LL;
    *(_WORD *)(a1 + 56) = 112;
    *(_OWORD *)(a1 + 58) = *(_OWORD *)L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\ACPI";
    *(_OWORD *)(a1 + 74) = *(_OWORD *)L"y\\Machine\\System\\CurrentControlSet\\Services\\ACPI";
    *(_OWORD *)(a1 + 90) = *(_OWORD *)L"e\\System\\CurrentControlSet\\Services\\ACPI";
    *(_OWORD *)(a1 + 106) = *(_OWORD *)L"\\CurrentControlSet\\Services\\ACPI";
    *(_OWORD *)(a1 + 122) = *(_OWORD *)L"ControlSet\\Services\\ACPI";
    *(_OWORD *)(a1 + 138) = *(_OWORD *)L"et\\Services\\ACPI";
    *(_OWORD *)(a1 + 154) = *(_OWORD *)L"ces\\ACPI";
    *(_WORD *)(a1 + 170) = 30;
    *(_OWORD *)(a1 + 172) = *(_OWORD *)L"ACPIMOFResource";
    *(_OWORD *)(a1 + 186) = *(_OWORD *)L"Resource";
    *a3 = 202;
  }
  else
  {
    if ( a2 < 4 )
    {
      return 3221225507LL;
    }
    *(_DWORD *)a1 = 202;
    *a3 = 4;
  }
  return 0LL;
}
