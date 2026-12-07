/*
 * XREFs of ?Release@CMVPToken@@UEAAKXZ
 * Callers:
 *     ?_FillDSAFromSelection@CMVPEditControl@@AEAAJPEBU_charrange@@PEAV?$CDSA@UMVPTOKENDATA@@@@@Z
 *     ?_GetCurrentAMV@CMVPEditControl@@AEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?_OnEditStyleChanged@CMVPEditControl@@AEAAXXZ
 *     ?_OnOuterDragDropDone@CMVPEditControl@@AEAAXXZ
 *     ?_OnOuterTTNeedText@CMVPEditControl@@AEAA_JPEAUtagNMTTDISPINFOW@@@Z
 *     ?_RemoveToken@CMVPEditControl@@AEAAJPEBGPEAH@Z
 *     ?CMVPToken_CreateInstance@@YAJPEAUHWND__@@PEBUMVPTOKENDATA@@AEBU_GUID@@PEAPEAX@Z
 *     ?Release@CMVPToken@@W7EAAKXZ
 *     ?Release@CMVPToken@@WBA@EAAKXZ
 *     ?Release@CMVPToken@@WBI@EAAKXZ
 *     ?Release@CMVPToken@@WCA@EAAKXZ
 *     ?Release@CMVPToken@@WCI@EAAKXZ
 * Callees:
 *     ??1CMVPToken@@AEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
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
