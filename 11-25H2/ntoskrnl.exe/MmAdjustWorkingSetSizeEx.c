/*
 * XREFs of MmAdjustWorkingSetSizeEx
 * Callers:
 *     ?KiUpdateProcessConcurrencyCounts@@YAXXZ
 *     CmSiAcquireProcessLockedPagesCharge
 *     CmSiReleaseProcessLockedPagesCharge
 *     CmSiSetProcessWorkingSetMaximum
 *     KeSetExpectedConcurrencyCountProcess
 *     MmAdjustWorkingSetSize
 *     NtSetSystemInformation
 *     PspSetQuotaLimits
 *     SmKmVirtualLockContextIncreaseWsMin
 *     SmKmVirtualLockCtxMemoryUnlocked
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     memset_0
 *     MiChargeResident
 *     MiCheckWsLimits
 *     MiLockWorkingSetCoreExclusive
 *     MiLockWorkingSetExclusive
 *     MiLockWorkingSetShared
 *     MiMapWorkingSetTypeToVm
 *     MiReturnResident
 *     MiTrimWorkingSet
 *     MiUnlockWorkingSetCoreExclusive
 *     MiUnlockWorkingSetExclusive
 *     MiUnlockWorkingSetShared
 *     PsChargeProcessQuota
 *     PsReturnProcessQuota
 */

__int64 __fastcall MmAdjustWorkingSetSizeEx(
        unsigned __int64 a1,
        unsigned __int64 a2,
        int a3,
        char a4,
        int a5,
        _BYTE *a6)
{
  unsigned int v6; // ebx
  _KPROCESS *Process; // r13
  __int64 p_Blink; // rdi
  unsigned __int64 v12; // rsi
  unsigned __int64 v13; // r14
  __int64 v14; // rdx
  int v15; // esi
  unsigned __int64 v16; // rax
  __int64 v17; // rcx
  unsigned __int64 v18; // r14
  __int64 v20; // rdx
  int v21; // r8d
  __int64 v22; // rcx
  int v23; // r14d
  int v24; // eax
  char v25; // al
  unsigned __int64 v26; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v27; // [rsp+38h] [rbp-C8h] BYREF
  ULONG *v28; // [rsp+40h] [rbp-C0h]
  __int64 v29; // [rsp+48h] [rbp-B8h]
  __int128 v30; // [rsp+50h] [rbp-B0h] BYREF
  int v31; // [rsp+60h] [rbp-A0h] BYREF
  char v32; // [rsp+69h] [rbp-97h]
  __int64 v33; // [rsp+80h] [rbp-80h]
  __int64 v34; // [rsp+88h] [rbp-78h]
  __int64 v35; // [rsp+90h] [rbp-70h]
  __int64 (__fastcall *v36)(); // [rsp+108h] [rbp+8h]
  __int64 (__fastcall *v37)(); // [rsp+110h] [rbp+10h]
  __int128 *v38; // [rsp+118h] [rbp+18h]
  unsigned __int8 v39; // [rsp+170h] [rbp+70h]
  __int16 v41; // [rsp+188h] [rbp+88h]

  v6 = 0;
  Process = 0LL;
  *a6 = 0;
  if ( a3 )
  {
    if ( (unsigned int)(a3 - 1) > 3 )
    {
      return 3221225713LL;
    }
    if ( a3 == 1 )
    {
      v22 = *((_QWORD *)qword_140E30208 + HIWORD(KeGetCurrentThread()->ApcState.Process[2].ProcessListEntry.Blink));
      p_Blink = (v22 + 18816) & -(__int64)(*(_BYTE *)(v22 + 18524) != 0);
    }
    else
    {
      p_Blink = (__int64)MiMapWorkingSetTypeToVm(a3);
    }
  }
  else
  {
    Process = KeGetCurrentThread()->ApcState.Process;
    p_Blink = (__int64)&Process[2].ReadyListHead.Blink;
  }
  if ( !p_Blink )
  {
    return 3221225713LL;
  }
  if ( a1 != -1LL || a2 != -1LL )
  {
    v28 = (ULONG *)*((_QWORD *)qword_140E30208 + *(unsigned __int16 *)(p_Blink + 174));
    v39 = MiLockWorkingSetExclusive(p_Blink);
    MiLockWorkingSetCoreExclusive(p_Blink);
    if ( !a3 && (Process[1].DirectoryTableBase & 0x2000000000LL) != 0 )
    {
      v15 = -1073741558;
      goto LABEL_17;
    }
    if ( a1 )
    {
      v12 = a1 >> 12;
    }
    else
    {
      v12 = *(_QWORD *)(p_Blink + 112);
    }
    v27 = v12;
    if ( a2 )
    {
      v13 = a2 >> 12;
    }
    else
    {
      v13 = *(_QWORD *)(p_Blink + 120);
    }
    v26 = v13;
    v15 = MiCheckWsLimits(p_Blink, (__int64 *)&v27, &v26, a5, 0);
    if ( (v15 & 0xC0000000) == 0xC0000000 )
    {
      goto LABEL_17;
    }
    v16 = *(_QWORD *)(p_Blink + 112);
    v17 = *(_QWORD *)(p_Blink + 16);
    v29 = v17;
    if ( v27 > v16 )
    {
      v18 = v27 - v16;
      *a6 = 1;
      if ( !a4 )
      {
        v15 = -1073741727;
        goto LABEL_17;
      }
      if ( !a3 )
      {
        v15 = PsChargeProcessQuota((__int64)Process, v14, v18);
        if ( v15 < 0 )
        {
          goto LABEL_17;
        }
      }
      if ( !(unsigned int)MiChargeResident(v28, v18, 512LL) )
      {
        if ( !a3 )
        {
          PsReturnProcessQuota((ULONG_PTR)Process, v14, v18);
        }
        v15 = -1073741670;
        goto LABEL_17;
      }
      v17 = v29;
    }
    else
    {
      v18 = v16 - v27;
      if ( v27 < *(_QWORD *)(v17 + 32) )
      {
        v15 = -1073741748;
        goto LABEL_17;
      }
    }
    if ( v26 < *(_QWORD *)(p_Blink + 128) )
    {
      if ( *(_QWORD *)(v17 + 32) + 6LL >= v26 )
      {
        v15 = -1073741748;
        if ( *a6 )
        {
          if ( !a3 )
          {
            PsReturnProcessQuota((ULONG_PTR)Process, v14, v18);
          }
          MiReturnResident((__int64)v28, v18);
        }
        goto LABEL_17;
      }
      _InterlockedOr((volatile signed __int32 *)(p_Blink + 188), 2u);
    }
    if ( !*a6 && v18 )
    {
      if ( !a3 )
      {
        PsReturnProcessQuota((ULONG_PTR)Process, v14, v18);
      }
      MiReturnResident((__int64)v28, v18);
    }
    *(_QWORD *)(p_Blink + 120) = v26;
    *(_QWORD *)(p_Blink + 112) = v27;
    if ( !a5 )
    {
LABEL_17:
      MiUnlockWorkingSetCoreExclusive(p_Blink);
      MiUnlockWorkingSetExclusive(p_Blink, v39);
      return (unsigned int)v15;
    }
    v23 = 0;
    ExAcquireSpinLockExclusiveAtDpcLevel(&SpinLock);
    v24 = *(_DWORD *)(p_Blink + 184);
    v41 = v24;
    if ( (a5 & 4) != 0 )
    {
      LOBYTE(v24) = v24 | 0x80;
    }
    else
    {
      if ( (a5 & 8) == 0 )
      {
LABEL_45:
        if ( (a5 & 1) != 0 )
        {
          v25 = v24 | 0x40;
        }
        else
        {
          if ( (a5 & 2) == 0 )
          {
            if ( !v23 )
            {
              goto LABEL_49;
            }
            goto LABEL_48;
          }
          v25 = v24 & 0xBF;
        }
        LOBYTE(v41) = v25;
LABEL_48:
        *(_WORD *)(p_Blink + 184) = v41;
LABEL_49:
        ExReleaseSpinLockExclusiveFromDpcLevel(&SpinLock);
        goto LABEL_17;
      }
      LOBYTE(v24) = v24 & 0x7F;
    }
    v23 = 1;
    LOBYTE(v41) = v24;
    goto LABEL_45;
  }
  v30 = 0LL;
  memset_0(&v31, 0, 0xC0uLL);
  v31 = 6;
  v38 = &v30;
  v33 = p_Blink;
  v36 = MiEmptyPte;
  v37 = MiEmptyWorkingSetTail;
  v34 = 0LL;
  v35 = -1LL;
  v32 = MiLockWorkingSetShared(p_Blink);
  if ( (*(_DWORD *)(p_Blink + 184) & 0xF) == 0
    && (KeGetCurrentThread()->ApcState.Process[1].DirectoryTableBase & 0x2000000000LL) != 0 )
  {
    v6 = -1073741558;
  }
  else
  {
    LOBYTE(v21) = v32;
    MiTrimWorkingSet(p_Blink, -1, v21, 0, 64);
  }
  LOBYTE(v20) = v32;
  MiUnlockWorkingSetShared(p_Blink, v20);
  return v6;
}
