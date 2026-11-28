/*
 * XREFs of ?Destroy@MVPTOKENDATA@@QEAAXXZ @ 0x180419E60
 * Callers:
 *     ?_GetCurrentAMV@CMVPEditControl@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801D8DD0 (-_GetCurrentAMV@CMVPEditControl@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??1CMVPToken@@AEAA@XZ @ 0x180419650 (--1CMVPToken@@AEAA@XZ.c)
 *     ?GetClipboardData@CMVPToken@@UEAAJKPEAPEAUIDataObject@@@Z @ 0x18041A1B0 (-GetClipboardData@CMVPToken@@UEAAJKPEAPEAUIDataObject@@@Z.c)
 *     ?_FillDSAFromSelection@CMVPEditControl@@AEAAJPEBU_charrange@@PEAV?$CDSA@UMVPTOKENDATA@@@@@Z @ 0x18041C95C (-_FillDSAFromSelection@CMVPEditControl@@AEAAJPEBU_charrange@@PEAV-$CDSA@UMVPTOKENDATA@@@@@Z.c)
 *     ?_OnOuterTTNeedText@CMVPEditControl@@AEAA_JPEAUtagNMTTDISPINFOW@@@Z @ 0x18041F118 (-_OnOuterTTNeedText@CMVPEditControl@@AEAA_JPEAUtagNMTTDISPINFOW@@@Z.c)
 *     ?_RemoveToken@CMVPEditControl@@AEAAJPEBGPEAH@Z @ 0x18041F67C (-_RemoveToken@CMVPEditControl@@AEAAJPEBGPEAH@Z.c)
 *     ?s_DestroyCallback@MVPTOKENDATA@@SAHPEAU1@PEAX@Z @ 0x180420A00 (-s_DestroyCallback@MVPTOKENDATA@@SAHPEAU1@PEAX@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall MVPTOKENDATA::Destroy(LPVOID *this)
{
  void *v2; // rcx

  CoTaskMemFree(*this);
  v2 = this[1];
  *this = 0LL;
  CoTaskMemFree(v2);
  this[1] = 0LL;
}
