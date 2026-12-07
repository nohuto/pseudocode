/*
 * XREFs of ?HampHostCheckCompletePackageInsertion@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 * Callers:
 *     ?HampHostFindOrCreate@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEAU_RM_PSM_HOST_INFO@@KW4_HOST_GROUP@@PEAPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 * Callees:
 *     ?HampHostCompletePackageInsertion@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampPkgEnterInsertion@@YAXPEAU_HAM_PACKAGE@@@Z
 *     ?HampPkgLeaveInsertion@@YAXPEAU_HAM_PACKAGE@@@Z
 *     CempLockAcquireExclusive
 */

__int64 __fastcall HampHostCheckCompletePackageInsertion(PRTL_SRWLOCK SRWLock)
{
  int v1; // ebp
  DWORD v2; // esi
  _RTL_SRWLOCK *v4; // r14
  _QWORD *Value; // rdi
  int v6; // edi
  __int64 *v7; // rax
  __int64 v8; // rdx
  bool v9; // zf
  __int64 *v11; // rax
  __int64 v12; // rdx
  DWORD v13; // esi
  _QWORD *v14; // rdi
  __int64 *v15; // rax
  __int64 v16; // rdx
  DWORD v17; // esi
  _QWORD *v18; // rdi
  __int64 *v19; // rax
  __int64 v20; // rdx

  v1 = 0;
  v2 = HampLockTrackerId;
  v4 = (_RTL_SRWLOCK *)*((_QWORD *)SRWLock[99].Ptr + 11);
  if ( HampLockTrackerId != -1 )
  {
    Value = TlsGetValue(HampLockTrackerId);
    if ( (*(_QWORD *)TlsGetValue(v2) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    {
      NT_ASSERT("!CempLockTrackerAreLocksHeldAtLevelOrHigher( TrackerId, MinDisallowedLevel)");
    }
    *Value |= 2uLL;
    ++Value[2];
  }
  RtlAcquireSRWLockShared(SRWLock);
  if ( ((__int64)SRWLock[83].Ptr & 0x800000000000LL) == 0 )
  {
    if ( HampLockTrackerId != -1 )
    {
      v11 = (__int64 *)TlsGetValue(HampLockTrackerId);
      v12 = *v11;
      if ( (*v11 & 2) == 0 )
      {
        NT_ASSERT("(Tracker->Bitmap & LevelMask) != 0");
      }
      v9 = v11[2]-- == 1;
      if ( v9 )
      {
        *v11 = v12 & 0xFFFFFFFFFFFFFFFDuLL;
      }
    }
    RtlReleaseSRWLockShared(SRWLock);
    v1 = 1;
    HampPkgEnterInsertion(v4);
    v13 = HampLockTrackerId;
    if ( HampLockTrackerId != -1 )
    {
      v14 = TlsGetValue(HampLockTrackerId);
      if ( (*(_QWORD *)TlsGetValue(v13) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
      {
        NT_ASSERT("!CempLockTrackerAreLocksHeldAtLevelOrHigher( TrackerId, MinDisallowedLevel)");
      }
      *v14 |= 2uLL;
      ++v14[2];
    }
    RtlAcquireSRWLockShared(SRWLock);
    if ( ((__int64)SRWLock[83].Ptr & 0x800000000000LL) == 0 )
    {
      if ( HampLockTrackerId != -1 )
      {
        v15 = (__int64 *)TlsGetValue(HampLockTrackerId);
        v16 = *v15;
        if ( (*v15 & 2) == 0 )
        {
          NT_ASSERT("(Tracker->Bitmap & LevelMask) != 0");
        }
        v9 = v15[2]-- == 1;
        if ( v9 )
        {
          *v15 = v16 & 0xFFFFFFFFFFFFFFFDuLL;
        }
      }
      RtlReleaseSRWLockShared(SRWLock);
      v6 = HampHostCompletePackageInsertion(SRWLock);
      if ( v6 >= 0 )
      {
        v17 = HampLockTrackerId;
        if ( HampLockTrackerId != -1 )
        {
          v18 = TlsGetValue(HampLockTrackerId);
          if ( (*(_QWORD *)TlsGetValue(v17) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
          {
            NT_ASSERT("!CempLockTrackerAreLocksHeldAtLevelOrHigher( TrackerId, MinDisallowedLevel)");
          }
          *v18 |= 2uLL;
          ++v18[2];
        }
        CempLockAcquireExclusive((__int64)SRWLock);
        SRWLock[83].Ptr = (PVOID)((unsigned __int64)SRWLock[83].Ptr | 0x800000000000LL);
        if ( HampLockTrackerId != -1 )
        {
          v19 = (__int64 *)TlsGetValue(HampLockTrackerId);
          v20 = *v19;
          if ( (*v19 & 2) == 0 )
          {
            NT_ASSERT("(Tracker->Bitmap & LevelMask) != 0");
          }
          v9 = v19[2]-- == 1;
          if ( v9 )
          {
            *v19 = v20 & 0xFFFFFFFFFFFFFFFDuLL;
          }
        }
        LODWORD(SRWLock[1].Ptr) = 0;
        RtlReleaseSRWLockExclusive(SRWLock);
        v6 = 0;
      }
      goto LABEL_10;
    }
  }
  v6 = 0;
  if ( HampLockTrackerId != -1 )
  {
    v7 = (__int64 *)TlsGetValue(HampLockTrackerId);
    v8 = *v7;
    if ( (*v7 & 2) == 0 )
    {
      NT_ASSERT("(Tracker->Bitmap & LevelMask) != 0");
    }
    v9 = v7[2]-- == 1;
    if ( v9 )
    {
      *v7 = v8 & 0xFFFFFFFFFFFFFFFDuLL;
    }
  }
  RtlReleaseSRWLockShared(SRWLock);
  if ( v1 )
  {
LABEL_10:
    HampPkgLeaveInsertion(v4);
  }
  return (unsigned int)v6;
}
