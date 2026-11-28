/*
 * XREFs of ??1CMVPTokenData@@AEAA@XZ @ 0x1804196E4
 * Callers:
 *     ?Release@CMVPTokenData@@UEAAKXZ @ 0x18041B980 (-Release@CMVPTokenData@@UEAAKXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CMVPTokenData::~CMVPTokenData(CMVPTokenData *this)
{
  *(_QWORD *)this = &CMVPTokenData::`vftable';
  CDSA_Base<MVPTOKENDATA>::DestroyCallback((char *)this + 16);
}
