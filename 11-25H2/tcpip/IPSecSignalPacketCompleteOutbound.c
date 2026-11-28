/*
 * XREFs of IPSecSignalPacketCompleteOutbound @ 0x140274F7C
 * Callers:
 *     IPSecSignalTransformCompleteOutbound @ 0x14027319C (IPSecSignalTransformCompleteOutbound.c)
 * Callees:
 *     IPSecUpdateLifeTimeSa @ 0x1402755D8 (IPSecUpdateLifeTimeSa.c)
 */

__int64 __fastcall IPSecSignalPacketCompleteOutbound(__int64 a1, __int64 a2)
{
  __int64 v2; // r9
  __int64 v3; // r10
  unsigned __int64 v4; // rax
  __int64 result; // rax
  unsigned __int64 v6; // rax

  IPSecUpdateLifeTimeSa(*(unsigned int *)(a2 + 384), *(_QWORD *)(a2 + 88));
  v4 = *(unsigned int *)(v2 + 380);
  if ( (*(_DWORD *)(*(_QWORD *)(v2 + 88) + 504LL) & 0x100) != 0 )
  {
    _InterlockedAdd64(&qword_14022F700, v4);
    *(_DWORD *)(v3 + 136) |= 0x8000000u;
  }
  else
  {
    _InterlockedAdd64(&qword_14022F6F8, v4);
  }
  if ( (*(_DWORD *)v2 & 0x200) != 0 )
  {
    _InterlockedAdd64(&qword_14022F708, *(unsigned int *)(v2 + 380));
    v6 = *(unsigned int *)(v2 + 380);
    if ( *(_DWORD *)(*(_QWORD *)(v2 + 88) + 120LL) == 4 )
      _InterlockedAdd64(&qword_14022F748, v6);
    else
      _InterlockedAdd64(qword_14022F750, v6);
  }
  result = *(_DWORD *)v2 & 0xC;
  if ( (*(_BYTE *)v2 & 0xC) != 0xC )
    _InterlockedIncrement64(&qword_14022F710);
  *(_DWORD *)(v2 + 372) = 0;
  return result;
}
