/*
 * XREFs of MiSetZeroThreadState
 * Callers:
 *     MiCreateZeroThreadContext
 * Callees:
 *     <none>
 */

__int64 __fastcall MiSetZeroThreadState(__int64 a1, unsigned int a2)
{
  __int64 result; // rax

  result = a2 | *(_DWORD *)(a1 + 384);
  *(_DWORD *)(a1 + 384) = result;
  return result;
}
