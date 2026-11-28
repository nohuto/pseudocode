/*
 * XREFs of ?_MayAdvanceOtherLogSession@CUserAssist@@AEAAXPEBU_GUID@@@Z @ 0x180520F30
 * Callers:
 *     ?FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z @ 0x180077DB0 (-FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z.c)
 *     ?SetEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z @ 0x180520C30 (-SetEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z.c)
 * Callees:
 *     IsEqualGUID @ 0x180076E10 (IsEqualGUID.c)
 *     ?_AdvanceAssociatedLogSession@@YAXH@Z @ 0x180520EB0 (-_AdvanceAssociatedLogSession@@YAXH@Z.c)
 */

void __fastcall CUserAssist::_MayAdvanceOtherLogSession(CUserAssist *this, const struct _GUID *a2)
{
  if ( IsEqualGUID(a2, &GUID_cebff5cd_ace2_4f4f_9178_9926f41749ea) )
    _AdvanceAssociatedLogSession();
}
