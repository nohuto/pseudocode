/*
 * XREFs of MiTrimWorkingSetTailHelper
 * Callers:
 *     MiAgeTrimListsTail
 * Callees:
 *     MiTrimWorkingSetBuildup
 */

void __fastcall MiTrimWorkingSetTailHelper(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rdi

  v1 = *(_QWORD *)(a1 + 184);
  v2 = *(_QWORD *)(a1 + 32);
  MiTrimWorkingSetBuildup(a1, v1);
  if ( (*(_DWORD *)v1 & 0x800) != 0 )
  {
    _InterlockedAdd64((volatile signed __int64 *)(v2 + 8), *(_QWORD *)(v1 + 16) - *(_QWORD *)(v1 + 24));
    *(_QWORD *)(v1 + 24) = *(_QWORD *)(v1 + 16);
  }
}
