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
        int a2,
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
  int v20; // eax
  __int64 v21; // rcx
  int v22; // eax
  int v23; // eax
  int v24; // esi
  int *v25; // rdi
  unsigned int v26; // eax
  __int64 v27; // rax
  int v28; // eax
  int v29; // eax
  unsigned __int8 v30; // di
  char v32; // [rsp+38h] [rbp-B1h]
  __int64 v33; // [rsp+40h] [rbp-A9h] BYREF
  _DWORD v34[2]; // [rsp+48h] [rbp-A1h] BYREF
  __int64 v35; // [rsp+50h] [rbp-99h] BYREF
  int FirstSetRightGroupAffinity; // [rsp+58h] [rbp-91h]
  int v37; // [rsp+5Ch] [rbp-8Dh]
  __int128 *v38; // [rsp+60h] [rbp-89h]
  __int128 v39; // [rsp+68h] [rbp-81h] BYREF
  _DWORD v40[2]; // [rsp+80h] [rbp-69h] BYREF
  char v41; // [rsp+88h] [rbp-61h]
  int v42; // [rsp+8Ch] [rbp-5Dh] BYREF
  int v43; // [rsp+90h] [rbp-59h] BYREF
  __int128 v44; // [rsp+98h] [rbp-51h]
  unsigned int v45; // [rsp+A8h] [rbp-41h]
  int v46; // [rsp+ACh] [rbp-3Dh]
  int v47; // [rsp+B0h] [rbp-39h]
  unsigned int v48; // [rsp+B4h] [rbp-35h]
  _DWORD v49[10]; // [rsp+B8h] [rbp-31h] BYREF

  v37 = 0;
  v33 = 0LL;
  v35 = 6LL;
  v39 = 0LL;
  memset_0(v40, 0, 0x58uLL);
  v11 = *a7;
  v40[1] = a2;
  v41 = a3;
  v45 = a6 & 0x3FFFFFFF | v45 & 0xC0000000 | 0x40000000;
  v44 = v11;
  FirstSetRightGroupAffinity = KeFindFirstSetRightGroupAffinity((_GROUP_AFFINITY *)a7);
  v38 = &v39;
  v13 = -1073741637;
  LODWORD(v39) = a6 & 0x3FFFFFFF;
  v14 = *(_DWORD *)(a1 + 224);
  if ( (v14 & 0x800) != 0 )
  {
    InternalData = HalpTimerGetInternalData(a1);
    guard_dispatch_icall_no_overrides(InternalData);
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
  v42 = 0;
  v40[0] = 3;
  v43 = 1;
  v13 = HalpInterruptRemap(*(_DWORD *)v17, *(_DWORD *)(v17 + 4), (int *)(v17 + 8), 0, (__int64)v40, 1u);
  if ( v13 >= 0 )
  {
    v18 = v46;
    *(_DWORD *)(a1 + 184) |= 0x40u;
    *(_DWORD *)(a1 + 236) = v18;
    *(_DWORD *)(a1 + 232) = v47;
    *(_QWORD *)(a1 + 240) = v48;
LABEL_9:
    v19 = HalpTimerGetInternalData(a1);
    v20 = guard_dispatch_icall_no_overrides(v19);
    v13 = v20;
    if ( v20 >= 0 )
    {
      *(_DWORD *)(a1 + 184) |= 0x10u;
      return 0;
    }
    HalpTimerSetProblemEx(a1, 24, v20, (__int64)"minkernel\\hals\\lib\\timers\\common\\timersup.c", 0x8EEu);
    HalpTimerUnmapInterrupt(v21, a2, a6, 1);
  }
LABEL_11:
  v22 = *(_DWORD *)(a1 + 224);
  if ( (v22 & 0x200) != 0 )
  {
    v23 = HalpInterruptGsiToLine(*(_DWORD *)(a1 + 88), &v33);
    v24 = v23;
    if ( v23 < 0 )
    {
      HalpTimerSetProblemEx(a1, 16, v23, (__int64)"minkernel\\hals\\lib\\timers\\common\\timersup.c", 0x164u);
      return (unsigned int)v24;
    }
    v25 = (int *)(a1 + 92);
  }
  else
  {
    if ( (v22 & 0x100) == 0 )
    {
      HalpTimerSetProblemEx(a1, 17, v13, (__int64)"minkernel\\hals\\lib\\timers\\common\\timersup.c", 0x173u);
      return (unsigned int)-1073741811;
    }
    v26 = *(_DWORD *)(a1 + 84);
    if ( v26 >= 8 )
    {
      LODWORD(v33) = 45057;
      v26 -= 8;
    }
    else
    {
      LODWORD(v33) = 45056;
    }
    v25 = (int *)(a1 + 92);
    HIDWORD(v33) = v26;
    if ( !*(_DWORD *)(a1 + 92) )
    {
      *v25 = 1;
      *(_DWORD *)(a1 + 96) = 1;
    }
  }
  HalpInterruptSetIdtEntry(a2, a8, a3, v12, a5);
  if ( (*(_DWORD *)(a1 + 184) & 0x10) == 0 )
  {
    goto LABEL_27;
  }
  v27 = HalpTimerGetInternalData(a1);
  v28 = guard_dispatch_icall_no_overrides(v27);
  v24 = v28;
  if ( v28 < 0 )
  {
    HalpTimerSetProblemEx(a1, 24, v28, (__int64)"minkernel\\hals\\lib\\timers\\common\\timersup.c", 0x18Eu);
    return (unsigned int)v24;
  }
  *(_DWORD *)(a1 + 184) &= ~0x10u;
  if ( (*(_DWORD *)(a1 + 184) & 0x10) == 0 )
  {
LABEL_27:
    if ( a2 == 209 )
    {
      HalpTimerCriticalClockSource[0] = v33;
      HalpTimerCriticalClockSourceCount = 1;
    }
  }
  v29 = *(_DWORD *)(a1 + 96);
  v40[0] = 0;
  v43 = v29;
  v42 = *v25;
  HalpInterruptApplyOverrides((__int64)&v33, &v42, &v43);
  v24 = HalpInterruptLineToGsi((int *)&v33, v49);
  if ( v24 >= 0 )
  {
    if ( (*(_DWORD *)(a1 + 184) & 0x40) == 0 )
    {
      v24 = HalpInterruptRemap(
              **(_DWORD **)(a1 + 288),
              *(_DWORD *)(*(_QWORD *)(a1 + 288) + 4LL),
              (int *)(*(_QWORD *)(a1 + 288) + 8LL),
              0,
              (__int64)v40,
              1u);
      if ( v24 < 0 )
      {
        return (unsigned int)v24;
      }
      *(_DWORD *)(a1 + 184) |= 0x40u;
    }
    v34[0] = -1;
    v34[1] = 1;
    v30 = HalpAcquireHighLevelLock(&HalpInterruptLock);
    v24 = HalpInterruptSetLineState((unsigned __int64 *)&v33, a2, a3, v43, v42, (__int64)&v35, (__int64)v34, v32);
    HalpReleaseHighLevelLock((volatile signed __int64 *)&HalpInterruptLock, v30);
    if ( v24 >= 0 )
    {
      return 0;
    }
  }
  return (unsigned int)v24;
}
