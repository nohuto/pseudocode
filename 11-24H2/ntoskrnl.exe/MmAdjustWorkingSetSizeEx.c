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
  __int64 v21; // rcx
  int v22; // r14d
  int v23; // eax
  char v24; // al
  unsigned __int64 v25; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v26; // [rsp+38h] [rbp-C8h] BYREF
  ULONG *v27; // [rsp+40h] [rbp-C0h]
  __int64 v28; // [rsp+48h] [rbp-B8h]
  __int128 v29; // [rsp+50h] [rbp-B0h] BYREF
  int v30; // [rsp+60h] [rbp-A0h] BYREF
  char v31; // [rsp+69h] [rbp-97h]
  __int64 v32; // [rsp+80h] [rbp-80h]
  __int64 v33; // [rsp+88h] [rbp-78h]
  __int64 v34; // [rsp+90h] [rbp-70h]
  __int64 (__fastcall *v35)(); // [rsp+108h] [rbp+8h]
  __int64 (__fastcall *v36)(); // [rsp+110h] [rbp+10h]
  __int128 *v37; // [rsp+118h] [rbp+18h]
  unsigned __int8 v38; // [rsp+170h] [rbp+70h]
  __int16 v40; // [rsp+188h] [rbp+88h]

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
      v21 = *((_QWORD *)qword_140E30108 + HIWORD(KeGetCurrentThread()->ApcState.Process[2].ProcessListEntry.Blink));
      p_Blink = (v21 + 18816) & -(__int64)(*(_BYTE *)(v21 + 18524) != 0);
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
    v27 = (ULONG *)*((_QWORD *)qword_140E30108 + *(unsigned __int16 *)(p_Blink + 174));
    v38 = MiLockWorkingSetExclusive(p_Blink);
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
    v26 = v12;
    if ( a2 )
    {
      v13 = a2 >> 12;
    }
    else
    {
      v13 = *(_QWORD *)(p_Blink + 120);
    }
    v25 = v13;
    v15 = MiCheckWsLimits(p_Blink, (__int64 *)&v26, &v25, a5, 0);
    if ( (v15 & 0xC0000000) == 0xC0000000 )
    {
      goto LABEL_17;
    }
    v16 = *(_QWORD *)(p_Blink + 112);
    v17 = *(_QWORD *)(p_Blink + 16);
    v28 = v17;
    if ( v26 > v16 )
    {
      v18 = v26 - v16;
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
      if ( !(unsigned int)MiChargeResident(v27, v18, 512LL) )
      {
        if ( !a3 )
        {
          PsReturnProcessQuota((ULONG_PTR)Process, v14, v18);
        }
        v15 = -1073741670;
        goto LABEL_17;
      }
      v17 = v28;
    }
    else
    {
      v18 = v16 - v26;
      if ( v26 < *(_QWORD *)(v17 + 32) )
      {
        v15 = -1073741748;
        goto LABEL_17;
      }
    }
    if ( v25 < *(_QWORD *)(p_Blink + 128) )
    {
      if ( *(_QWORD *)(v17 + 32) + 6LL >= v25 )
      {
        v15 = -1073741748;
        if ( *a6 )
        {
          if ( !a3 )
          {
            PsReturnProcessQuota((ULONG_PTR)Process, v14, v18);
          }
          MiReturnResident((__int64)v27, v18);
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
      MiReturnResident((__int64)v27, v18);
    }
    *(_QWORD *)(p_Blink + 120) = v25;
    *(_QWORD *)(p_Blink + 112) = v26;
    if ( !a5 )
    {
LABEL_17:
      MiUnlockWorkingSetCoreExclusive(p_Blink);
      MiUnlockWorkingSetExclusive(p_Blink, v38);
      return (unsigned int)v15;
    }
    v22 = 0;
    ExAcquireSpinLockExclusiveAtDpcLevel(&dword_140E37540);
    v23 = *(_DWORD *)(p_Blink + 184);
    v40 = v23;
    if ( (a5 & 4) != 0 )
    {
      LOBYTE(v23) = v23 | 0x80;
    }
    else
    {
      if ( (a5 & 8) == 0 )
      {
LABEL_45:
        if ( (a5 & 1) != 0 )
        {
          v24 = v23 | 0x40;
        }
        else
        {
          if ( (a5 & 2) == 0 )
          {
            if ( !v22 )
            {
              goto LABEL_49;
            }
            goto LABEL_48;
          }
          v24 = v23 & 0xBF;
        }
        LOBYTE(v40) = v24;
LABEL_48:
        *(_WORD *)(p_Blink + 184) = v40;
LABEL_49:
        ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E37540);
        goto LABEL_17;
      }
      LOBYTE(v23) = v23 & 0x7F;
    }
    v22 = 1;
    LOBYTE(v40) = v23;
    goto LABEL_45;
  }
  v29 = 0LL;
  memset_0(&v30, 0, 0xC0uLL);
  v30 = 6;
  v37 = &v29;
  v32 = p_Blink;
  v35 = MiEmptyPte;
  v36 = MiEmptyWorkingSetTail;
  v33 = 0LL;
  v34 = -1LL;
  v31 = MiLockWorkingSetShared(p_Blink);
  if ( (*(_DWORD *)(p_Blink + 184) & 0xF) == 0
    && (KeGetCurrentThread()->ApcState.Process[1].DirectoryTableBase & 0x2000000000LL) != 0 )
  {
    v6 = -1073741558;
  }
  else
  {
    MiTrimWorkingSet(p_Blink, 0xFFFFFFFFFFFFFFFFuLL, v31, 0, 64);
  }
  LOBYTE(v20) = v31;
  MiUnlockWorkingSetShared(p_Blink, v20);
  return v6;
}
