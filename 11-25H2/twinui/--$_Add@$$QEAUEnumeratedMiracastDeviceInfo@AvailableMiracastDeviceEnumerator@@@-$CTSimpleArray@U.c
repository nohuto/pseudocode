/*
 * XREFs of ??$_Add@$$QEAUEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@@?$CTSimpleArray@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@$0PPPPPPPO@V?$CTPolicyLocalMem@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@@@V?$CSimpleArrayStandardCompareHelper@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@@@V?$CSimpleArrayStandardMergeHelper@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@@@@@QEAAJ$$QEAUEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@PEA_K@Z @ 0x1802FDB74
 * Callers:
 *     ?HandlePairedMiracastDeviceAdded@AvailableMiracastDeviceEnumerator@@AEAAXPEAUDeviceDisplayItem@@@Z @ 0x1802FDF48 (-HandlePairedMiracastDeviceAdded@AvailableMiracastDeviceEnumerator@@AEAAXPEAUDeviceDisplayItem@@.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@$0PPPPPPPO@V?$CTPolicyLocalMem@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@@@V?$CSimpleArrayStandardCompareHelper@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@@@V?$CSimpleArrayStandardMergeHelper@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@@@@@QEAAJ_K0@Z @ 0x1802FEDB4 (-_EnsureCapacity@-$CTSimpleArray@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator.c)
 */

__int64 __fastcall CTSimpleArray<AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo,4294967294,CTPolicyLocalMem<AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo>,CSimpleArrayStandardCompareHelper<AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo>,CSimpleArrayStandardMergeHelper<AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo>>::_Add<AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo &&>(
        _QWORD *a1,
        __int64 a2,
        _QWORD *a3)
{
  __int64 v6; // rdx
  int v7; // r9d
  __int64 v8; // r8
  _QWORD *v9; // rdx

  if ( a3 )
    *a3 = 0LL;
  v6 = a1[1];
  v7 = 0;
  if ( v6 != a1[3]
    || (v7 = CTSimpleArray<AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo,4294967294,CTPolicyLocalMem<AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo>,CSimpleArrayStandardCompareHelper<AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo>,CSimpleArrayStandardMergeHelper<AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo>>::_EnsureCapacity(
               a1,
               v6 + 1,
               a3,
               0LL),
        v7 >= 0) )
  {
    ++a1[1];
    v8 = *a1 + 8 * (3LL * a1[1] - 3);
    if ( v8 )
    {
      *(_QWORD *)v8 = 0LL;
      if ( v8 != a2 )
      {
        *(_QWORD *)v8 = *(_QWORD *)a2;
        *(_QWORD *)a2 = 0LL;
      }
      *(_QWORD *)(v8 + 8) = 0LL;
      v9 = (_QWORD *)(a2 + 8);
      if ( v8 + 8 != a2 + 8 )
      {
        *(_QWORD *)(v8 + 8) = *v9;
        *v9 = 0LL;
      }
      *(_BYTE *)(v8 + 16) = *(_BYTE *)(a2 + 16);
      *(_BYTE *)(v8 + 17) = *(_BYTE *)(a2 + 17);
    }
    if ( a3 )
      *a3 = a1[1] - 1LL;
  }
  return (unsigned int)v7;
}
