/*
 * XREFs of HalpTimerConfigureInterrupt
 * Callers:
 *     HalpTimerInitializeClock
 *     HalpTimerInitializeProfiling
 *     HalpTimerPrepareClockInterrupt
 *     HalpTimerTestHypervisorTimer
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     HalpAcquireHighLevelLock
 *     HalpInterruptApplyOverrides
 *     HalpInterruptGsiToLine
 *     HalpInterruptIsMsiSupported
 *     HalpInterruptLineToGsi
 *     HalpInterruptRemap
 *     HalpInterruptSetIdtEntry
 *     HalpInterruptSetLineState
 *     HalpReleaseHighLevelLock
 *     HalpTimerGetInternalData
 *     HalpTimerSetProblemEx
 *     HalpTimerUnmapInterrupt
 *     KeFindFirstSetRightGroupAffinity
 *     memset_0
 */

__int64 __fastcall HalpTimerConfigureInterrupt(
        __int64 a1,
        unsigned int a2,
        char a3,
        __int64 a4,
        __int64 a5,
        int a6,
        __int128 *a7,
        __int64 (__fastcall *a8)(struct _KINTERRUPT *a1, void *a2))
{
  __int128 v11; // xmm0
  __int64 v12; // r9
  int v13; // edi
  int v14; // eax
  __int64 InternalData; // rax
  __int64 v16; // r9
  __int64 v17; // rcx
  int v18; // eax
  __int64 v19; // rax
  unsigned int *v20; // r9
  __int64 v21; // rdx
  _QWORD *v22; // r8
  int v23; // eax
  __int64 v24; // rcx
  int v25; // eax
  int v26; // eax
  int v27; // esi
  int *v28; // rdi
  unsigned int v29; // eax
  __int64 v30; // rax
  int v31; // eax
  int v32; // eax
  unsigned __int8 v33; // di
  char v35; // [rsp+38h] [rbp-B1h]
  __int64 v36; // [rsp+40h] [rbp-A9h] BYREF
  _DWORD v37[2]; // [rsp+48h] [rbp-A1h] BYREF
  __int64 v38; // [rsp+50h] [rbp-99h] BYREF
  int FirstSetRightGroupAffinity; // [rsp+58h] [rbp-91h]
  int v40; // [rsp+5Ch] [rbp-8Dh]
  __int128 *v41; // [rsp+60h] [rbp-89h]
  __int128 v42; // [rsp+68h] [rbp-81h] BYREF
  _DWORD v43[2]; // [rsp+80h] [rbp-69h] BYREF
  char v44; // [rsp+88h] [rbp-61h]
  int v45; // [rsp+8Ch] [rbp-5Dh] BYREF
  int v46; // [rsp+90h] [rbp-59h] BYREF
  __int128 v47; // [rsp+98h] [rbp-51h]
  unsigned int v48; // [rsp+A8h] [rbp-41h]
  int v49; // [rsp+ACh] [rbp-3Dh]
  int v50; // [rsp+B0h] [rbp-39h]
  unsigned int v51; // [rsp+B4h] [rbp-35h]
  _DWORD v52[10]; // [rsp+B8h] [rbp-31h] BYREF

  v40 = 0;
  v36 = 0LL;
  v38 = 6LL;
  v42 = 0LL;
  memset_0(v43, 0, 0x58uLL);
  v11 = *a7;
  v43[1] = a2;
  v44 = a3;
  v48 = a6 & 0x3FFFFFFF | v48 & 0xC0000000 | 0x40000000;
  v47 = v11;
  FirstSetRightGroupAffinity = KeFindFirstSetRightGroupAffinity((_GROUP_AFFINITY *)a7);
  v41 = &v42;
  v13 = -1073741637;
  LODWORD(v42) = a6 & 0x3FFFFFFF;
  v14 = *(_DWORD *)(a1 + 224);
  if ( (v14 & 0x800) != 0 )
  {
    InternalData = HalpTimerGetInternalData(a1);
    guard_dispatch_icall_no_overrides(InternalData, a2);
    HalpInterruptSetIdtEntry(a2, a8, a3, v16, a5);
    return 0;
  }
  if ( (v14 & 0x400) == 0 || !HalpInterruptIsMsiSupported(1) || (*(_DWORD *)(a1 + 184) & 0x50) == 0x40 )
  {
    goto LABEL_11;
  }
  HalpInterruptSetIdtEntry(a2, a8, a3, v12, a5);
  if ( (*(_DWORD *)(a1 + 184) & 0x40) != 0 )
  {
    goto LABEL_9;
  }
  v17 = *(_QWORD *)(a1 + 288);
  v45 = 0;
  v43[0] = 3;
  v46 = 1;
  v13 = HalpInterruptRemap(*(_DWORD *)v17, *(_DWORD *)(v17 + 4), (int *)(v17 + 8), 0, (__int64)v43, 1u);
  if ( v13 >= 0 )
  {
    v18 = v49;
    *(_DWORD *)(a1 + 184) |= 0x40u;
    *(_DWORD *)(a1 + 236) = v18;
    *(_DWORD *)(a1 + 232) = v50;
    *(_QWORD *)(a1 + 240) = v51;
LABEL_9:
    v19 = HalpTimerGetInternalData(a1);
    LOBYTE(v21) = 1;
    v23 = guard_dispatch_icall_no_overrides(v19, v21, *v22, *v20);
    v13 = v23;
    if ( v23 >= 0 )
    {
      *(_DWORD *)(a1 + 184) |= 0x10u;
      return 0;
    }
    HalpTimerSetProblemEx(a1, 24, v23, (__int64)"minkernel\\hals\\lib\\timers\\common\\timersup.c", 0x8EEu);
    HalpTimerUnmapInterrupt(v24, a2, a6, 1);
  }
LABEL_11:
  v25 = *(_DWORD *)(a1 + 224);
  if ( (v25 & 0x200) != 0 )
  {
    v26 = HalpInterruptGsiToLine(*(_DWORD *)(a1 + 88), &v36);
    v27 = v26;
    if ( v26 < 0 )
    {
      HalpTimerSetProblemEx(a1, 16, v26, (__int64)"minkernel\\hals\\lib\\timers\\common\\timersup.c", 0x164u);
      return (unsigned int)v27;
    }
    v28 = (int *)(a1 + 92);
  }
  else
  {
    if ( (v25 & 0x100) == 0 )
    {
      HalpTimerSetProblemEx(a1, 17, v13, (__int64)"minkernel\\hals\\lib\\timers\\common\\timersup.c", 0x173u);
      return (unsigned int)-1073741811;
    }
    v29 = *(_DWORD *)(a1 + 84);
    if ( v29 >= 8 )
    {
      LODWORD(v36) = 45057;
      v29 -= 8;
    }
    else
    {
      LODWORD(v36) = 45056;
    }
    v28 = (int *)(a1 + 92);
    HIDWORD(v36) = v29;
    if ( !*(_DWORD *)(a1 + 92) )
    {
      *v28 = 1;
      *(_DWORD *)(a1 + 96) = 1;
    }
  }
  HalpInterruptSetIdtEntry(a2, a8, a3, v12, a5);
  if ( (*(_DWORD *)(a1 + 184) & 0x10) == 0 )
  {
    goto LABEL_27;
  }
  v30 = HalpTimerGetInternalData(a1);
  v31 = guard_dispatch_icall_no_overrides(v30, 0LL, 0LL, 0LL);
  v27 = v31;
  if ( v31 < 0 )
  {
    HalpTimerSetProblemEx(a1, 24, v31, (__int64)"minkernel\\hals\\lib\\timers\\common\\timersup.c", 0x18Eu);
    return (unsigned int)v27;
  }
  *(_DWORD *)(a1 + 184) &= ~0x10u;
  if ( (*(_DWORD *)(a1 + 184) & 0x10) == 0 )
  {
LABEL_27:
    if ( a2 == 209 )
    {
      HalpTimerCriticalClockSource[0] = v36;
      HalpTimerCriticalClockSourceCount = 1;
    }
  }
  v32 = *(_DWORD *)(a1 + 96);
  v43[0] = 0;
  v46 = v32;
  v45 = *v28;
  HalpInterruptApplyOverrides((__int64)&v36, &v45, &v46);
  v27 = HalpInterruptLineToGsi((int *)&v36, v52);
  if ( v27 >= 0 )
  {
    if ( (*(_DWORD *)(a1 + 184) & 0x40) == 0 )
    {
      v27 = HalpInterruptRemap(
              **(_DWORD **)(a1 + 288),
              *(_DWORD *)(*(_QWORD *)(a1 + 288) + 4LL),
              (int *)(*(_QWORD *)(a1 + 288) + 8LL),
              0,
              (__int64)v43,
              1u);
      if ( v27 < 0 )
      {
        return (unsigned int)v27;
      }
      *(_DWORD *)(a1 + 184) |= 0x40u;
    }
    v37[0] = -1;
    v37[1] = 1;
    v33 = HalpAcquireHighLevelLock(&HalpInterruptLock);
    v27 = HalpInterruptSetLineState((unsigned __int64 *)&v36, a2, a3, v46, v45, (__int64)&v38, (__int64)v37, v35);
    HalpReleaseHighLevelLock((volatile signed __int64 *)&HalpInterruptLock, v33);
    if ( v27 >= 0 )
    {
      return 0;
    }
  }
  return (unsigned int)v27;
}
