/*
 * XREFs of ?_SimpleOpCompareResult@@YAJHW4tagCONDITION_OPERATION@@HPEAH@Z @ 0x180106C10
 * Callers:
 *     ?_EvaluateProperty@CConditionEvaluator@@AEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAH4@Z @ 0x18009CAF8 (-_EvaluateProperty@CConditionEvaluator@@AEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCOND.c)
 *     ?FilterConditionCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@HHPEAUIPropertyInfoProvider@@HPEAUIPropertyChangeArray@@W4BITSSET@@PEAGKPEAH7@Z @ 0x1800A8E88 (-FilterConditionCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey.c)
 *     ?SortKeyCompareValues@@YAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@HPEAH@Z @ 0x180293FD8 (-SortKeyCompareValues@@YAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@HPEAH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall _SimpleOpCompareResult(int a1, enum tagCONDITION_OPERATION a2, int a3, int *a4)
{
  unsigned int v4; // r10d
  int v5; // edx
  int v6; // edx
  int v7; // edx
  int v8; // edx
  int v9; // edx
  int v10; // eax

  v4 = 0;
  *a4 = 0;
  v5 = a2 - 1;
  if ( !v5 )
  {
    if ( !a1 )
      goto LABEL_20;
LABEL_9:
    if ( a3 )
    {
LABEL_10:
      v10 = 1;
LABEL_22:
      *a4 = v10;
      return v4;
    }
LABEL_21:
    v10 = 0;
    goto LABEL_22;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    if ( a1 )
      goto LABEL_20;
    goto LABEL_9;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    if ( a1 < 0 )
      goto LABEL_20;
    goto LABEL_9;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    if ( a1 > 0 )
      goto LABEL_20;
    goto LABEL_9;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    if ( a1 <= 0 )
      goto LABEL_20;
    goto LABEL_9;
  }
  if ( v9 == 1 )
  {
    if ( a1 < 0 )
      goto LABEL_9;
LABEL_20:
    if ( !a3 )
      goto LABEL_10;
    goto LABEL_21;
  }
  return (unsigned int)-2147024809;
}
