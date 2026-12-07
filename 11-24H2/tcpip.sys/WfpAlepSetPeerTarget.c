/*
 * XREFs of WfpAlepSetPeerTarget
 * Callers:
 *     WfpAleProcessSocketOption
 * Callees:
 *     __security_check_cookie
 *     AleAcquireEndpointLockEx
 *     AleReleaseEndpointLock
 *     Feature_1398170936__private_IsEnabledDeviceUsageNoInline
 *     memset
 *     WfpAleCopyPeerTargetName
 *     WfpAleDereferencePeerInformation
 *     WfpAleFreePeerTargetName
 *     WfpAleInsertPeerInformation
 *     WfpAleReleasePeerInformation
 *     WfpAllocateFromPerProcessorLookasideList
 *     WfpReportError
 *     WfpReportSysErrorAsNtStatus
 *     WfpUINT32Add
 *     WfpUINT32Multiply
 */

__int64 __fastcall WfpAlepSetPeerTarget(__int64 SpinLock, unsigned __int64 a2, __int64 a3)
{
  int v3; // eax
  PKSPIN_LOCK v6; // rsi
  int v7; // r8d
  unsigned int v8; // eax
  __int64 inserted; // rdi
  unsigned int v10; // r14d
  int v11; // edx
  int IsEnabledDeviceUsageNoInline; // eax
  char v13; // al
  size_t v14; // rbx
  size_t v15; // rdx
  __int16 v16; // ax
  __int16 v17; // r14
  void *v18; // rdi
  bool v19; // zf
  size_t v20; // rbx
  PVOID *v21; // rcx
  unsigned int v23; // [rsp+30h] [rbp-69h] BYREF
  unsigned int v24; // [rsp+34h] [rbp-65h] BYREF
  size_t Size; // [rsp+38h] [rbp-61h] BYREF
  PVOID *v26; // [rsp+40h] [rbp-59h] BYREF
  __int128 v27; // [rsp+50h] [rbp-49h] BYREF
  _KLOCK_QUEUE_HANDLE v28; // [rsp+60h] [rbp-39h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp-21h] BYREF
  __int128 v30; // [rsp+90h] [rbp-9h] BYREF
  __int128 v31; // [rsp+A0h] [rbp+7h]

  v3 = *(_DWORD *)(SpinLock + 48);
  Size = 0LL;
  v23 = 0;
  v6 = (PKSPIN_LOCK)SpinLock;
  v24 = 0;
  DWORD1(v27) = 0;
  v26 = 0LL;
  if ( (v3 & 0x20) != 0 )
  {
    v7 = -1073741253;
LABEL_37:
    inserted = WfpReportSysErrorAsNtStatus(SpinLock, "WfpAlepSetPeerTarget", v7);
    goto LABEL_38;
  }
  if ( *(_DWORD *)(SpinLock + 40) == 6 && (*(_DWORD *)(SpinLock + 48) & 0x10) == 0 && *(_WORD *)(a3 + 8) )
  {
    goto LABEL_36;
  }
  v8 = *(_DWORD *)(a3 + 136);
  if ( !v8 )
  {
    goto LABEL_36;
  }
  SpinLock = 2LL;
  if ( *(_DWORD *)a3 == 2 )
  {
    v23 = *(_DWORD *)(a3 + 136);
    if ( (Feature_1398170936__private_featureState & 0x10) != 0 )
    {
      IsEnabledDeviceUsageNoInline = Feature_1398170936__private_featureState & 1;
    }
    else
    {
      IsEnabledDeviceUsageNoInline = Feature_1398170936__private_IsEnabledDeviceUsageNoInline();
    }
    v10 = v23;
    if ( IsEnabledDeviceUsageNoInline && (v23 & 1) != 0 )
    {
      goto LABEL_36;
    }
    v11 = 140;
  }
  else
  {
    inserted = WfpUINT32Multiply(v8, 2u, &v23);
    if ( inserted )
    {
LABEL_51:
      WfpReportError(inserted, "WfpAlepSetPeerTarget");
      return inserted;
    }
    v10 = v23;
    v11 = 144;
  }
  inserted = WfpUINT32Add(v10, v11, &v24);
  if ( inserted )
  {
    goto LABEL_51;
  }
  if ( a2 < v24 || *(_DWORD *)(a3 + 136) > 0x1000u )
  {
    v7 = -2147483643;
    goto LABEL_37;
  }
  LODWORD(v27) = v10;
  *((_QWORD *)&v27 + 1) = a3 + 140;
  v13 = (*((_DWORD *)v6 + 13) & 2) != 0;
  v30 = v27;
  inserted = WfpAleCopyPeerTargetName(
               (__int64 (__fastcall *)(__int64, __int64, __int64))WfpAlepPeerInformationAllocateWithQuota2,
               (const void **)&v27,
               (const void **)&v30,
               1,
               v13,
               &v26);
  if ( inserted )
  {
    goto LABEL_49;
  }
  if ( *((_DWORD *)v6 + 10) == 6 && (v6[6] & 0x10) == 0 )
  {
    memset(&LockHandle, 0, sizeof(LockHandle));
    AleAcquireEndpointLockEx(v6, &LockHandle, (__int64)"WfpAlepSetPeerTarget");
    if ( !v6[32] )
    {
      inserted = WfpAllocateFromPerProcessorLookasideList((__int64)peerInfoPPLookasideList, &Size);
      if ( !inserted )
      {
        v14 = Size;
        memset((void *)Size, 0, 0x70uLL);
        _InterlockedIncrement((volatile signed __int32 *)(v14 + 24));
        v15 = Size;
        *(_QWORD *)(Size + 64) = v26;
        v6[32] = v15;
        _InterlockedOr((volatile signed __int32 *)v6 + 12, 0x10000u);
      }
    }
    AleReleaseEndpointLock((__int64)v6, &LockHandle);
LABEL_38:
    if ( inserted )
    {
LABEL_42:
      if ( Size )
      {
        if ( *(_BYTE *)(Size + 72) )
        {
          WfpAleReleasePeerInformation(Size);
        }
        else
        {
          WfpAleDereferencePeerInformation(Size);
        }
        goto LABEL_51;
      }
LABEL_49:
      if ( v26 )
      {
        WfpAleFreePeerTargetName(v26);
      }
      goto LABEL_51;
    }
    return inserted;
  }
  SpinLock = 2LL;
  v16 = *(_WORD *)(a3 + 8);
  memset(&v28, 0, sizeof(v28));
  if ( v16 == 2 )
  {
    v17 = *(_WORD *)(a3 + 10);
    if ( v17 )
    {
      v18 = (void *)(a3 + 12);
      v19 = *(_DWORD *)(a3 + 12) == 0;
      goto LABEL_35;
    }
LABEL_36:
    v7 = -1073741811;
    goto LABEL_37;
  }
  if ( v16 != 23 )
  {
    goto LABEL_36;
  }
  v17 = *(_WORD *)(a3 + 10);
  v31 = 0LL;
  if ( !v17 )
  {
    goto LABEL_36;
  }
  v18 = (void *)(a3 + 16);
  if ( *(_QWORD *)(a3 + 16) != (_QWORD)v31 )
  {
    goto LABEL_40;
  }
  v19 = *(_QWORD *)(a3 + 24) == *((_QWORD *)&v31 + 1);
LABEL_35:
  if ( v19 )
  {
    goto LABEL_36;
  }
LABEL_40:
  AleAcquireEndpointLockEx(v6, &v28, (__int64)"WfpAlepSetPeerTarget");
  inserted = WfpAleInsertPeerInformation((_LIST_ENTRY *)v6, *(_WORD *)(a3 + 8), v18, v17, (void **)&Size);
  if ( inserted )
  {
    AleReleaseEndpointLock((__int64)v6, &v28);
    goto LABEL_42;
  }
  v20 = Size;
  v21 = *(PVOID **)(Size + 64);
  if ( v21 )
  {
    WfpAleFreePeerTargetName(v21);
  }
  *(_QWORD *)(v20 + 64) = v26;
  *(_BYTE *)v20 = 0;
  AleReleaseEndpointLock((__int64)v6, &v28);
  return inserted;
}
