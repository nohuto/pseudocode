/*
 * XREFs of SwitchedRegCloseKeyRaiseUMException_Current @ 0x1800CC3C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void SwitchedRegCloseKeyRaiseUMException_Current()
{
  int ProcessInformation; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1803AE2D0 != 1 )
  {
    ProcessInformation = 1;
    if ( !NtSetInformationProcess(
            (HANDLE)0xFFFFFFFFFFFFFFFFLL,
            ProcessRaiseUMExceptionOnInvalidHandleClose,
            &ProcessInformation,
            4u) )
      dword_1803AE2D0 = 1;
  }
}
