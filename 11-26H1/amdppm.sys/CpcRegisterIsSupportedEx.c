/*
 * XREFs of CpcRegisterIsSupportedEx
 * Callers:
 *     EnableCpcResourcePriorityRegisters
 *     InitAcpiCpc
 *     InitCpcStatesInternal
 *     ProcLibCpcRundown
 *     ValidateAcpiCPC
 *     ValidateCpcResourcePriorities
 * Callees:
 *     <none>
 */

char __fastcall CpcRegisterIsSupportedEx(__int64 a1)
{
  char result; // al

  result = 0;
  if ( *(_BYTE *)a1 || *(_QWORD *)(a1 + 4) )
  {
    return 1;
  }
  return result;
}
