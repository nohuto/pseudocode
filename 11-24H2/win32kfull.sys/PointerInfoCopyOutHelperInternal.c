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
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rax
  int v16; // ebx
  size_t v17; // r8
  volatile void *v18; // rcx
  int v20; // ebx
  __int64 v21; // rcx
  int v22; // ebx
  __int64 v23; // [rsp+50h] [rbp-C8h]
  __int64 Source; // [rsp+58h] [rbp-C0h] BYREF
  __int64 DPITransformationMonitor; // [rsp+60h] [rbp-B8h] BYREF
  __int64 v26; // [rsp+68h] [rbp-B0h] BYREF
  __int64 v27; // [rsp+70h] [rbp-A8h] BYREF
  _QWORD v28[5]; // [rsp+78h] [rbp-A0h] BYREF
  __int128 v29; // [rsp+A0h] [rbp-78h] BYREF
  __int128 v30; // [rsp+B0h] [rbp-68h] BYREF
  __int128 v31; // [rsp+C0h] [rbp-58h] BYREF

  v9 = 0;
  v10 = 0;
  LODWORD(v23) = 0;
  v26 = 0LL;
  v27 = 0LL;
  v28[0] = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  AdjustedPointerLocations = GetAdjustedPointerLocations(
                               *(_QWORD *)(a1 + 40),
                               *(_QWORD *)(a1 + 48),
                               *(_QWORD *)(a1 + 56),
                               *(_QWORD *)(a1 + 64),
                               a2,
                               (__int64)&Source,
                               (__int64)&v27,
                               (__int64)&v26,
                               (__int64)v28,
                               a3,
                               v23,
                               0LL);
  if ( (*((_DWORD *)PtiCurrent(v13, v12) + 344) & 0x2000LL) == 0 )
  {
    v9 = AdjustedPointerLocations;
  }
  if ( a4 == 2 || a4 == 5 )
  {
    v30 = *(_OWORD *)(a1 + 112);
    v31 = *(_OWORD *)(a1 + 128);
  }
  LOBYTE(v14) = 1;
  v15 = HMValidateHandleNoSecure(*(_QWORD *)(a1 + 32), v14);
  v16 = v9;
  if ( v15 && (*(_DWORD *)(*(_QWORD *)(v15 + 40) + 288LL) & 0xF) != 2 )
  {
    if ( !v9 )
    {
      Source = *(_QWORD *)(a1 + 40);
      v27 = *(_QWORD *)(a1 + 48);
      v26 = *(_QWORD *)(a1 + 56);
      v28[0] = *(_QWORD *)(a1 + 64);
    }
    DPITransformationMonitor = GetDPITransformationMonitor(Source, v15);
    v20 = v9 | PhysicalToLogicalDPIPoint((__int64)&Source, (__int64)&Source, 0LL, (__int64)&DPITransformationMonitor);
    v16 = PhysicalToLogicalDPIPoint((__int64)&v26, (__int64)&v26, 0LL, (__int64)&DPITransformationMonitor) | v20;
    if ( a4 == 2 || a4 == 5 )
    {
      v22 = PhysicalToLogicalDPIRect((__int64)&v30, (__int64)&v30, 0LL, (__int64)&DPITransformationMonitor) | v16;
      v16 = PhysicalToLogicalDPIRect((__int64)&v31, (__int64)&v31, 0LL, (__int64)&DPITransformationMonitor) | v22;
    }
    if ( ***(_DWORD ***)(W32GetUserSessionState(v21) + 44480) > 1u
      && a3
      && !*(_DWORD *)(*(_QWORD *)(a3 + 16) + 1360LL)
      && *(_DWORD *)(a3 + 24) != 7 )
    {
      v29 = *(_OWORD *)(a3 + 176);
      RemapHimetricPointsForMultiMonDigitizers((__int64)&v29, DPITransformationMonitor, &v27, v28);
      v16 = 1;
    }
  }
  if ( a4 == 1 )
  {
    v17 = 96LL;
  }
  else
  {
    if ( a4 != 2 )
    {
      if ( a4 == 3 )
      {
        v17 = 120LL;
        goto LABEL_20;
      }
      if ( a4 != 5 )
      {
        v10 = 0;
        goto LABEL_12;
      }
    }
    v17 = 144LL;
  }
LABEL_20:
  if ( a5 == (_DWORD)v17 )
  {
    v18 = (volatile void *)a6;
    if ( a6 >= MmUserProbeAddress )
    {
      v18 = (volatile void *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(v18, (const volatile void *)(a1 + 8), v17);
    v10 = 1;
  }
LABEL_12:
  if ( v10 )
  {
    if ( v16 )
    {
      RtlCopyVolatileMemory((volatile void *)(a6 + 32), &Source, 8uLL);
      RtlCopyVolatileMemory((volatile void *)(a6 + 40), &v27, 8uLL);
      RtlCopyVolatileMemory((volatile void *)(a6 + 48), &v26, 8uLL);
      RtlCopyVolatileMemory((volatile void *)(a6 + 56), v28, 8uLL);
      if ( a4 == 2 || a4 == 5 )
      {
        *(_OWORD *)(a6 + 104) = v30;
        *(_OWORD *)(a6 + 120) = v31;
      }
    }
  }
  return v10;
}
