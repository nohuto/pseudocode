/*
 * XREFs of MiCreateIoPageExclusion
 * Callers:
 *     MiMapNewPfns
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiIoPfnTreeExclusionCompatible
 *     MiLockIoPfnTree
 *     MiUnlockIoPfnTree
 *     RtlAvlInsertNodeEx
 */

__int64 __fastcall MiCreateIoPageExclusion(_QWORD *a1, int a2)
{
  int v2; // edi
  unsigned __int8 CurrentIrql; // bp
  bool v5; // bl
  _QWORD *v6; // rcx
  unsigned __int64 v7; // rdx
  int i; // esi
  int v9; // edi
  _QWORD *v10; // rdx
  _QWORD *v11; // rax

  v2 = a2;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  v5 = 0;
  if ( KiIrqlFlags )
  {
    LOBYTE(a2) = 2;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, a2);
  }
  if ( v2 )
  {
    goto LABEL_11;
  }
  v6 = (_QWORD *)xmmword_140E37380;
  if ( !(_QWORD)xmmword_140E37380 )
  {
    goto LABEL_11;
  }
  v7 = a1[4];
  while ( v7 < v6[3] )
  {
    v6 = (_QWORD *)*v6;
LABEL_10:
    if ( !v6 )
    {
      goto LABEL_11;
    }
  }
  if ( a1[3] > v6[4] )
  {
    v6 = (_QWORD *)v6[1];
    goto LABEL_10;
  }
  if ( v6 )
  {
    if ( KiIrqlFlags )
    {
      LOBYTE(v7) = CurrentIrql;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v7);
    }
    __writecr8(CurrentIrql);
    return 3221225496LL;
  }
LABEL_11:
  MiLockIoPfnTree(6);
  for ( i = 0; i < 2; ++i )
  {
    v9 = MiIoPfnTreeExclusionCompatible(i, (__int64)a1);
    if ( v9 < 0 )
    {
      goto LABEL_18;
    }
  }
  v10 = (_QWORD *)*((_QWORD *)&xmmword_140E37380 + 1);
  if ( !*((_QWORD *)&xmmword_140E37380 + 1) )
  {
LABEL_17:
    RtlAvlInsertNodeEx((unsigned __int64 *)&xmmword_140E37380 + 1, (unsigned __int64)v10, v5, a1);
    goto LABEL_18;
  }
  while ( 2 )
  {
    if ( a1[4] < v10[3] )
    {
      v11 = (_QWORD *)*v10;
      if ( !*v10 )
      {
        goto LABEL_17;
      }
LABEL_25:
      v10 = v11;
      continue;
    }
    break;
  }
  if ( a1[3] > v10[4] )
  {
    v11 = (_QWORD *)v10[1];
    if ( !v11 )
    {
      v5 = 1;
      goto LABEL_17;
    }
    goto LABEL_25;
  }
  v9 = -1073741800;
LABEL_18:
  MiUnlockIoPfnTree(CurrentIrql, 2);
  return (unsigned int)v9;
}
