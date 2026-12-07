/*
 * XREFs of HalpAcpiPmRegisterRead
 * Callers:
 *     HaliAcpiSleep
 *     HaliHaltSystem
 *     HalpAcpiPostSleep
 *     HalpAcpiPreSleep
 *     HalpCheckFixedWakeSources
 *     HalpCheckPowerButton
 *     HalpDpPostReplace
 *     HalpDpPreReplace
 *     HalpShutdown
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpAcpiPmRegisterReadPort
 */

__int64 __fastcall HalpAcpiPmRegisterRead(int a1, unsigned int a2, _BYTE *a3, unsigned int a4, _DWORD *a5)
{
  __int64 v6; // rax
  unsigned int v7; // edx
  char *v8; // rbx
  __int64 v9; // rcx

  v6 = 6LL * a1;
  v7 = *(_DWORD *)&PmRegisters[48 * a1 + 24];
  v8 = &PmRegisters[48 * a1];
  if ( v7 > a4 )
  {
    return 3221225507LL;
  }
  v9 = *(_QWORD *)&PmRegisters[48 * a1 + 8] + a2;
  if ( *(__int64 (__fastcall **)(unsigned __int16, int, _BYTE *))&PmRegisters[8 * v6 + 32] == HalpAcpiPmRegisterReadPort )
  {
    HalpAcpiPmRegisterReadPort(v9, v7, a3);
  }
  else
  {
    guard_dispatch_icall_no_overrides(v9);
  }
  if ( a5 )
  {
    *a5 = *((_DWORD *)v8 + 6);
  }
  return 0LL;
}
