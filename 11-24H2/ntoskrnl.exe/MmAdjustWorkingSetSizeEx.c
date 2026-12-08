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

__int64 MmAdjustWorkingSetSizeEx(unsigned __int64 a1, unsigned __int64 a2, int a3, char a4, int a5, _BYTE *a6, ...)
{
  unsigned int v6; // ebx
  _KPROCESS *Process; // r13
  _MMSUPPORT_FULL *p_Blink; // rdi
  unsigned __int64 MinimumWorkingSetSize; // rsi
  unsigned __int64 MaximumWorkingSetSize; // r14
  __int64 v14; // rdx
  int v15; // esi
  unsigned __int64 v16; // rax
  _MMWSL_INSTANCE *VmWorkingSetList; // rcx
  unsigned __int64 v18; // r14
  __int64 v20; // rcx
  int v21; // r14d
  unsigned int EntireFlags; // eax
  char v23; // al
  volatile unsigned __int64 v24; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v25; // [rsp+38h] [rbp-C8h] BYREF
  ULONG *v26; // [rsp+40h] [rbp-C0h]
  _MMWSL_INSTANCE *v27; // [rsp+48h] [rbp-B8h]
  __int128 v28; // [rsp+50h] [rbp-B0h] BYREF
  int v29; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int8 v30; // [rsp+69h] [rbp-97h]
  _MMSUPPORT_FULL *v31; // [rsp+80h] [rbp-80h]
  __int64 v32; // [rsp+88h] [rbp-78h]
  __int64 v33; // [rsp+90h] [rbp-70h]
  __int64 (__fastcall *v34)(__int64, ULONG_PTR, int); // [rsp+108h] [rbp+8h]
  __int64 (__fastcall *v35)(__int64); // [rsp+110h] [rbp+10h]
  __int128 *v36; // [rsp+118h] [rbp+18h]
  unsigned __int8 v37; // [rsp+170h] [rbp+70h]
  unsigned __int16 v39; // [rsp+188h] [rbp+88h]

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
      v20 = *((_QWORD *)qword_140E30108 + HIWORD(KeGetCurrentThread()->ApcState.Process[2].ProcessListEntry.Blink));
      p_Blink = (_MMSUPPORT_FULL *)((v20 + 18816) & -(__int64)(*(_BYTE *)(v20 + 18524) != 0));
    }
    else
    {
      p_Blink = (_MMSUPPORT_FULL *)MiMapWorkingSetTypeToVm(a3);
    }
  }
  else
  {
    Process = KeGetCurrentThread()->ApcState.Process;
    p_Blink = (_MMSUPPORT_FULL *)&Process[2].ReadyListHead.Blink;
  }
  if ( !p_Blink )
  {
    return 3221225713LL;
  }
  if ( a1 != -1LL || a2 != -1LL )
  {
    v26 = (ULONG *)*((_QWORD *)qword_140E30108 + p_Blink->Instance.PartitionId);
    v37 = MiLockWorkingSetExclusive(p_Blink);
    MiLockWorkingSetCoreExclusive((__int64)p_Blink);
    if ( !a3 && (Process[1].DirectoryTableBase & 0x2000000000LL) != 0 )
    {
      v15 = -1073741558;
      goto LABEL_17;
    }
    if ( a1 )
    {
      MinimumWorkingSetSize = a1 >> 12;
    }
    else
    {
      MinimumWorkingSetSize = p_Blink->Instance.MinimumWorkingSetSize;
    }
    v25 = MinimumWorkingSetSize;
    if ( a2 )
    {
      MaximumWorkingSetSize = a2 >> 12;
    }
    else
    {
      MaximumWorkingSetSize = p_Blink->Instance.MaximumWorkingSetSize;
    }
    v24 = MaximumWorkingSetSize;
    v15 = MiCheckWsLimits((__int64)p_Blink, (__int64 *)&v25, (unsigned __int64 *)&v24, a5, 0);
    if ( (v15 & 0xC0000000) == 0xC0000000 )
    {
      goto LABEL_17;
    }
    v16 = p_Blink->Instance.MinimumWorkingSetSize;
    VmWorkingSetList = p_Blink->Instance.VmWorkingSetList;
    v27 = VmWorkingSetList;
    if ( v25 > v16 )
    {
      v18 = v25 - v16;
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
      if ( !(unsigned int)MiChargeResident(v26, v18, 512LL) )
      {
        if ( !a3 )
        {
          PsReturnProcessQuota((ULONG_PTR)Process, v14, v18);
        }
        v15 = -1073741670;
        goto LABEL_17;
      }
      VmWorkingSetList = v27;
    }
    else
    {
      v18 = v16 - v25;
      if ( v25 < VmWorkingSetList->LockedEntries )
      {
        v15 = -1073741748;
        goto LABEL_17;
      }
    }
    if ( v24 < p_Blink->Instance.WorkingSetLeafSize )
    {
      if ( VmWorkingSetList->LockedEntries + 6 >= v24 )
      {
        v15 = -1073741748;
        if ( *a6 )
        {
          if ( !a3 )
          {
            PsReturnProcessQuota((ULONG_PTR)Process, v14, v18);
          }
          MiReturnResident((__int64)v26, v18);
        }
        goto LABEL_17;
      }
      _InterlockedOr((volatile signed __int32 *)&p_Blink->Instance.InterlockedFlags, 2u);
    }
    if ( !*a6 && v18 )
    {
      if ( !a3 )
      {
        PsReturnProcessQuota((ULONG_PTR)Process, v14, v18);
      }
      MiReturnResident((__int64)v26, v18);
    }
    p_Blink->Instance.MaximumWorkingSetSize = v24;
    p_Blink->Instance.MinimumWorkingSetSize = v25;
    if ( !a5 )
    {
LABEL_17:
      MiUnlockWorkingSetCoreExclusive((__int64)p_Blink);
      MiUnlockWorkingSetExclusive(p_Blink, v37);
      return (unsigned int)v15;
    }
    v21 = 0;
    ExAcquireSpinLockExclusiveAtDpcLevel(&dword_140E37540);
    EntireFlags = p_Blink->Instance.Flags.EntireFlags;
    v39 = EntireFlags;
    if ( (a5 & 4) != 0 )
    {
      LOBYTE(EntireFlags) = EntireFlags | 0x80;
    }
    else
    {
      if ( (a5 & 8) == 0 )
      {
LABEL_45:
        if ( (a5 & 1) != 0 )
        {
          v23 = EntireFlags | 0x40;
        }
        else
        {
          if ( (a5 & 2) == 0 )
          {
            if ( !v21 )
            {
              goto LABEL_49;
            }
            goto LABEL_48;
          }
          v23 = EntireFlags & 0xBF;
        }
        LOBYTE(v39) = v23;
LABEL_48:
        p_Blink->Instance.Flags.u1 = v39;
LABEL_49:
        ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E37540);
        goto LABEL_17;
      }
      LOBYTE(EntireFlags) = EntireFlags & 0x7F;
    }
    v21 = 1;
    LOBYTE(v39) = EntireFlags;
    goto LABEL_45;
  }
  v28 = 0LL;
  memset_0(&v29, 0, 0xC0uLL);
  v29 = 6;
  v36 = &v28;
  v31 = p_Blink;
  v34 = MiEmptyPte;
  v35 = MiEmptyWorkingSetTail;
  v32 = 0LL;
  v33 = -1LL;
  v30 = MiLockWorkingSetShared((_KPROCESS *)p_Blink);
  if ( (p_Blink->Instance.Flags.EntireFlags & 0xF) == 0
    && (KeGetCurrentThread()->ApcState.Process[1].DirectoryTableBase & 0x2000000000LL) != 0 )
  {
    v6 = -1073741558;
  }
  else
  {
    MiTrimWorkingSet((__int64)p_Blink, 0xFFFFFFFFFFFFFFFFuLL, v30, 0, 64);
  }
  MiUnlockWorkingSetShared((__int64)p_Blink, v30);
  return v6;
}
