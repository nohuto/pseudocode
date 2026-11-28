/*
 * XREFs of ?Release@CMVPToken@@UEAAKXZ @ 0x180413460
 * Callers:
 *     ?_GetCurrentAMV@CMVPEditControl@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801DE2F0 (-_GetCurrentAMV@CMVPEditControl@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CMVPToken_CreateInstance@@YAJPEAUHWND__@@PEBUMVPTOKENDATA@@AEBU_GUID@@PEAPEAX@Z @ 0x18041165C (-CMVPToken_CreateInstance@@YAJPEAUHWND__@@PEBUMVPTOKENDATA@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CMVPToken@@W7EAAKXZ @ 0x1804134B0 (-Release@CMVPToken@@W7EAAKXZ.c)
 *     ?Release@CMVPToken@@WBA@EAAKXZ @ 0x1804134C0 (-Release@CMVPToken@@WBA@EAAKXZ.c)
 *     ?Release@CMVPToken@@WBI@EAAKXZ @ 0x1804134D0 (-Release@CMVPToken@@WBI@EAAKXZ.c)
 *     ?Release@CMVPToken@@WCA@EAAKXZ @ 0x1804134E0 (-Release@CMVPToken@@WCA@EAAKXZ.c)
 *     ?Release@CMVPToken@@WCI@EAAKXZ @ 0x1804134F0 (-Release@CMVPToken@@WCI@EAAKXZ.c)
 *     ?_FillDSAFromSelection@CMVPEditControl@@AEAAJPEBU_charrange@@PEAV?$CDSA@UMVPTOKENDATA@@@@@Z @ 0x1804144DC (-_FillDSAFromSelection@CMVPEditControl@@AEAAJPEBU_charrange@@PEAV-$CDSA@UMVPTOKENDATA@@@@@Z.c)
 *     ?_OnEditStyleChanged@CMVPEditControl@@AEAAXXZ @ 0x1804162B8 (-_OnEditStyleChanged@CMVPEditControl@@AEAAXXZ.c)
 *     ?_OnOuterDragDropDone@CMVPEditControl@@AEAAXXZ @ 0x1804169B0 (-_OnOuterDragDropDone@CMVPEditControl@@AEAAXXZ.c)
 *     ?_OnOuterTTNeedText@CMVPEditControl@@AEAA_JPEAUtagNMTTDISPINFOW@@@Z @ 0x180416C98 (-_OnOuterTTNeedText@CMVPEditControl@@AEAA_JPEAUtagNMTTDISPINFOW@@@Z.c)
 *     ?_RemoveToken@CMVPEditControl@@AEAAJPEBGPEAH@Z @ 0x1804171FC (-_RemoveToken@CMVPEditControl@@AEAAJPEBGPEAH@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CMVPToken@@AEAA@XZ @ 0x1804111D0 (--1CMVPToken@@AEAA@XZ.c)
 */

__int64 __fastcall CMVPToken::Release(CMVPToken *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 12);
  if ( !v2 && this )
  {
    CMVPToken::~CMVPToken(this);
    operator delete(this, (const struct std::nothrow_t *)0x80);
  }
  return v2;
}
