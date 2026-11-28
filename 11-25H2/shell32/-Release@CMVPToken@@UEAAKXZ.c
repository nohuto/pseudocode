/*
 * XREFs of ?Release@CMVPToken@@UEAAKXZ @ 0x18041B8E0
 * Callers:
 *     ?_GetCurrentAMV@CMVPEditControl@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801D8DD0 (-_GetCurrentAMV@CMVPEditControl@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CMVPToken_CreateInstance@@YAJPEAUHWND__@@PEBUMVPTOKENDATA@@AEBU_GUID@@PEAPEAX@Z @ 0x180419ADC (-CMVPToken_CreateInstance@@YAJPEAUHWND__@@PEBUMVPTOKENDATA@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CMVPToken@@W7EAAKXZ @ 0x18041B930 (-Release@CMVPToken@@W7EAAKXZ.c)
 *     ?Release@CMVPToken@@WBA@EAAKXZ @ 0x18041B940 (-Release@CMVPToken@@WBA@EAAKXZ.c)
 *     ?Release@CMVPToken@@WBI@EAAKXZ @ 0x18041B950 (-Release@CMVPToken@@WBI@EAAKXZ.c)
 *     ?Release@CMVPToken@@WCA@EAAKXZ @ 0x18041B960 (-Release@CMVPToken@@WCA@EAAKXZ.c)
 *     ?Release@CMVPToken@@WCI@EAAKXZ @ 0x18041B970 (-Release@CMVPToken@@WCI@EAAKXZ.c)
 *     ?_FillDSAFromSelection@CMVPEditControl@@AEAAJPEBU_charrange@@PEAV?$CDSA@UMVPTOKENDATA@@@@@Z @ 0x18041C95C (-_FillDSAFromSelection@CMVPEditControl@@AEAAJPEBU_charrange@@PEAV-$CDSA@UMVPTOKENDATA@@@@@Z.c)
 *     ?_OnEditStyleChanged@CMVPEditControl@@AEAAXXZ @ 0x18041E738 (-_OnEditStyleChanged@CMVPEditControl@@AEAAXXZ.c)
 *     ?_OnOuterDragDropDone@CMVPEditControl@@AEAAXXZ @ 0x18041EE30 (-_OnOuterDragDropDone@CMVPEditControl@@AEAAXXZ.c)
 *     ?_OnOuterTTNeedText@CMVPEditControl@@AEAA_JPEAUtagNMTTDISPINFOW@@@Z @ 0x18041F118 (-_OnOuterTTNeedText@CMVPEditControl@@AEAA_JPEAUtagNMTTDISPINFOW@@@Z.c)
 *     ?_RemoveToken@CMVPEditControl@@AEAAJPEBGPEAH@Z @ 0x18041F67C (-_RemoveToken@CMVPEditControl@@AEAAJPEBGPEAH@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CMVPToken@@AEAA@XZ @ 0x180419650 (--1CMVPToken@@AEAA@XZ.c)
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
