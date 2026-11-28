/*
 * XREFs of EQoSpInitializePolicyObjectHeader @ 0x14025847C
 * Callers:
 *     EQoSpAllocateAndInitializePolicy @ 0x1402581F8 (EQoSpAllocateAndInitializePolicy.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall EQoSpInitializePolicyObjectHeader(__int64 a1, __int64 a2, __int16 a3)
{
  bool v3; // zf
  unsigned __int16 v4; // r8

  *(_WORD *)a2 = a3;
  v3 = a3 == 2001;
  v4 = 40;
  if ( v3 )
    v4 = 24;
  *(_WORD *)(a2 + 2) = v4;
  *(_QWORD *)(a2 + 8) = a2 + v4 - a1;
  return v4 + a2;
}
