/*
 * XREFs of wil::scope_exit__lambda_0505d24f02b4ad8752ac316b0745d757___
 * Callers:
 *     ?RuntimeClassInitialize@CLocalMmcssWorkQueue@@QEAAJPEBG@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::scope_exit__lambda_0505d24f02b4ad8752ac316b0745d757___(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax

  *(_QWORD *)a1 = *a2;
  result = a1;
  *(_BYTE *)(a1 + 8) = 1;
  return result;
}
