/*
 * XREFs of IppFindAlternateRoutesForPathAtDpc @ 0x140076FB4
 * Callers:
 *     IpNlpSuspectPathReachability @ 0x14013DA40 (IpNlpSuspectPathReachability.c)
 * Callees:
 *     IppGetNeighborReachability @ 0x140014940 (IppGetNeighborReachability.c)
 *     RtlAcquireScalableReadLockAtDpcLevel @ 0x1400430D0 (RtlAcquireScalableReadLockAtDpcLevel.c)
 *     IppComputeBaseHash @ 0x1400772F0 (IppComputeBaseHash.c)
 *     IppIsOffLinkRoute @ 0x140077330 (IppIsOffLinkRoute.c)
 *     IppCompareRoutes @ 0x140078DC0 (IppCompareRoutes.c)
 */

__int64 __fastcall IppFindAlternateRoutesForPathAtDpc(__int64 a1, __int64 a2, _QWORD *a3, __int64 a4)
{
  unsigned int LockArray_high; // r12d
  __int64 v6; // rbx
  char v10; // si
  __int64 v11; // rdx
  __int64 v12; // r10
  int v13; // edx
  __int64 v14; // r9
  int v15; // r11d
  __int64 Data; // rax
  _QWORD *v17; // r12
  __int64 result; // rax
  _QWORD *v19; // rdi
  int v20; // ebp
  int v21; // esi
  int v22; // eax
  __int64 v23; // rcx
  _QWORD *v24; // rax
  int v25; // [rsp+40h] [rbp-78h]
  int v26; // [rsp+44h] [rbp-74h]
  int v27; // [rsp+48h] [rbp-70h]
  int v28; // [rsp+4Ch] [rbp-6Ch]
  unsigned int v29; // [rsp+50h] [rbp-68h]
  int v30; // [rsp+54h] [rbp-64h]
  int v31; // [rsp+58h] [rbp-60h]
  int NeighborReachability; // [rsp+5Ch] [rbp-5Ch]
  __int64 v33; // [rsp+60h] [rbp-58h]
  __int64 v34; // [rsp+68h] [rbp-50h]
  char v35; // [rsp+C0h] [rbp+8h]
  int v36; // [rsp+C8h] [rbp+10h]
  int v38; // [rsp+D8h] [rbp+20h]

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v6 = *(_QWORD *)(a1 + 184);
  v29 = LockArray_high;
  v10 = 0;
  NeighborReachability = IppGetNeighborReachability(*(_QWORD *)(v6 + 160));
  if ( (*(_BYTE *)(a1 + 41) & 4) != 0 )
    v11 = **(_QWORD **)(*(_QWORD *)a1 + 16LL);
  else
    v11 = 0LL;
  v30 = IppComputeBaseHash(
          *(_QWORD *)(a1 + 16),
          v11,
          *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(**(_QWORD **)(v6 + 56) + 40LL) + 16LL) + 6LL));
  v13 = 1043968403 * (*(_DWORD *)(v12 + v6 + 188) ^ v30);
  v33 = v12;
  *(_QWORD *)a4 = v6;
  v38 = v15;
  *a3 = 0LL;
  v28 = 0;
  v27 = 0;
  v31 = (12345 - v13) & 0x7FFFFFFF;
  v36 = v31;
  *(_QWORD *)a2 = 0LL;
  v26 = 0;
  v25 = 0;
  RtlAcquireScalableReadLockAtDpcLevel((PKSPIN_LOCK)(v14 + 256), LockArray_high);
  if ( *(char *)(v6 + 28) < 0 )
  {
    Data = PtGetData(v6);
    v34 = Data;
    v17 = *(_QWORD **)(v6 + 8);
    while ( 1 )
    {
      if ( v17 == (_QWORD *)(v6 + 8) )
      {
        LockArray_high = v29;
        goto LABEL_7;
      }
      v19 = v17 - 1;
      if ( v17 - 1 == (_QWORD *)Data )
        v10 = 1;
      v35 = v10;
      if ( (unsigned __int8)IppIsOffLinkRoute(v17 - 1) )
        break;
LABEL_25:
      v17 = (_QWORD *)*v17;
      Data = v34;
    }
    v20 = IppGetNeighborReachability(v19[20]);
    v21 = (12345 - 1043968403 * (*(_DWORD *)((char *)v19 + v33 + 188) ^ v30)) & 0x7FFFFFFF;
    if ( !*(_QWORD *)a4 || (int)IppCompareRoutes((int)v17 - 8, v20, v21, *(_QWORD *)a4, v38, v36, 0LL) > 0 )
    {
      *(_QWORD *)a4 = v19;
      v36 = v21;
      v38 = v20;
    }
    v22 = IppCompareRoutes((int)v17 - 8, v20, v21, v6, NeighborReachability, v31, 0LL);
    if ( v22 > 0 || !v22 && v35 )
      goto LABEL_24;
    if ( !*(_QWORD *)a2 || (int)IppCompareRoutes((int)v17 - 8, v20, v21, *(_QWORD *)a2, v26, v25, 0LL) > 0 )
    {
      *(_QWORD *)a2 = v19;
      v25 = v21;
      v26 = v20;
    }
    v23 = *(_QWORD *)(v6 + 56);
    if ( (*(_BYTE *)(v23 + 392) & 0x30) == 0 && v23 != v19[7] )
    {
LABEL_24:
      v10 = v35;
      goto LABEL_25;
    }
    v24 = a3;
    if ( *a3 )
    {
      if ( (int)IppCompareRoutes((int)v17 - 8, v20, v21, *a3, v28, v27, 0LL) <= 0 )
        goto LABEL_24;
      v24 = a3;
    }
    *v24 = v19;
    v27 = v21;
    v28 = v20;
    goto LABEL_24;
  }
LABEL_7:
  if ( *(_QWORD *)a2 )
  {
    if ( _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)a2 + 32LL)) <= 1 )
      __fastfail(0xEu);
  }
  else if ( *(_QWORD *)a4 != v6 )
  {
    if ( _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)a4 + 32LL)) <= 1 )
      __fastfail(0xEu);
    *(_QWORD *)a2 = *(_QWORD *)a4;
  }
  result = LockArray_high;
  _InterlockedDecrement((volatile signed __int32 *)((((LockArray_high & *(_DWORD *)(**(_QWORD **)(v6 + 56) + 264LL))
                                                    + 1LL) << 6)
                                                  + **(_QWORD **)(v6 + 56)
                                                  + 256));
  return result;
}
