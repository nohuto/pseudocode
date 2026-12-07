/*
 * XREFs of PpmParkRegisterRestriction
 * Callers:
 *     PpmParkInitParkNode
 *     PpmParkRegisterParking
 * Callees:
 *     ExAllocatePool2
 */

PVOID __fastcall PpmParkRegisterRestriction(__int64 a1)
{
  __int64 v1; // rdx
  PVOID result; // rax

  v1 = *(unsigned __int16 *)(a1 + 10);
  *(_DWORD *)(a1 + 1232) = 1;
  result = ExAllocatePool2(POOL_FLAG_NON_PAGED, 4 * v1, 'pMPP');
  if ( result )
  {
    *(_QWORD *)(a1 + 1256) = result;
    *(_DWORD *)(a1 + 1232) = 2;
  }
  return result;
}
