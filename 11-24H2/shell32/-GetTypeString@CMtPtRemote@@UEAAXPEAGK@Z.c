/*
 * XREFs of ?GetTypeString@CMtPtRemote@@UEAAXPEAGK@Z @ 0x1805B5C60
 * Callers:
 *     ?GetLabel@CMtPtRemote@@UEAAJPEAGKPEAH@Z @ 0x1800DA350 (-GetLabel@CMtPtRemote@@UEAAJPEAGKPEAH@Z.c)
 * Callees:
 *     ?_IsConnected@CMtPtRemote@@AEAAHXZ @ 0x1801DE240 (-_IsConnected@CMtPtRemote@@AEAAHXZ.c)
 */

void __fastcall CMtPtRemote::GetTypeString(CMtPtRemote *this, unsigned __int16 *a2, int a3)
{
  int IsConnected; // eax

  *a2 = 0;
  IsConnected = CMtPtRemote::_IsConnected(this);
  LoadStringW(g_hinst, IsConnected != 0 ? 9319 : 9308, a2, a3);
}
