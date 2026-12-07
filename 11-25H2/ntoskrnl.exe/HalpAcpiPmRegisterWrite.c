/*
 * XREFs of HalpAcpiPmRegisterWrite
 * Callers:
 *     HaliAcpiSleep
 *     HalpAcpiPostSleep
 *     HalpAcpiPreSleep
 *     HalpCheckWakeupTimeAndAdjust
 *     HalpDpPostReplace
 *     HalpDpPreReplace
 *     HalpPowerWriteResetCommand
 *     HalpShutdown
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall HalpAcpiPmRegisterWrite(int a1, unsigned int a2, unsigned __int8 *a3, unsigned int a4, _DWORD *a5)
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
  if ( *(__int64 (__fastcall **)())&PmRegisters[8 * v6 + 40] == HalpAcpiPmRegisterWritePort )
  {
    switch ( v7 )
    {
      case 1u:
        __outbyte(v9, *a3);
        break;
      case 2u:
        __outword(v9, *(_WORD *)a3);
        break;
      case 4u:
        __outdword(v9, *(_DWORD *)a3);
        break;
    }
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
