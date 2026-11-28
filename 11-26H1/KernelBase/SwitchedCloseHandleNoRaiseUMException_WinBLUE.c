/*
 * XREFs of SwitchedCloseHandleNoRaiseUMException_WinBLUE @ 0x1800BF540
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SwitchedCloseHandleNoRaiseUMException_WinBLUE()
{
  struct _PEB *v0; // rax
  int ProcessInformation; // [rsp+30h] [rbp+8h] BYREF

  v0 = NtCurrentPeb();
  if ( dword_1803AE430 )
  {
    if ( v0->BeingDebugged != 1 )
    {
      ProcessInformation = 0;
      LODWORD(v0) = NtSetInformationProcess(
                      (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                      ProcessRaiseUMExceptionOnInvalidHandleClose,
                      &ProcessInformation,
                      4u);
      if ( !(_DWORD)v0 )
        dword_1803AE430 = 0;
    }
  }
  return (int)v0;
}
