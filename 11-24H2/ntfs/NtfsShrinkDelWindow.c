/*
 * XREFs of NtfsShrinkDelWindow @ 0x14023A760
 * Callers:
 *     NtfsInsertCachedLcnAtIndex @ 0x14017A830 (NtfsInsertCachedLcnAtIndex.c)
 * Callees:
 *     memmove @ 0x14005ACC0 (memmove.c)
 */

__int64 __fastcall NtfsShrinkDelWindow(__int64 a1, char a2, char a3, unsigned __int16 a4, unsigned __int16 a5)
{
  __int64 result; // rax
  __int64 *v7; // r10
  __int64 v8; // rdi
  __int64 v9; // r15
  int v10; // r8d
  __int64 v11; // rbx
  _WORD *v12; // rbx
  __int64 v13; // r10
  int v14; // edx

  result = a4;
  v7 = (__int64 *)(a1 + 32);
  v8 = 4LL * a4;
  if ( a3 )
    v9 = *v7;
  else
    v9 = *(_QWORD *)(a1 + 40);
  v10 = *(unsigned __int16 *)(v8 + v9);
  if ( *(unsigned __int16 *)(v8 + v9 + 2) - v10 + 1 == a5 )
  {
    if ( !a3 )
      v7 = (__int64 *)(a1 + 40);
    v11 = 64LL;
    if ( !a3 )
      v11 = 66LL;
    v12 = (_WORD *)(a1 + v11);
    v13 = *v7;
    v14 = (unsigned __int16)*v12;
    if ( a4 < v14 - 1 )
      memmove((void *)(v8 + v13), (const void *)(v8 + v13 + 4), 4LL * (v14 - a4 - 1));
    result = 0xFFFFLL;
    --*v12;
  }
  else if ( a2 )
  {
    *(_WORD *)(v8 + v9) = a5 + v10;
  }
  else
  {
    *(_WORD *)(v8 + v9 + 2) -= a5;
  }
  return result;
}
