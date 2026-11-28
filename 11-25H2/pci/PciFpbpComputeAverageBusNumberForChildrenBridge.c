/*
 * XREFs of PciFpbpComputeAverageBusNumberForChildrenBridge @ 0x14005E7AC
 * Callers:
 *     PciFpbpConfigureBestBusNumberRangeForNonFpbBridge @ 0x14005E8C4 (PciFpbpConfigureBestBusNumberRangeForNonFpbBridge.c)
 * Callees:
 *     PciDecodeBusNumberOnSecondarySide @ 0x140005BE4 (PciDecodeBusNumberOnSecondarySide.c)
 *     PciFpbGetRootAvailableBusNumberCount @ 0x14002A8D4 (PciFpbGetRootAvailableBusNumberCount.c)
 */

__int64 __fastcall PciFpbpComputeAverageBusNumberForChildrenBridge(_DWORD **a1)
{
  int RootAvailableBusNumberCount; // eax
  _QWORD **v3; // r8
  _QWORD *i; // rbx
  int v5; // edi
  __int64 v6; // rax
  unsigned int v7; // edi
  unsigned int v8; // ecx
  unsigned int v9; // ecx
  __int64 result; // rax

  RootAvailableBusNumberCount = PciFpbGetRootAvailableBusNumberCount(a1[1]);
  i = *v3;
  v5 = RootAvailableBusNumberCount;
LABEL_2:
  if ( !v5 )
    return 0LL;
  v6 = i[121];
  v7 = v5 - 1;
  v8 = 1;
  if ( v6 )
  {
    v9 = *(_DWORD *)(v6 + 76);
    if ( v7 <= v9 )
      return 0LL;
    v7 -= v9;
    v8 = *(_DWORD *)(v6 + 84);
    if ( !v8 )
      v8 = 1;
  }
  result = v7 / v8;
  v5 = v7 / v8;
  if ( i == (_QWORD *)*a1 )
    return result;
  for ( i = (_QWORD *)i[15]; i; i = (_QWORD *)i[14] )
  {
    if ( PciDecodeBusNumberOnSecondarySide((__int64)i, (*a1)[73], 0) )
      goto LABEL_2;
  }
  return 0LL;
}
