/*
 * XREFs of ?Thunk_SetAutoReset_127@?$IManipulation_Receive@VCManipulationManager@@@@SAJPEAXPEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall IManipulation_Receive<CManipulationManager>::Thunk_SetAutoReset_127(__int64 a1, __int64 a2)
{
  _BYTE *v2; // rcx
  void (*v3)(void); // rax

  v2 = **(_BYTE ***)a2;
  v3 = *(void (**)(void))(*(_QWORD *)v2 + 16LL);
  v2[456] ^= (v2[456] ^ (4 * **(_BYTE **)(a2 + 8))) & 4;
  v3();
  return 0LL;
}
