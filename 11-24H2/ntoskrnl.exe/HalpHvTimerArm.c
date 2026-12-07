/*
 * XREFs of HalpHvTimerArm
 * Callers:
 *     <none>
 * Callees:
 *     HalpHvCounterQueryCounter
 */

__int64 __fastcall HalpHvTimerArm(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  __int64 Counter; // rax
  int v5; // esi
  _BOOL8 v7; // rdx
  __int64 v8; // rax
  unsigned __int64 v9; // rdx

  v5 = a2;
  if ( (_DWORD)a2 == 3 )
  {
    Counter = HalpHvCounterQueryCounter(a1, a2);
    a3 += Counter;
  }
  LODWORD(Counter) = KeGetPcr()->Prcb.Number;
  v7 = v5 == 2;
  v8 = 3 * Counter;
  if ( v7 != ((*(_QWORD *)(a1 + 8 * v8) >> 1) & 1LL) )
  {
    v9 = *(_QWORD *)(a1 + 8 * v8) & 0xFFFFFFFFFFFFFFFCuLL | (2 * v7);
    *(_QWORD *)(a1 + 8 * v8) = v9;
    __writemsr(0x400000B0u, v9);
  }
  __writemsr(0x400000B1u, a3);
  return 0LL;
}
