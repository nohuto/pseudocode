/*
 * XREFs of ?DestroyCallback@?$CDSA_Base@UMVPTOKENDATA@@@@QEAAXP6AHPEAUMVPTOKENDATA@@PEAX@Z1@Z
 * Callers:
 *     ??1CMVPTokenData@@AEAA@XZ
 *     ?_ExpandSelectedTokens@CMVPEditControl@@AEAAXXZ
 *     ?GetClipboardData@CMVPRichEditOleCallback@@UEAAJPEAU_charrange@@KPEAPEAUIDataObject@@@Z
 *     ?GetClipboardData@CMVPToken@@UEAAJKPEAPEAUIDataObject@@@Z
 * Callees:
 *     DSA_DestroyCallback
 */

void __fastcall CDSA_Base<MVPTOKENDATA>::DestroyCallback(struct _DSA **a1)
{
  struct _DSA *v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    DSA_DestroyCallback(v2, MVPTOKENDATA::s_DestroyCallback, 0LL);
    *a1 = 0LL;
  }
}
