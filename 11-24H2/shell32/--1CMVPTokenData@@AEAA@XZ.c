/*
 * XREFs of ??1CMVPTokenData@@AEAA@XZ @ 0x180411264
 * Callers:
 *     ?Release@CMVPTokenData@@UEAAKXZ @ 0x180413500 (-Release@CMVPTokenData@@UEAAKXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CMVPTokenData::~CMVPTokenData(CMVPTokenData *this)
{
  *(_QWORD *)this = &CMVPTokenData::`vftable';
  CDSA_Base<MVPTOKENDATA>::DestroyCallback((char *)this + 16);
}
