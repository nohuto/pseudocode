/*
 * XREFs of NtOfsGetExceptionStatus
 * Callers:
 *     SetEfsData_Ge_Fix_EfsLibMemoryLeaks
 * Callees:
 *     <none>
 */

__int64 __fastcall NtOfsGetExceptionStatus(__int64 a1, _DWORD *a2)
{
  __int64 result; // rax

  result = *(_QWORD *)(a1 + 136);
  *a2 = *(_DWORD *)(result + 20);
  return result;
}
