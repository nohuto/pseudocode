/*
 * XREFs of GetCpcRegisterDefinitionTable
 * Callers:
 *     AcpiEval_CPC
 *     Display_CPC
 *     InitAcpiCpc
 *     InitCpcStatesInternal
 *     ProcLibCpcResourcePriorityRundown
 *     ProcLibCpcRundown
 *     ValidateAcpiCPC
 *     ValidateCpcSymmetry
 * Callees:
 *     <none>
 */

void *__fastcall GetCpcRegisterDefinitionTable(__int64 a1, _QWORD *a2, _DWORD *a3)
{
  void *result; // rax

  switch ( *(_DWORD *)(a1 + 4) )
  {
    case 1:
      *a3 = 15;
      result = &CpcRegisterTable;
      break;
    case 2:
      *a3 = 19;
      result = &Cpc2RegisterTable;
      break;
    case 3:
      *a3 = 21;
      result = &Cpc3RegisterTable;
      break;
    default:
      *a3 = 22;
      result = &Cpc4RegisterTable;
      break;
  }
  *a2 = result;
  return result;
}
