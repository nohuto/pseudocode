/*
 * XREFs of ??1CMVPTokenData@@AEAA@XZ
 * Callers:
 *     ?Release@CMVPTokenData@@UEAAKXZ
 * Callees:
 *     ?DestroyCallback@?$CDSA_Base@UMVPTOKENDATA@@@@QEAAXP6AHPEAUMVPTOKENDATA@@PEAX@Z1@Z
 */

void __fastcall CMVPTokenData::~CMVPTokenData(struct _DSA **this)
{
  *this = (struct _DSA *)&CMVPTokenData::`vftable';
  CDSA_Base<MVPTOKENDATA>::DestroyCallback(this + 2);
}
