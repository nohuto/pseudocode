/*
 * XREFs of ?_ArrangeModeToVAM@@YA?AW4VIEW_ARRANGEMENT_MODE@@W4tagARRANGE_MODE@@@Z @ 0x1802ECCC8
 * Callers:
 *     ?OnCommit@CDefView@@UEAAJIAEBU_tagpropertykey@@W4tagARRANGE_MODE@@@Z @ 0x1802E4970 (-OnCommit@CDefView@@UEAAJIAEBU_tagpropertykey@@W4tagARRANGE_MODE@@@Z.c)
 *     ?_NavigateToColumnFilter@CDefView@@AEAAJAEBU_tagpropertykey@@PEAUIFilterCondition@@W4tagARRANGE_MODE@@H@Z @ 0x1802EFF08 (-_NavigateToColumnFilter@CDefView@@AEAAJAEBU_tagpropertykey@@PEAUIFilterCondition@@W4tagARRANGE_.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall _ArrangeModeToVAM(int a1)
{
  unsigned int v1; // edx
  int v2; // ecx

  v1 = 0;
  v2 = a1 - 2;
  if ( v2 )
  {
    if ( v2 == 1 )
      return 2;
  }
  else
  {
    return 1;
  }
  return v1;
}
