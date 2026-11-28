/*
 * XREFs of ?DestroyCallback@?$CDSA_Base@UMVPTOKENDATA@@@@QEAAXP6AHPEAUMVPTOKENDATA@@PEAX@Z1@Z @ 0x180419EA0
 * Callers:
 *     ??1CMVPTokenData@@AEAA@XZ @ 0x1804196E4 (--1CMVPTokenData@@AEAA@XZ.c)
 *     ?GetClipboardData@CMVPRichEditOleCallback@@UEAAJPEAU_charrange@@KPEAPEAUIDataObject@@@Z @ 0x18041A0F0 (-GetClipboardData@CMVPRichEditOleCallback@@UEAAJPEAU_charrange@@KPEAPEAUIDataObject@@@Z.c)
 *     ?GetClipboardData@CMVPToken@@UEAAJKPEAPEAUIDataObject@@@Z @ 0x18041A1B0 (-GetClipboardData@CMVPToken@@UEAAJKPEAPEAUIDataObject@@@Z.c)
 *     ?_ExpandSelectedTokens@CMVPEditControl@@AEAAXXZ @ 0x18041C8B8 (-_ExpandSelectedTokens@CMVPEditControl@@AEAAXXZ.c)
 * Callees:
 *     DSA_DestroyCallback @ 0x1800646B0 (DSA_DestroyCallback.c)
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
