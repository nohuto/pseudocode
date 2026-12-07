/*
 * XREFs of W32kCddIncPresentUniq
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall W32kCddIncPresentUniq(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax

  result = W32GetSessionState(a1, a2, a3, a4);
  ++*(_DWORD *)(*(_QWORD *)(result + 88) + 4240LL);
  return result;
}
