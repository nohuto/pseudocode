/*
 * XREFs of PmPerfCounterIdleUpdate @ 0x140003F90
 * Callers:
 *     ?PmQueryWmiDataBlock@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@KKKPEAKKPEAE@Z @ 0x1400272D0 (-PmQueryWmiDataBlock@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@KKKPEAKKPEAE@Z.c)
 *     PmIoctlPerformance @ 0x140027590 (PmIoctlPerformance.c)
 *     PmPerfCounterQuery @ 0x140028684 (PmPerfCounterQuery.c)
 *     PmWmiCounterQuery @ 0x140029C70 (PmWmiCounterQuery.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PmPerfCounterIdleUpdate(__int64 a1, __int64 a2, char a3, char a4)
{
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rcx
  __int64 v8; // r9
  unsigned __int64 v9; // [rsp+8h] [rbp+8h]

  LODWORD(v9) = 1;
  if ( a4 )
  {
    v5 = -1LL;
    if ( a3 )
      v5 = 0xFFFFFFFEFFFFFFFFuLL;
    if ( *(_DWORD *)(a1 + 64) == 1 )
      *(_QWORD *)(a1 + 80) = a2;
    if ( a3 && *(_DWORD *)(a1 + 68) == 1 )
    {
      *(_QWORD *)(a1 + 88) = a2;
      _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 64), v5);
      return 0LL;
    }
  }
  else
  {
    HIDWORD(v9) = a3 != 0;
    v5 = v9;
  }
  v6 = v5 + _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 64), v5);
  if ( a4 || (_DWORD)v6 != 1 && (!a3 || HIDWORD(v6) != 1) )
    return 0LL;
  v8 = *(_QWORD *)(*(_QWORD *)(a1 + 72) + 8LL * HIDWORD(KeGetPcr()[1].LockArray));
  if ( v8 )
  {
    if ( (_DWORD)v6 == 1 && a2 > *(_QWORD *)(a1 + 80) )
      *(_QWORD *)(v8 + 40) = a2 + *(_QWORD *)(v8 + 40) - *(_QWORD *)(a1 + 80);
    if ( a3 && HIDWORD(v6) == 1 && a2 > *(_QWORD *)(a1 + 88) )
      *(_QWORD *)(v8 + 104) = a2 + *(_QWORD *)(v8 + 104) - *(_QWORD *)(a1 + 88);
  }
  if ( (_DWORD)v6 == 1 && a2 > *(_QWORD *)(a1 + 80) )
    return a2 - *(_QWORD *)(a1 + 80);
  else
    return 0LL;
}
