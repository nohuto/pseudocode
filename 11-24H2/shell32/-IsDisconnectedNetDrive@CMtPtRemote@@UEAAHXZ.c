/*
 * XREFs of ?IsDisconnectedNetDrive@CMtPtRemote@@UEAAHXZ @ 0x1805B5CF0
 * Callers:
 *     ?GetIcon@CMtPtRemote@@UEAAIPEAGK@Z @ 0x1801CA990 (-GetIcon@CMtPtRemote@@UEAAIPEAGK@Z.c)
 * Callees:
 *     ?_IsConnected@CMtPtRemote@@AEAAHXZ @ 0x1801DE240 (-_IsConnected@CMtPtRemote@@AEAAHXZ.c)
 */

_BOOL8 __fastcall CMtPtRemote::IsDisconnectedNetDrive(CMtPtRemote *this)
{
  return (unsigned int)CMtPtRemote::_IsConnected(this) == 0;
}
