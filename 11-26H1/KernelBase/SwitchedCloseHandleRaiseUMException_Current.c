/*
 * XREFs of SwitchedCloseHandleRaiseUMException_Current @ 0x1800C9030
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void SwitchedCloseHandleRaiseUMException_Current()
{
  int ProcessInformation; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1803AE430 != 1 )
  {
    ProcessInformation = 1;
    if ( !NtSetInformationProcess(
            (HANDLE)0xFFFFFFFFFFFFFFFFLL,
            ProcessRaiseUMExceptionOnInvalidHandleClose,
            &ProcessInformation,
            4u) )
      dword_1803AE430 = 1;
  }
}
