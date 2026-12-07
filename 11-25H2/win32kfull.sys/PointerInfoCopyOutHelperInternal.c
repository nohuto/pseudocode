/*
 * XREFs of PointerInfoCopyOutHelperInternal
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     GetDPITransformationMonitor
 *     HMValidateHandleNoSecure
 *     RemapHimetricPointsForMultiMonDigitizers
 *     RtlCopyVolatileMemory
 *     SetLastNtError
 */

__int64 __fastcall PointerInfoCopyOutHelperInternal(__int64 a1, __int64 a2, __int64 a3, int a4, int a5, ULONG64 a6)
{
  int v9; // r12d
  unsigned int v10; // edi
  int AdjustedPointerLocations; // ebx
  __int64 v12; // rax
  int v13; // ebx
  size_t v14; // r8
  volatile void *v15; // rcx
  int v17; // ebx
  __int64 v18; // rdx
  __int64 v19; // rcx
  int v20; // ebx
  __int64 v21; // [rsp+50h] [rbp-C8h]
  __int64 Source; // [rsp+58h] [rbp-C0h] BYREF
  __int64 DPITransformationMonitor; // [rsp+60h] [rbp-B8h] BYREF
  __int64 v24; // [rsp+68h] [rbp-B0h] BYREF
  __int64 v25; // [rsp+70h] [rbp-A8h] BYREF
  _QWORD v26[5]; // [rsp+78h] [rbp-A0h] BYREF
  __int128 v27; // [rsp+A0h] [rbp-78h] BYREF
  __int128 v28; // [rsp+B0h] [rbp-68h] BYREF
  __int128 v29; // [rsp+C0h] [rbp-58h] BYREF

  v9 = 0;
  v10 = 0;
  LODWORD(v21) = 0;
  v24 = 0LL;
  v25 = 0LL;
  v26[0] = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  AdjustedPointerLocations = GetAdjustedPointerLocations(
                               *(_QWORD *)(a1 + 40),
                               *(_QWORD *)(a1 + 48),
                               *(_QWORD *)(a1 + 56),
                               *(_QWORD *)(a1 + 64),
                               a2,
                               (__int64)&Source,
                               (__int64)&v25,
                               (__int64)&v24,
                               (__int64)v26,
                               a3,
                               v21,
                               0LL);
  if ( (*((_DWORD *)PtiCurrent() + 344) & 0x2000LL) == 0 )
  {
    v9 = AdjustedPointerLocations;
  }
  if ( a4 == 2 || a4 == 5 )
  {
    v28 = *(_OWORD *)(a1 + 112);
    v29 = *(_OWORD *)(a1 + 128);
  }
  v12 = HMValidateHandleNoSecure(*(_QWORD *)(a1 + 32), 1);
  v13 = v9;
  if ( v12 && (*(_DWORD *)(*(_QWORD *)(v12 + 40) + 288LL) & 0xF) != 2 )
  {
    if ( !v9 )
    {
      Source = *(_QWORD *)(a1 + 40);
      v25 = *(_QWORD *)(a1 + 48);
      v24 = *(_QWORD *)(a1 + 56);
      v26[0] = *(_QWORD *)(a1 + 64);
    }
    DPITransformationMonitor = GetDPITransformationMonitor(Source, v12);
    v17 = v9 | PhysicalToLogicalDPIPoint((__int64)&Source, (__int64)&Source, 0LL, (__int64)&DPITransformationMonitor);
    v13 = PhysicalToLogicalDPIPoint((__int64)&v24, (__int64)&v24, 0LL, (__int64)&DPITransformationMonitor) | v17;
    if ( a4 == 2 || a4 == 5 )
    {
      v20 = PhysicalToLogicalDPIRect((__int64)&v28, (__int64)&v28, 0LL, (__int64)&DPITransformationMonitor) | v13;
      v13 = PhysicalToLogicalDPIRect((__int64)&v29, (__int64)&v29, 0LL, (__int64)&DPITransformationMonitor) | v20;
    }
    if ( ***(_DWORD ***)(W32GetUserSessionState(v19, v18) + 44480) > 1u
      && a3
      && !*(_DWORD *)(*(_QWORD *)(a3 + 16) + 1360LL)
      && *(_DWORD *)(a3 + 24) != 7 )
    {
      v27 = *(_OWORD *)(a3 + 176);
      RemapHimetricPointsForMultiMonDigitizers((__int64)&v27, DPITransformationMonitor, &v25, v26);
      v13 = 1;
    }
  }
  if ( a4 == 1 )
  {
    v14 = 96LL;
  }
  else
  {
    if ( a4 != 2 )
    {
      if ( a4 == 3 )
      {
        v14 = 120LL;
        goto LABEL_20;
      }
      if ( a4 != 5 )
      {
        v10 = 0;
        goto LABEL_12;
      }
    }
    v14 = 144LL;
  }
LABEL_20:
  if ( a5 == (_DWORD)v14 )
  {
    v15 = (volatile void *)a6;
    if ( a6 >= MmUserProbeAddress )
    {
      v15 = (volatile void *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(v15, (const volatile void *)(a1 + 8), v14);
    v10 = 1;
  }
LABEL_12:
  if ( v10 )
  {
    if ( v13 )
    {
      RtlCopyVolatileMemory((volatile void *)(a6 + 32), &Source, 8uLL);
      RtlCopyVolatileMemory((volatile void *)(a6 + 40), &v25, 8uLL);
      RtlCopyVolatileMemory((volatile void *)(a6 + 48), &v24, 8uLL);
      RtlCopyVolatileMemory((volatile void *)(a6 + 56), v26, 8uLL);
      if ( a4 == 2 || a4 == 5 )
      {
        *(_OWORD *)(a6 + 104) = v28;
        *(_OWORD *)(a6 + 120) = v29;
      }
    }
  }
  return v10;
}
