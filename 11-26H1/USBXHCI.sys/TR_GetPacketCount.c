/*
 * XREFs of TR_GetPacketCount
 * Callers:
 *     Bulk_Stage_MapIntoRing
 * Callees:
 *     Feature_EUSB2__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall TR_GetPacketCount(__int64 a1, int a2)
{
  __int64 v4; // rsi
  unsigned __int16 v5; // si
  __int64 v6; // rbx
  unsigned __int16 v7; // cx

  if ( !*(_BYTE *)(*(_QWORD *)(a1 + 40) + 720LL) )
  {
    return 0LL;
  }
  v4 = *(_QWORD *)(a1 + 56);
  if ( !(unsigned int)Feature_EUSB2__private_IsEnabledDeviceUsageNoInline()
    || *(_WORD *)(v4 + 108)
    || !*(_BYTE *)(v4 + 43)
    || ((*(_DWORD *)(v4 + 136) - 1) & 0xFFFFFFFB) != 0 )
  {
    v5 = *(_WORD *)(v4 + 108) & 0x7FF;
  }
  else
  {
    v5 = *(_WORD *)(v4 + 113);
  }
  v6 = *(_QWORD *)(a1 + 56);
  if ( !(unsigned int)Feature_EUSB2__private_IsEnabledDeviceUsageNoInline()
    || *(_WORD *)(v6 + 108)
    || !*(_BYTE *)(v6 + 43)
    || ((*(_DWORD *)(v6 + 136) - 1) & 0xFFFFFFFB) != 0 )
  {
    v7 = *(_WORD *)(v6 + 108) & 0x7FF;
  }
  else
  {
    v7 = *(_WORD *)(v6 + 113);
  }
  return (a2 + (unsigned int)v5 - 1) / v7;
}
