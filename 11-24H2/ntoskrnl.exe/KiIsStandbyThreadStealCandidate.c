/*
 * XREFs of KiIsStandbyThreadStealCandidate
 * Callers:
 *     KiMayStealStandbyThread
 * Callees:
 *     <none>
 */

bool __fastcall KiIsStandbyThreadStealCandidate(__int64 a1, char a2)
{
  __int64 v2; // r8
  __int64 v3; // rax
  char v4; // r10
  unsigned __int64 v5; // r9

  v2 = *(_QWORD *)(a1 + 16);
  if ( !v2 || v2 == *(_QWORD *)(a1 + 24) || v2 == *(_QWORD *)(a1 + 14392) || v2 == *(_QWORD *)(a1 + 36480) )
  {
    return 0;
  }
  if ( (**(_BYTE **)(a1 + 56) & 0x7Fu) >= 0x10 )
  {
    return 1;
  }
  if ( (KiVelocityFlags & 0x1000000) == 0 || !*(_BYTE *)(a1 + 7) )
  {
    return 0;
  }
  if ( (a2 & 1) == 0 )
  {
    return 1;
  }
  v3 = *(_QWORD *)(a1 + 34880);
  if ( !v3 || !*(_DWORD *)(v3 + 40) )
  {
    return 0;
  }
  v4 = *(_BYTE *)(a1 + 172);
  v5 = *(unsigned int *)(344LL * *(unsigned int *)(a1 + 34944) + *(_QWORD *)(a1 + 34880) + 1336);
  if ( v4 )
  {
    v5 <<= v4;
  }
  return (unsigned __int64)(4 * ((v5 * (unsigned __int128)*(unsigned __int64 *)(a1 + 176)) >> 64)) > *(unsigned int *)(v2 + 84);
}
