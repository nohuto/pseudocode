/*
 * XREFs of FlppSetFlCharacteristics @ 0x1400C3C90
 * Callers:
 *     IppIpsPrepareNblForL2Forward @ 0x1400C2A54 (IppIpsPrepareNblForL2Forward.c)
 *     IpNlpFastContinueSendDatagrams @ 0x1400C32C0 (IpNlpFastContinueSendDatagrams.c)
 *     FlFastSendPackets @ 0x1400C3B50 (FlFastSendPackets.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FlppSetFlCharacteristics(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  int v4; // edx
  int v5; // edx

  *(_QWORD *)(a1 + 120) = *(_QWORD *)(a4 + 40);
  v4 = a2 - 1;
  if ( v4 && (v5 = v4 - 1) != 0 )
  {
    if ( v5 == 1 )
    {
      a3 = *(_DWORD *)(a1 + 176) ^ ((unsigned __int16)*(_DWORD *)(a1 + 176) ^ (unsigned __int16)(16 * a3)) & 0xFFF0u;
      *(_DWORD *)(a1 + 176) = a3;
    }
  }
  else
  {
    *(_DWORD *)(a1 + 304) ^= (a3 ^ *(_DWORD *)(a1 + 304)) & 0xFFFFFF;
  }
  return WfpNblInfoClearFlags(a1, 1LL, a3);
}
