/*
 * XREFs of TR_CalculateTDSize
 * Callers:
 *     Bulk_Stage_MapIntoRing
 * Callees:
 *     Feature_EUSB2__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall TR_CalculateTDSize(__int64 a1, int a2, unsigned int a3, char a4)
{
  __int64 v7; // rsi
  unsigned __int16 v8; // ax
  unsigned int v9; // ebx

  if ( !*(_BYTE *)(*(_QWORD *)(a1 + 40) + 720LL) || a4 )
  {
    return 0LL;
  }
  v7 = *(_QWORD *)(a1 + 56);
  if ( !(unsigned int)Feature_EUSB2__private_IsEnabledDeviceUsageNoInline()
    || *(_WORD *)(v7 + 108)
    || !*(_BYTE *)(v7 + 43)
    || ((*(_DWORD *)(v7 + 136) - 1) & 0xFFFFFFFB) != 0 )
  {
    v8 = *(_WORD *)(v7 + 108) & 0x7FF;
  }
  else
  {
    v8 = *(_WORD *)(v7 + 113);
  }
  v9 = a2 - a3 / v8;
  if ( v9 > 0x1F )
  {
    return 31;
  }
  return v9;
}
