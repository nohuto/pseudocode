/*
 * XREFs of ?OnItemFocused@CFilterControl@@UEAAJW4LVPVIEWID@@QEAUtagLVITEMW@@1@Z @ 0x1804376F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_CheckAndApplyFilter@CFilterControl@@AEAAXH@Z @ 0x18043801C (-_CheckAndApplyFilter@CFilterControl@@AEAAXH@Z.c)
 *     ?_GetSpinnerIndex@CFilterControl@@AEAAHXZ @ 0x18043883C (-_GetSpinnerIndex@CFilterControl@@AEAAHXZ.c)
 */

__int64 __fastcall CFilterControl::OnItemFocused(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  CFilterControl *v5; // rbx
  __int64 v6; // rdx

  if ( (*(_BYTE *)(a1 + 28) & 2) != 0 && a2 == 1 )
  {
    v5 = (CFilterControl *)(a1 - 8);
    if ( !a4 )
    {
      LODWORD(v6) = -1;
      goto LABEL_7;
    }
    if ( (int)CFilterControl::_GetSpinnerIndex((CFilterControl *)(a1 - 8)) != *(_QWORD *)(a4 + 40) )
    {
      v6 = *(_QWORD *)(a4 + 40);
LABEL_7:
      CFilterControl::_CheckAndApplyFilter(v5, v6);
    }
  }
  return 0LL;
}
