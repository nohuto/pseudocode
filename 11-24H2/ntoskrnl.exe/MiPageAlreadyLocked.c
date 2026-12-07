/*
 * XREFs of MiPageAlreadyLocked
 * Callers:
 *     MiSynchronizeFastPageInsert
 * Callees:
 *     <none>
 */

__int64 __fastcall MiPageAlreadyLocked(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  __int64 v3; // rax

  v2 = 0LL;
  v3 = a1 + 16;
  while ( v2 < 4 )
  {
    if ( *(_BYTE *)(v3 + 8) && a2 == *(_QWORD *)v3 )
    {
      return 1LL;
    }
    ++v2;
    v3 += 24LL;
  }
  return 0LL;
}
