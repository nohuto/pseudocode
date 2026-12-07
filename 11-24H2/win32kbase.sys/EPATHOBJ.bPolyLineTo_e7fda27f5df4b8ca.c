/*
 * XREFs of ?bPolyLineTo@EPATHOBJ@@QEAA_NPEBVEXFORMOBJR@@AEBV?$umptr_r@U_POINTL@@@@K@Z
 * Callers:
 *     ?bOutline@RGNOBJ@@QEAAHAEAVEPATHOBJ@@PEBVEXFORMOBJR@@@Z
 *     ?bPolyLineTo@EPATHOBJ@@QEAA_NPEBVEXFORMOBJR@@PEBU_POINTL@@K@Z
 *     ?iCombine@DC@@QEAAJPEAVEXFORMOBJR@@PEAU_RECTL@@J@Z
 *     bPolyPolygon
 *     EPATHOBJ_bPolyLineTo
 * Callees:
 *     ?bPolyLineTo@PATH_CORE@@QEAA_NPEBVEXFORMOBJR@@AEBV?$umptr_r@U_POINTL@@@@K@Z
 *     Feature_3824832827__private_IsEnabledDeviceUsageNoInline
 */

char __fastcall EPATHOBJ::bPolyLineTo(__int64 a1, const struct EXFORMOBJR *a2, __int64 a3, int a4)
{
  unsigned int v8; // eax
  unsigned int v9; // esi
  char result; // al

  if ( !*(_QWORD *)(a1 + 8) )
  {
    return 0;
  }
  if ( (unsigned int)Feature_3824832827__private_IsEnabledDeviceUsageNoInline() )
  {
    v8 = *(_DWORD *)(a1 + 4);
    v9 = v8 + a4;
    if ( v8 + a4 >= v8 )
    {
      result = PATH_CORE::bPolyLineTo((PATH_CORE *)(*(_QWORD *)(a1 + 8) + 24LL), a2, a3, a4);
      if ( !result )
      {
        return result;
      }
      *(_DWORD *)(a1 + 4) = v9;
      goto LABEL_6;
    }
    return 0;
  }
  result = PATH_CORE::bPolyLineTo((PATH_CORE *)(*(_QWORD *)(a1 + 8) + 24LL), a2, a3, a4);
  if ( result )
  {
    *(_DWORD *)(a1 + 4) += a4;
LABEL_6:
    *(_DWORD *)a1 &= ~2u;
  }
  return result;
}
