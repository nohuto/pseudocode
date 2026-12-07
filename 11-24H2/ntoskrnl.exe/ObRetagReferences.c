/*
 * XREFs of ObRetagReferences
 * Callers:
 *     ObpCreateHandle
 *     PspAllocateProcess
 *     SepUpdateSiloInClientSecurity
 * Callees:
 *     ObpPushStackInfo
 */

__int64 __fastcall ObRetagReferences(int a1)
{
  int v1; // ebx
  __int64 result; // rax

  if ( ObpTraceFlags )
  {
    v1 = a1 - 48;
    ObpPushStackInfo(a1 - 48);
    return ObpPushStackInfo(v1);
  }
  return result;
}
