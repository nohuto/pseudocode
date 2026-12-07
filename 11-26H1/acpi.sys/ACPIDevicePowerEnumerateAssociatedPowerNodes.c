/*
 * XREFs of ACPIDevicePowerEnumerateAssociatedPowerNodes
 * Callers:
 *     ACPIDevicePowerProcessPhase1DeviceSubPhase4
 *     ACPIDeviceRecordBlockedOnPhase3List
 *     ACPIIsPhase3ListEmptyOfUnblockedItems
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall ACPIDevicePowerEnumerateAssociatedPowerNodes(
        __int64 a1,
        __int64 (__fastcall *a2)(__int64, __int64, __int64, __int64),
        __int64 a3)
{
  __int64 v3; // rbp
  __int64 v4; // r9
  int v8; // ecx
  int v9; // r10d
  int v10; // edx
  int v11; // ecx
  int v12; // eax
  int v13; // ebx
  int v14; // ebx
  signed int i; // edi
  _QWORD *j; // rsi
  __int64 v17; // rax
  __int64 result; // rax
  __int64 v19; // rcx

  v3 = *(_QWORD *)(a1 + 40);
  v4 = 0LL;
  v8 = *(_DWORD *)(v3 + 384);
  v9 = ((*(_DWORD *)(v3 + 8) & 0x800) != 0LL) + 3;
  if ( !v8 )
  {
    v8 = *(_DWORD *)(a1 + 108);
  }
  if ( (unsigned int)(v8 - 1) > 3 )
  {
    v14 = (*(_QWORD *)(v3 + 8) & 0x800LL) != 0 ? 31 : 15;
  }
  else
  {
    v10 = 0;
    if ( v8 <= v9 )
    {
      v10 = 1 << v8;
    }
    v11 = *(_DWORD *)(a1 + 104);
    if ( v11 >= 1 && v11 <= v9 )
    {
      v10 |= 1 << v11;
    }
    v12 = *(_DWORD *)(a1 + 56);
    v13 = v10 | 2;
    if ( (v12 & 0x30) == 0 )
    {
      v13 = v10;
    }
    v14 = v13 | 1;
  }
  for ( i = 0; i < 5; ++i )
  {
    if ( _bittest(&v14, i) )
    {
      for ( j = *(_QWORD **)(v3 + 8LL * i + 408); j; j = (_QWORD *)*j )
      {
        result = a2(j[1], (unsigned int)i, a3, v4);
        v4 = (unsigned int)result;
        if ( (int)result < 0 )
        {
          return result;
        }
      }
    }
  }
  v17 = *(_QWORD *)(v3 + 448);
  if ( !v17 )
  {
    return (unsigned int)v4;
  }
  v19 = *(_QWORD *)(v17 + 8);
  if ( (*(_DWORD *)(v19 + 16) & 0x2000LL) == 0 )
  {
    return (unsigned int)v4;
  }
  result = a2(v19, 5LL, a3, v4);
  LODWORD(v4) = result;
  if ( (int)result >= 0 )
  {
    return (unsigned int)v4;
  }
  return result;
}
