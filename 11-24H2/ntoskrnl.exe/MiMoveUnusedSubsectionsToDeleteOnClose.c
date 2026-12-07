/*
 * XREFs of MiMoveUnusedSubsectionsToDeleteOnClose
 * Callers:
 *     MiPrepareDeleteOnClose
 *     MiProcessDeleteOnClose
 * Callees:
 *     MiAdjustUnusedSegmentWalkers
 */

__int64 __fastcall MiMoveUnusedSubsectionsToDeleteOnClose(__int64 a1, __int64 a2)
{
  __int64 v2; // r11
  __int64 v3; // r9
  unsigned int v4; // r8d
  _QWORD *v5; // rdx
  __int64 v6; // r10
  _QWORD *v7; // rax
  _QWORD *v8; // rax
  __int64 v9; // rcx

  v2 = a1;
  v3 = a2 + 128;
  v4 = 0;
  while ( v3 )
  {
    if ( *(_QWORD *)(v3 + 8)
      && !*(_QWORD *)(v3 + 80)
      && (*(_DWORD *)(v3 + 32) & 0x10000) == 0
      && (*(_DWORD *)(v3 + 32) & 0x80000) != 0 )
    {
      MiAdjustUnusedSegmentWalkers(v2, (__int64 *)(v3 + 88));
      v6 = *v5;
      if ( *(_QWORD **)(*v5 + 8LL) != v5
        || (v7 = (_QWORD *)v5[1], (_QWORD *)*v7 != v5)
        || (*v7 = v6,
            *(_QWORD *)(v6 + 8) = v7,
            v8 = (_QWORD *)(v2 + 2008),
            v9 = *(_QWORD *)(v2 + 2008),
            *(_QWORD *)(v9 + 8) != v2 + 2008) )
      {
        __fastfail(3u);
      }
      *v5 = v9;
      v4 = 1;
      v5[1] = v8;
      *(_QWORD *)(v9 + 8) = v5;
      *v8 = v5;
    }
    v3 = *(_QWORD *)(v3 + 16);
  }
  return v4;
}
