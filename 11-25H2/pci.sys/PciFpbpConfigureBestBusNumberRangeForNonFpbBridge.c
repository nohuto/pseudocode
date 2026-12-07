/*
 * XREFs of PciFpbpConfigureBestBusNumberRangeForNonFpbBridge
 * Callers:
 *     PciFpbConfigureChildrenBusNumbers
 * Callees:
 *     __security_check_cookie
 *     PciFindResourceHintBySlot
 *     PciFpbpComputeAverageBusNumberForChildrenBridge
 *     PciFpbpConfigureDeviceBusNumbers
 *     PciFpbpRequestBusNumbers
 */

__int64 __fastcall PciFpbpConfigureBestBusNumberRangeForNonFpbBridge(_DWORD *a1, _DWORD **a2, __int64 a3)
{
  unsigned int v7; // eax
  __int64 *ResourceHintBySlot; // r8
  unsigned int v9; // ebx
  __int64 v10; // rcx
  unsigned int v11; // eax
  unsigned int v12; // edx
  unsigned int v13; // ecx
  unsigned int v14; // ebx
  __int64 i; // rdi
  unsigned int v16; // r15d
  int v17; // r14d
  unsigned int v18; // [rsp+30h] [rbp-20h] BYREF
  unsigned int v19; // [rsp+38h] [rbp-18h]
  int v20; // [rsp+3Ch] [rbp-14h]
  int v21; // [rsp+40h] [rbp-10h]

  if ( a1[8] != 1 )
  {
    return 3221225485LL;
  }
  v7 = PciFpbpComputeAverageBusNumberForChildrenBridge(a2);
  ResourceHintBySlot = 0LL;
  v9 = v7;
  v10 = *((_QWORD *)*a2 + 121);
  if ( v10 )
  {
    ResourceHintBySlot = PciFindResourceHintBySlot(v10, *(_DWORD *)(a3 + 36));
  }
  v11 = *(_DWORD *)(a3 + 1664);
  v12 = 1;
  if ( v11 < 7 )
  {
    v12 = 63 - 9 * v11;
  }
  v13 = 1;
  if ( ResourceHintBySlot )
  {
    v13 = *((unsigned __int8 *)ResourceHintBySlot + 73);
  }
  if ( (_bittest64((const signed __int64 *)(a3 + 1688), 0x28u)
     || !ResourceHintBySlot
     || *((_DWORD *)ResourceHintBySlot + 22))
    && v13 <= v9 )
  {
    v20 = v13;
    v21 = 1;
    if ( v9 > v12 )
    {
      v9 = v12;
    }
    v19 = v9;
    v14 = 3;
  }
  else
  {
    v19 = v13;
    v14 = 2;
    v20 = 1;
  }
  v18 = 0;
  for ( i = 0LL; (unsigned int)i < v14; i = (unsigned int)(i + 1) )
  {
    v16 = *(&v19 + i);
    v17 = PciFpbpRequestBusNumbers(a1, 0LL, 0, v16, &v18, 1);
    if ( v17 >= 0 )
    {
      if ( v16 )
      {
        PciFpbpConfigureDeviceBusNumbers((__int64)a2, a3, v18, v16 + v18 - 1);
        _InterlockedOr64((volatile signed __int64 *)(a3 + 1688), 2uLL);
        return (unsigned int)v17;
      }
      break;
    }
  }
  return (unsigned int)-1073741823;
}
