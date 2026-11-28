/*
 * XREFs of WfpAlepSetSecurity @ 0x140162648
 * Callers:
 *     WfpAleProcessSocketOption @ 0x14011DCD8 (WfpAleProcessSocketOption.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 *     AleAcquireEndpointLockEx @ 0x14005A080 (AleAcquireEndpointLockEx.c)
 *     AleReleaseEndpointLock @ 0x14005A200 (AleReleaseEndpointLock.c)
 *     WfpPoolAllocNonPaged @ 0x14005C5A0 (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x14008A5F0 (WfpPoolFree.c)
 *     WfpAleSetLogonIdMappedLocalTokenInformation @ 0x1400E10FC (WfpAleSetLogonIdMappedLocalTokenInformation.c)
 *     WfpAleCreateTokenFromLogonId @ 0x140115B7C (WfpAleCreateTokenFromLogonId.c)
 *     WfpAleExtractExplicitCredentials @ 0x140126C68 (WfpAleExtractExplicitCredentials.c)
 *     WfpAleDereferenceSecureSocketPolicy @ 0x140128A5C (WfpAleDereferenceSecureSocketPolicy.c)
 *     WfpAleAllocateSecureSocketPolicy @ 0x1401294A8 (WfpAleAllocateSecureSocketPolicy.c)
 *     WfpAleInsertCredentialInformation @ 0x14013A7D0 (WfpAleInsertCredentialInformation.c)
 *     Feature_1398170936__private_IsEnabledDeviceUsageNoInline @ 0x14016154C (Feature_1398170936__private_IsEnabledDeviceUsageNoInline.c)
 *     memmove @ 0x1401B7300 (memmove.c)
 */

__int64 __fastcall WfpAlepSetSecurity(__int64 SpinLock, _DWORD *Src, size_t Size)
{
  int v4; // eax
  int v7; // r15d
  __int64 v8; // r13
  int v9; // r8d
  __int64 inserted; // rdi
  int v11; // eax
  _DWORD *v12; // rdx
  char *v13; // rbx
  __int64 v14; // rcx
  int v15; // r8d
  int v16; // r8d
  unsigned int v17; // edx
  unsigned int v18; // eax
  int IsEnabledDeviceUsageNoInline; // eax
  char *v20; // rcx
  __int64 v21; // rax
  BOOL v22; // r12d
  unsigned int v23; // edx
  char *v24; // rcx
  __int64 v25; // rax
  STRSAFE_PCNZWCH pszSrc; // [rsp+40h] [rbp-40h] BYREF
  void *v28; // [rsp+48h] [rbp-38h] BYREF
  STRSAFE_PCNZWCH v29; // [rsp+50h] [rbp-30h] BYREF
  HANDLE TokenHandle; // [rsp+58h] [rbp-28h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-20h] BYREF
  void *v32; // [rsp+C8h] [rbp+48h] BYREF
  char *v33; // [rsp+D8h] [rbp+58h] BYREF

  v4 = *Src;
  v33 = 0LL;
  pszSrc = 0LL;
  v28 = 0LL;
  v7 = 1;
  v29 = 0LL;
  v8 = 0LL;
  v32 = 0LL;
  TokenHandle = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( v4 && (unsigned int)(v4 - 1) > 1 )
  {
    v9 = -1073741584;
LABEL_4:
    inserted = WfpReportSysErrorAsNtStatus(0LL, (int)"WfpAlepSetSecurity", v9);
    goto LABEL_62;
  }
  v11 = Src[1];
  if ( v11 && (unsigned int)(v11 - 1) > 1 )
  {
    v9 = -1073741811;
    goto LABEL_4;
  }
  inserted = WfpPoolAllocNonPaged(Size, 0x73536C41u, (__int64 *)&v32);
  if ( !inserted )
  {
    v12 = Src;
    v13 = (char *)v32;
    memmove(v32, v12, Size);
    AleAcquireEndpointLockEx((PKSPIN_LOCK)SpinLock, &LockHandle, (__int64)"WfpAlepSetSecurity");
    if ( *(_QWORD *)(SpinLock + 160) )
    {
      v15 = -1073741585;
LABEL_11:
      inserted = WfpReportSysErrorAsNtStatus(v14, (int)"WfpAlepSetSecurity", v15);
      goto LABEL_50;
    }
    if ( (*(_DWORD *)(SpinLock + 48) & 0x10) != 0 )
    {
      v16 = -1073740759;
LABEL_14:
      inserted = WfpReportSysErrorAsNtStatus(v14, (int)"WfpAlepSetSecurity", v16);
      goto LABEL_49;
    }
    if ( (*(_DWORD *)(SpinLock + 48) & 0x20) != 0 )
    {
      v16 = -1073741253;
      goto LABEL_14;
    }
    inserted = WfpAleAllocateSecureSocketPolicy(&v33);
    if ( inserted )
      goto LABEL_49;
    _InterlockedAdd((volatile signed __int32 *)v33, 1u);
    v13 = (char *)v32;
    if ( *(_DWORD *)v32 != 1 && *(_DWORD *)v32 != 2 )
    {
LABEL_47:
      v24 = v33;
      *((_DWORD *)v33 + 32) = *((_DWORD *)v13 + 1);
      *((_DWORD *)v24 + 2) = *(_DWORD *)v13;
      if ( !v7 )
        goto LABEL_50;
      _InterlockedOr((volatile signed __int32 *)(SpinLock + 48), 0x4000u);
LABEL_49:
      v13 = (char *)v32;
      goto LABEL_50;
    }
    if ( Size < 0x54
      || (v14 = *((unsigned int *)v32 + 18), (unsigned int)v14 > 0x402)
      || (v17 = *((_DWORD *)v32 + 19), v17 > 0x402)
      || (v18 = *((_DWORD *)v32 + 20), v18 > 0xFFFA)
      || Size < (unsigned int)v14 + v17 + v18 + 84 )
    {
      v15 = -2147483643;
      goto LABEL_11;
    }
    if ( (Feature_1398170936__private_featureState & 0x10) != 0 )
      IsEnabledDeviceUsageNoInline = Feature_1398170936__private_featureState & 1;
    else
      IsEnabledDeviceUsageNoInline = Feature_1398170936__private_IsEnabledDeviceUsageNoInline();
    v13 = (char *)v32;
    if ( !IsEnabledDeviceUsageNoInline
      || (v14 = (unsigned int)(*((_DWORD *)v32 + 18) | *((_DWORD *)v32 + 19)),
          ((*((_BYTE *)v32 + 72) | *((_BYTE *)v32 + 76)) & 1) == 0)
      && (*((_DWORD *)v32 + 20) & 1) == 0 )
    {
      if ( !*((_QWORD *)v32 + 8) || !ExGetPreviousMode() )
      {
        v20 = v33;
        *(_OWORD *)(v33 + 44) = *(_OWORD *)(v13 + 12);
        *(_OWORD *)(v20 + 60) = *(_OWORD *)(v13 + 28);
        *(_OWORD *)(v20 + 76) = *(_OWORD *)(v13 + 44);
        v21 = *((_QWORD *)v13 + 8);
        *((_QWORD *)v20 + 15) = v21;
        if ( v21 )
        {
          *((_QWORD *)v20 + 15) = 0LL;
          v8 = v21;
        }
        v14 = (__int64)(v13 + 8);
        v22 = (*((_DWORD *)v13 + 2) & 1) == 0;
        if ( (*((_DWORD *)v13 + 2) & 2) != 0 )
        {
          _InterlockedOr((volatile signed __int32 *)(SpinLock + 52), 1u);
          v13 = (char *)v32;
        }
        if ( (*(_DWORD *)v14 & 8) != 0 )
        {
          _InterlockedOr((volatile signed __int32 *)(SpinLock + 52), 2u);
          v13 = (char *)v32;
        }
        if ( (*((_DWORD *)v13 + 2) & 4) == 0 )
        {
LABEL_44:
          v23 = *((_DWORD *)v13 + 18);
          v7 = v22;
          if ( v23 )
          {
            inserted = WfpAleExtractExplicitCredentials(
                         v13 + 84,
                         v23,
                         *((_DWORD *)v13 + 19),
                         *((_DWORD *)v13 + 20),
                         &pszSrc,
                         &v28,
                         &v29);
            if ( inserted
              || (inserted = WfpAleInsertCredentialInformation(
                               (unsigned __int8 *)pszSrc,
                               *((unsigned int *)v13 + 18),
                               (unsigned __int8 *)v28,
                               *((unsigned int *)v13 + 19),
                               (wchar_t *)v29,
                               *((unsigned int *)v13 + 20),
                               (void **)v33 + 14)) != 0 )
            {
LABEL_50:
              AleReleaseEndpointLock(SpinLock, &LockHandle);
              if ( !inserted )
              {
                if ( !v8
                  || KeGetCurrentIrql()
                  || (inserted = WfpAleCreateTokenFromLogonId(v8, &TokenHandle)) == 0
                  && (v25 = WfpAleSetLogonIdMappedLocalTokenInformation((PKSPIN_LOCK)SpinLock, TokenHandle),
                      TokenHandle = 0LL,
                      (inserted = v25) == 0) )
                {
                  AleAcquireEndpointLockEx((PKSPIN_LOCK)SpinLock, &LockHandle, (__int64)"WfpAlepSetSecurity");
                  if ( *(_QWORD *)(SpinLock + 160) )
                    inserted = -1073741585LL;
                  else
                    *(_QWORD *)(SpinLock + 160) = v33;
                  AleReleaseEndpointLock(SpinLock, &LockHandle);
                }
              }
              goto LABEL_60;
            }
          }
          goto LABEL_47;
        }
        if ( (*((_DWORD *)v13 + 1) & 1) != 0 )
        {
          _InterlockedOr((volatile signed __int32 *)(SpinLock + 200), 0x10u);
          v13 = (char *)v32;
          goto LABEL_44;
        }
      }
    }
    v15 = -1073741811;
    goto LABEL_11;
  }
  v13 = (char *)v32;
LABEL_60:
  if ( v13 )
    WfpPoolFree(&v32);
LABEL_62:
  if ( inserted && v33 )
    WfpAleDereferenceSecureSocketPolicy(v33);
  if ( pszSrc )
    WfpPoolFree((void **)&pszSrc);
  if ( v28 )
    WfpPoolFree(&v28);
  if ( v29 )
    WfpPoolFree((void **)&v29);
  if ( inserted )
    WfpReportError(inserted, (int)"WfpAlepSetSecurity");
  return inserted;
}
