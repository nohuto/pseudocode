/*
 * XREFs of IppUpdateMinimumReceivedHopCountFromControl @ 0x1400D1250
 * Callers:
 *     IppDispatchReceivePacketHelper @ 0x1400D0CEC (IppDispatchReceivePacketHelper.c)
 *     IppReceivePacketForPromiscuousListener @ 0x1400D11A0 (IppReceivePacketForPromiscuousListener.c)
 * Callees:
 *     HasPrefix @ 0x14000E5C0 (HasPrefix.c)
 */

char __fastcall IppUpdateMinimumReceivedHopCountFromControl(__int64 a1, __int64 a2, __int64 a3)
{
  _DWORD *v4; // r9
  __int16 v5; // ax
  unsigned __int8 v6; // r11
  unsigned __int8 v7; // di

  v4 = *(_DWORD **)(a3 + 216);
  v5 = 9 * (*(_WORD *)(a1 + 28) & 1);
  if ( *(_DWORD *)(a3 + 256) == 1 )
  {
    v6 = *(_BYTE *)(*((unsigned __int8 *)&unk_140229D55 + 18 * (*(_WORD *)(a1 + 28) & 1)) + *(_QWORD *)(a3 + 280)) & 0x1F;
    v7 = *(_BYTE *)(a2 + 451);
    if ( v6 < v7 )
    {
      if ( v6 )
      {
        if ( *v4 != 1634496585
          || (LOBYTE(v5) = HasPrefix(*(char **)(a3 + 264), *(char **)(a3 + 248), v4[47]), !(_BYTE)v5)
          || (v6 = 31, v7 > 0x1Fu) )
        {
          *(_BYTE *)(a2 + 451) = v6;
        }
      }
    }
  }
  return v5;
}
