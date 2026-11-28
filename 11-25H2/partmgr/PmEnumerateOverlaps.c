/*
 * XREFs of PmEnumerateOverlaps @ 0x140003CA0
 * Callers:
 *     ?PartitionIo@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140003860 (-PartitionIo@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     PartitionIoctlVerify @ 0x140007EF0 (PartitionIoctlVerify.c)
 *     PartitionIoctlDsm @ 0x14002B610 (PartitionIoctlDsm.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1400126F0 (_guard_dispatch_icall.c)
 */

__int64 __fastcall PmEnumerateOverlaps(
        _QWORD **a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        __int64 (__fastcall *a4)(__int64, _QWORD *, unsigned __int64, unsigned __int64, __int64),
        __int64 a5)
{
  _QWORD *v5; // r14
  _QWORD *v10; // rbp
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rsi
  unsigned __int64 v14; // rsi
  __int64 result; // rax
  unsigned __int64 v16; // rsi
  unsigned __int64 v17; // rax
  __int64 v18; // rsi

  v5 = *a1;
  while ( v5 != a1 )
  {
    v10 = v5;
    v5 = (_QWORD *)*v5;
    v11 = v10[2];
    if ( v11 > a2 )
    {
      v17 = v11 - a2;
      if ( v17 >= a3 )
        break;
      v18 = (unsigned int)v17;
      result = a4(1LL, 0LL, (unsigned int)v17, a2, a5);
      if ( (int)result < 0 )
        return result;
      a3 -= v18;
      a2 += v18;
    }
    if ( a3 )
    {
      v12 = v10[2];
      if ( v12 > a2 )
        continue;
      v13 = v10[4];
      if ( a2 - v12 >= v13 )
        continue;
      v14 = v13 - (a2 - v12);
      if ( v14 >= a3 )
        v14 = a3;
      result = a4(2LL, v10, v14, a2, a5);
      if ( (int)result < 0 )
        return result;
      a2 += v14;
      a3 -= v14;
      if ( a3 )
        continue;
    }
    return a4(4LL, 0LL, a3, a2, a5);
  }
  if ( !a3 )
    return a4(4LL, 0LL, a3, a2, a5);
  v16 = a3;
  result = a4(3LL, 0LL, a3, a2, a5);
  if ( (int)result >= 0 )
  {
    a3 = 0LL;
    a2 += v16;
    return a4(4LL, 0LL, a3, a2, a5);
  }
  return result;
}
