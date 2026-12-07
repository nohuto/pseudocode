/*
 * XREFs of FlppSetFlCharacteristics
 * Callers:
 *     FlFastSendPackets
 *     IpNlpFastContinueSendDatagrams
 *     IppIpsPrepareNblForL2Forward
 * Callees:
 *     <none>
 */

__int64 __fastcall FlppSetFlCharacteristics(__int64 a1, int a2, int a3, __int64 a4)
{
  int v4; // edx
  int v5; // edx

  *(_QWORD *)(a1 + 120) = *(_QWORD *)(a4 + 40);
  v4 = a2 - 1;
  if ( v4 && (v5 = v4 - 1) != 0 )
  {
    if ( v5 == 1 )
    {
      *(_DWORD *)(a1 + 176) ^= ((unsigned __int16)*(_DWORD *)(a1 + 176) ^ (unsigned __int16)(16 * a3)) & 0xFFF0;
    }
  }
  else
  {
    *(_DWORD *)(a1 + 304) ^= (a3 ^ *(_DWORD *)(a1 + 304)) & 0xFFFFFF;
  }
  return WfpNblInfoClearFlags(a1, 1LL);
}
