/*
 * XREFs of WfpAlepSetPeerTarget @ 0x14016251C
 * Callers:
 *     WfpAleProcessSocketOption @ 0x14011DA38 (WfpAleProcessSocketOption.c)
 * Callees:
 *     WfpAllocateFromPerProcessorLookasideList @ 0x14002BE40 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 *     AleAcquireEndpointLockEx @ 0x14005A000 (AleAcquireEndpointLockEx.c)
 *     AleReleaseEndpointLock @ 0x14005A180 (AleReleaseEndpointLock.c)
 *     WfpAleCopyPeerTargetName @ 0x1400E6138 (WfpAleCopyPeerTargetName.c)
 *     WfpAleDereferencePeerInformation @ 0x1400E6244 (WfpAleDereferencePeerInformation.c)
 *     WfpAleFreePeerTargetName @ 0x1400E62D4 (WfpAleFreePeerTargetName.c)
 *     WfpUINT32Add @ 0x1400E646C (WfpUINT32Add.c)
 *     WfpUINT32Multiply @ 0x140128124 (WfpUINT32Multiply.c)
 *     WfpAleReleasePeerInformation @ 0x14013D5AC (WfpAleReleasePeerInformation.c)
 *     Feature_1398170936__private_IsEnabledDeviceUsageNoInline @ 0x14016176C (Feature_1398170936__private_IsEnabledDeviceUsageNoInline.c)
 *     WfpAleInsertPeerInformation @ 0x14016A028 (WfpAleInsertPeerInformation.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     memset @ 0x1401B78C0 (memset.c)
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
  unsigned __int16 v17; // r14
  int v18; // edi
  bool v19; // zf
  size_t v20; // rbx
  __int64 v21; // rcx
  unsigned int v23; // [rsp+30h] [rbp-69h] BYREF
  unsigned int v24; // [rsp+34h] [rbp-65h] BYREF
  size_t Size; // [rsp+38h] [rbp-61h] BYREF
  __int64 v26; // [rsp+40h] [rbp-59h] BYREF
  __int128 v27; // [rsp+50h] [rbp-49h] BYREF
  struct _KLOCK_QUEUE_HANDLE v28; // [rsp+60h] [rbp-39h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp-21h] BYREF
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
    inserted = WfpReportSysErrorAsNtStatus(SpinLock, (int)"WfpAlepSetPeerTarget", v7);
    goto LABEL_38;
  }
  if ( *(_DWORD *)(SpinLock + 40) == 6 && (*(_DWORD *)(SpinLock + 48) & 0x10) == 0 && *(_WORD *)(a3 + 8) )
    goto LABEL_36;
  v8 = *(_DWORD *)(a3 + 136);
  if ( !v8 )
    goto LABEL_36;
  SpinLock = 2LL;
  if ( *(_DWORD *)a3 == 2 )
  {
    v23 = *(_DWORD *)(a3 + 136);
    if ( (Feature_1398170936__private_featureState & 0x10) != 0 )
      IsEnabledDeviceUsageNoInline = Feature_1398170936__private_featureState & 1;
    else
      IsEnabledDeviceUsageNoInline = Feature_1398170936__private_IsEnabledDeviceUsageNoInline();
    v10 = v23;
    if ( IsEnabledDeviceUsageNoInline && (v23 & 1) != 0 )
      goto LABEL_36;
    v11 = 140;
  }
  else
  {
    inserted = WfpUINT32Multiply(v8, 2u, &v23);
    if ( inserted )
    {
LABEL_51:
      WfpReportError(inserted, (int)"WfpAlepSetPeerTarget");
      return inserted;
    }
    v10 = v23;
    v11 = 144;
  }
  inserted = WfpUINT32Add(v10, v11, &v24);
  if ( inserted )
    goto LABEL_51;
  if ( a2 < v24 || *(_DWORD *)(a3 + 136) > 0x1000u )
  {
    v7 = -2147483643;
    goto LABEL_37;
  }
  LODWORD(v27) = v10;
  *((_QWORD *)&v27 + 1) = a3 + 140;
  v13 = (*((_DWORD *)v6 + 13) & 2) != 0;
  v30 = v27;
  inserted = WfpAleCopyPeerTargetName(WfpAlepPeerInformationAllocateWithQuota2, &v27, &v30, 1, v13, &v26);
  if ( inserted )
    goto LABEL_49;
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
          WfpAleReleasePeerInformation(Size);
        else
          WfpAleDereferencePeerInformation(Size);
        goto LABEL_51;
      }
LABEL_49:
      if ( v26 )
        WfpAleFreePeerTargetName(v26);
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
      v18 = a3 + 12;
      v19 = *(_DWORD *)(a3 + 12) == 0;
      goto LABEL_35;
    }
LABEL_36:
    v7 = -1073741811;
    goto LABEL_37;
  }
  if ( v16 != 23 )
    goto LABEL_36;
  v17 = *(_WORD *)(a3 + 10);
  v31 = 0LL;
  if ( !v17 )
    goto LABEL_36;
  v18 = a3 + 16;
  if ( *(_QWORD *)(a3 + 16) != (_QWORD)v31 )
    goto LABEL_40;
  v19 = *(_QWORD *)(a3 + 24) == *((_QWORD *)&v31 + 1);
LABEL_35:
  if ( v19 )
    goto LABEL_36;
LABEL_40:
  AleAcquireEndpointLockEx(v6, &v28, (__int64)"WfpAlepSetPeerTarget");
  inserted = WfpAleInsertPeerInformation((int)v6, *(unsigned __int16 *)(a3 + 8), v18, v17, (size_t)&Size);
  if ( inserted )
  {
    AleReleaseEndpointLock((__int64)v6, &v28);
    goto LABEL_42;
  }
  v20 = Size;
  v21 = *(_QWORD *)(Size + 64);
  if ( v21 )
    WfpAleFreePeerTargetName(v21);
  *(_QWORD *)(v20 + 64) = v26;
  *(_BYTE *)v20 = 0;
  AleReleaseEndpointLock((__int64)v6, &v28);
  return inserted;
}
