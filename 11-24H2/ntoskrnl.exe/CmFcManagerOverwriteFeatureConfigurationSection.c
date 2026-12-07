/*
 * XREFs of CmFcManagerOverwriteFeatureConfigurationSection
 * Callers:
 *     CmUpdateFeatureConfiguration
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     CmFcpCleanupSectionState
 *     CmFcpManagerCreateSection
 *     CmFcpManagerCreateSectionFromBuffer
 *     CmFcpManagerPublishChangeNotifications
 *     CmFcpMapSection
 *     CmFcpUnmapSection
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     memset_0
 *     RtlpFcBufferManagerDereferenceBuffers
 *     RtlpFcBufferManagerReferenceBuffers
 *     RtlpFcBufferManagerUpdateBuffers
 *     RtlpFcUpdateGovernedFeaturesEffectiveStates
 *     RtlpFcValidateFeatureConfigurationBuffer
 *     RtlpFcValidateGovernedFeatures
 *     RtlpFcWriteHighLowHigh
 */

__int64 __fastcall CmFcManagerOverwriteFeatureConfigurationSection(
        __int64 a1,
        __int64 a2,
        int a3,
        unsigned int *a4,
        size_t Size)
{
  __int64 v5; // rbx
  int SectionFromBuffer; // edi
  __int64 v9; // rax
  __int64 v10; // rcx
  struct _KTHREAD *CurrentThread; // rax
  _QWORD *v12; // r13
  __int64 *v13; // rax
  signed __int8 v14; // cf
  __int64 *v15; // rdi
  __int64 v16; // r14
  __int64 v17; // rsi
  _QWORD *v18; // rbx
  unsigned __int64 v20; // rsi
  LARGE_INTEGER v21; // rcx
  __int64 *v22; // rax
  __int64 *v23; // rdi
  bool v24; // zf
  __int64 v25; // r8
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rcx
  int v30; // [rsp+28h] [rbp-D8h]
  char v31; // [rsp+40h] [rbp-C0h]
  unsigned int v32; // [rsp+44h] [rbp-BCh]
  __int64 v33; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v34[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v35; // [rsp+60h] [rbp-A0h]
  _DWORD v36[2]; // [rsp+68h] [rbp-98h]
  _DWORD v37[2]; // [rsp+70h] [rbp-90h]
  __int64 v38; // [rsp+78h] [rbp-88h] BYREF
  __int128 v39; // [rsp+80h] [rbp-80h] BYREF
  __int64 v40; // [rsp+90h] [rbp-70h]
  __int64 v41; // [rsp+98h] [rbp-68h] BYREF
  _QWORD v42[9]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v43; // [rsp+E8h] [rbp-18h] BYREF
  void *v44; // [rsp+F0h] [rbp-10h]
  __int64 v45; // [rsp+F8h] [rbp-8h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v46; // [rsp+100h] [rbp+0h] BYREF
  __int64 *v47; // [rsp+120h] [rbp+20h]
  int v48; // [rsp+128h] [rbp+28h]
  int v49; // [rsp+12Ch] [rbp+2Ch]

  v5 = a3;
  v38 = 0LL;
  v33 = 0LL;
  v35 = 0LL;
  v40 = 0LL;
  *(_OWORD *)v34 = 0LL;
  v39 = 0LL;
  memset_0(v42, 0, 0x60uLL);
  v31 = 0;
  SectionFromBuffer = RtlpFcValidateFeatureConfigurationBuffer(a4, Size);
  if ( SectionFromBuffer < 0 )
  {
    if ( (unsigned int)dword_140E09F30 > 5 && tlgKeywordOn((__int64)&dword_140E09F30, 0x400000000001LL) )
    {
      v49 = 0;
      v47 = &v41;
      v41 = 0x1000000LL;
      v48 = 8;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_140E09F30,
        (unsigned __int8 *)byte_140057793,
        0LL,
        0LL,
        3u,
        &v46);
    }
    goto LABEL_16;
  }
  v37[1] = 1;
  v36[1] = 1;
  v31 = 1;
  v37[0] = 0;
  v9 = (unsigned int)v37[v5];
  v36[0] = 0;
  v32 = v36[v5];
  v10 = 3 * v9;
  CurrentThread = KeGetCurrentThread();
  v12 = &v42[v10];
  --CurrentThread->KernelApcDisable;
  v13 = KeAbPreAcquire((__int64)&stru_140EF74F0, 0LL, 0LL);
  v14 = _interlockedbittestandset64((volatile signed __int32 *)&stru_140EF74F0, 0LL);
  v15 = v13;
  if ( v14 )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)&stru_140EF74F0, (char *)v13, (__int64)&stru_140EF74F0);
  }
  if ( v15 )
  {
    *((_BYTE *)v15 + 10) = 1;
  }
  RtlpFcBufferManagerReferenceBuffers((__int64)qword_140EF7568, (__int64)&v38, &v33);
  v16 = v33;
  if ( a2 && v38 != a2 )
  {
    SectionFromBuffer = -1073741823;
LABEL_12:
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&stru_140EF74F0, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&stru_140EF74F0);
    }
    KeAbPostRelease((ULONG_PTR)&stru_140EF74F0);
    if ( v33 )
    {
      RtlpFcBufferManagerDereferenceBuffers(qword_140EF7568, v33);
    }
    goto LABEL_16;
  }
  v20 = v38 + 1;
  if ( v38 == -1 )
  {
    v20 = 1LL;
  }
  if ( a4 )
  {
    SectionFromBuffer = CmFcpManagerCreateSectionFromBuffer(a4, Size, v20, (void *)CmFcSystemManager[0], (__int64)v34);
    if ( SectionFromBuffer < 0 )
    {
      goto LABEL_12;
    }
  }
  SectionFromBuffer = CmFcpMapSection(v34, v12);
  if ( SectionFromBuffer < 0 )
  {
    goto LABEL_12;
  }
  if ( a4 )
  {
    if ( *(_QWORD *)(v16 + 80) )
    {
      v21 = *(LARGE_INTEGER *)(v16 + 88);
      if ( v21.QuadPart )
      {
        SectionFromBuffer = CmFcpManagerCreateSection(v21, v20, (void *)CmFcSystemManager[0], &v39);
        if ( SectionFromBuffer < 0 )
        {
          goto LABEL_12;
        }
        SectionFromBuffer = CmFcpMapSection(&v39, &v43);
        if ( SectionFromBuffer < 0 )
        {
          goto LABEL_12;
        }
        SectionFromBuffer = RtlpFcUpdateGovernedFeaturesEffectiveStates(
                              *(char **)(v16 + 80),
                              *(_QWORD *)(v16 + 88),
                              0LL,
                              0LL,
                              (unsigned int *)v12[1],
                              v30,
                              (char *)v44,
                              &v45);
        if ( SectionFromBuffer < 0 )
        {
          goto LABEL_12;
        }
        RtlpFcValidateGovernedFeatures((__int64)v44, v45);
      }
    }
  }
  RtlpFcBufferManagerDereferenceBuffers(qword_140EF7568, v16);
  v22 = KeAbPreAcquire((__int64)&stru_140EF74E8, 0LL, 0LL);
  v14 = _interlockedbittestandset64((volatile signed __int32 *)&stru_140EF74E8, 0LL);
  v23 = v22;
  if ( v14 )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)&stru_140EF74E8, (char *)v22, (__int64)&stru_140EF74E8);
  }
  if ( v23 )
  {
    *((_BYTE *)v23 + 10) = 1;
  }
  v24 = v45 == 0;
  v25 = 3LL * v32;
  v26 = CmFcSystemManager[3 * v32 + 5];
  CmFcSystemManager[v25 + 5] = v34[0];
  v34[0] = v26;
  v27 = CmFcSystemManager[3 * v32 + 6];
  CmFcSystemManager[v25 + 6] = v34[1];
  v28 = CmFcSystemManager[3 * v32 + 7];
  CmFcSystemManager[v25 + 7] = v35;
  v35 = v28;
  v34[1] = v27;
  if ( !v24 )
  {
    xmmword_140EF7550 = v39;
    qword_140EF7560 = v40;
  }
  RtlpFcBufferManagerUpdateBuffers(qword_140EF7568, v20, (__int64)v42);
  RtlpFcWriteHighLowHigh((__int64)&qword_140EF74F8, v20);
  RtlpFcWriteHighLowHigh(MmWriteableSharedUserData + 1824, v20);
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&stru_140EF74E8, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&stru_140EF74E8);
  }
  KeAbPostRelease((ULONG_PTR)&stru_140EF74E8);
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&stru_140EF74F0, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&stru_140EF74F0);
  }
  KeAbPostRelease((ULONG_PTR)&stru_140EF74F0);
  CmFcpManagerPublishChangeNotifications(v29, v20);
  SectionFromBuffer = 0;
LABEL_16:
  v17 = 4LL;
  v18 = v42;
  do
  {
    CmFcpUnmapSection((__int64)v18);
    v18 += 3;
    --v17;
  }
  while ( v17 );
  CmFcpCleanupSectionState((__int64)v34);
  if ( v31 )
  {
    KeLeaveCriticalRegion();
  }
  return (unsigned int)SectionFromBuffer;
}
