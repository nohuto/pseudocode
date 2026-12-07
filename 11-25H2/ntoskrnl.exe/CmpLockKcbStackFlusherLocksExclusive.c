/*
 * XREFs of CmpLockKcbStackFlusherLocksExclusive
 * Callers:
 *     CmSaveKey
 * Callees:
 *     CmpGetKcbAtLayerHeight
 *     CmpGetNextActiveHive
 *     CmpQuitNextActiveHive
 *     HvLockHiveFlusherExclusive
 */

void __fastcall CmpLockKcbStackFlusherLocksExclusive(__int64 a1)
{
  int v2; // edi
  __int64 *i; // rax
  _EX_RUNDOWN_REF *v4; // rbx
  __int16 j; // dx
  __int16 v6; // dx
  __int64 v7; // rcx

  v2 = *(__int16 *)(a1 + 2) + 1;
  for ( i = CmpGetNextActiveHive(0LL); ; i = CmpGetNextActiveHive(v4) )
  {
    v4 = (_EX_RUNDOWN_REF *)i;
    if ( !i )
    {
      break;
    }
    for ( j = *(_WORD *)(a1 + 2); j >= 0; j = v6 - 1 )
    {
      v7 = *(_QWORD *)(CmpGetKcbAtLayerHeight(a1, j) + 32);
      if ( (_EX_RUNDOWN_REF *)v7 == v4 )
      {
        HvLockHiveFlusherExclusive(v7);
        --v2;
        break;
      }
    }
    if ( !v2 )
    {
      CmpQuitNextActiveHive(v4);
      return;
    }
  }
}
