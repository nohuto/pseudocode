/*
 * XREFs of MiDeleteCachedEntries
 * Callers:
 *     MiRemoveUnusedSegments
 *     MiSegmentDereferenceWorker
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     ExTryAcquireSpinLockExclusiveAtDpcLevel
 *     KeDelayExecutionThread
 *     MiDeleteCachedSubsection
 *     MiDeleteMoreUnusedSegments
 *     MiDestroySection
 *     MiReleaseSpinLockExclusive
 *     MiUnlinkUnusedControlArea
 *     MiUnlinkUnusedSubsection
 *     MiWakeCommitRequest
 */

__int64 __fastcall MiDeleteCachedEntries(__int64 a1, __int64 a2)
{
  int v2; // r12d
  unsigned int v4; // ebx
  _QWORD *v6; // rsi
  KIRQL v7; // al
  _QWORD *v8; // r15
  unsigned __int64 v9; // rsi
  __int64 v10; // rcx
  __int64 *v11; // r12
  int v12; // eax
  _QWORD *v13; // rax
  int v14; // eax
  bool v15; // zf
  LONG *v16; // rcx
  _QWORD *v17; // rax
  __int128 v18; // kr00_16
  __int128 v19; // kr10_16
  __int128 v20; // [rsp+20h] [rbp-28h] BYREF
  _QWORD *v21; // [rsp+30h] [rbp-18h]
  unsigned __int8 v22; // [rsp+90h] [rbp+48h]
  int v24; // [rsp+A0h] [rbp+58h]
  __int64 *v25; // [rsp+A8h] [rbp+60h]

  v2 = *(_DWORD *)(a2 + 56);
  v21 = 0LL;
  v24 = v2;
  v25 = (__int64 *)(*(_QWORD *)(a1 + 2096) + 8LL);
  v20 = 0LL;
  v4 = 0;
  if ( !(unsigned int)MiDeleteMoreUnusedSegments(a1, v25) && v2 )
  {
    return 1LL;
  }
  v6 = (_QWORD *)(a1 + 2112);
  v7 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 1728));
  v8 = *(_QWORD **)(a1 + 2112);
  v22 = v7;
  if ( (_QWORD *)*v6 == v6 )
  {
    goto LABEL_41;
  }
  while ( 1 )
  {
    v9 = (unsigned __int64)(v8 - 1);
    v21 = (_QWORD *)*v8;
    v10 = *(v8 - 1);
    if ( v10 >= 0 )
    {
      v9 = *(v8 - 11);
    }
    v11 = 0LL;
    if ( v10 >= 0 )
    {
      v11 = v8 - 11;
    }
    if ( !ExTryAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v9 + 72)) )
    {
      goto LABEL_40;
    }
    v12 = *(_DWORD *)(v9 + 56);
    if ( v11 )
    {
      if ( (v12 & 1) != 0 )
      {
        goto LABEL_28;
      }
      v13 = *(_QWORD **)(a1 + 1984);
      if ( *v13 != a1 + 1976 )
      {
        goto LABEL_45;
      }
      *((_QWORD *)&v20 + 1) = *(_QWORD *)(a1 + 1984);
      *(_QWORD *)&v20 = a1 + 1976;
      *v13 = &v20;
      *(_QWORD *)(a1 + 1984) = &v20;
      MiUnlinkUnusedSubsection(v11);
      ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(a1 + 1728));
      v14 = MiDeleteCachedSubsection((__int64)v11, v22, a2, (__int64)&v20);
      if ( v14 < 0 )
      {
        if ( v14 != -1073741792 && v14 != -1073741245 && v14 != -1073741688 && v14 != -1073741431 )
        {
          ++*(_DWORD *)(a2 + 60);
          KeDelayExecutionThread(0, 0, (PLARGE_INTEGER)&MiShortTime);
          if ( !(unsigned int)MiDeleteMoreUnusedSegments(a1, v25) )
          {
            v15 = v24 == 0;
LABEL_24:
            if ( !v15 )
            {
              break;
            }
          }
        }
      }
      else
      {
        if ( v24 == 2 )
        {
          MiWakeCommitRequest(a1, 1);
        }
        if ( !(unsigned int)MiDeleteMoreUnusedSegments(a1, v25) )
        {
          v15 = v24 == 0;
          goto LABEL_24;
        }
      }
      v16 = (LONG *)(a1 + 1728);
      goto LABEL_37;
    }
    if ( (v12 & 0x20) == 0 && *(_QWORD *)(v9 + 32) )
    {
LABEL_28:
      ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v9 + 72));
      goto LABEL_40;
    }
    v17 = *(_QWORD **)(a1 + 1984);
    if ( *v17 != a1 + 1976 )
    {
      goto LABEL_45;
    }
    *((_QWORD *)&v20 + 1) = *(_QWORD *)(a1 + 1984);
    *(_QWORD *)&v20 = a1 + 1976;
    *v17 = &v20;
    *(_QWORD *)(a1 + 1984) = &v20;
    MiUnlinkUnusedControlArea(v9);
    ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(a1 + 1728));
    if ( (*(_DWORD *)(v9 + 56) & 0x20) != 0 )
    {
      *(_QWORD *)(a2 + 80) += *(_QWORD *)(v9 + 32);
    }
    MiDestroySection(v9, v22);
    if ( v24 == 2 )
    {
      MiWakeCommitRequest(a1, 1);
    }
    if ( !(unsigned int)MiDeleteMoreUnusedSegments(a1, v25) && v24 )
    {
      break;
    }
    v16 = (LONG *)(a1 + 1728);
LABEL_37:
    ExAcquireSpinLockExclusive(v16);
    v18 = v20;
    if ( *(__int128 **)(v20 + 8) != &v20 || **((__int128 ***)&v20 + 1) != &v20 )
    {
      goto LABEL_45;
    }
    **((_QWORD **)&v20 + 1) = v20;
    *(_QWORD *)(v18 + 8) = *((_QWORD *)&v18 + 1);
LABEL_40:
    v8 = v21;
    v6 = (_QWORD *)(a1 + 2112);
    if ( v21 == (_QWORD *)(a1 + 2112) )
    {
      goto LABEL_41;
    }
  }
  ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 1728));
  v19 = v20;
  if ( *(__int128 **)(v20 + 8) != &v20 || **((__int128 ***)&v20 + 1) != &v20 )
  {
LABEL_45:
    __fastfail(3u);
  }
  **((_QWORD **)&v20 + 1) = v20;
  v6 = (_QWORD *)(a1 + 2112);
  *(_QWORD *)(v19 + 8) = *((_QWORD *)&v19 + 1);
LABEL_41:
  MiReleaseSpinLockExclusive((_DWORD *)(a1 + 1728), v22);
  LOBYTE(v4) = v8 != v6;
  return v4;
}
