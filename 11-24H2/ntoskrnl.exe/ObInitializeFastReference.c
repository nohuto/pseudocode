/*
 * XREFs of ObInitializeFastReference
 * Callers:
 *     PspAllocateThread
 *     PspInitializeProcessSecurity
 *     PspLocateSystemDll
 *     SeAssignPrimaryToken
 *     SepInitializationPhase0
 * Callees:
 *     ObpIncrPointerCountEx
 */

__int64 __fastcall ObInitializeFastReference(__int64 *a1, __int64 a2)
{
  __int64 result; // rax

  if ( a2 )
  {
    ObpIncrPointerCountEx((volatile signed __int64 *)(a2 - 48), 15);
  }
  result = (a2 + 15) & -(__int64)(a2 != 0);
  *a1 = result;
  return result;
}
