/*
 * XREFs of CmFcManagerUpdateFeatureConfigurations
 * Callers:
 *     CmUpdateFeatureConfiguration
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     CmFcpCleanupSectionState
 *     CmFcpManagerCreateSection
 *     CmFcpManagerPublishChangeNotifications
 *     CmFcpMapSection
 *     CmFcpUnmapSection
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     Feature_CFR_Child_KM_C__private_ReportUsageFallback
 *     Feature_CFR_Parent_KM_C__private_ReportUsageFallback
 *     Feature_VelCfrTest_ControlledByProxy_Standalone_3__private_ReportUsageFallback
 *     Feature_VelTest_KM_ControlledByProxy_DBD_1__private_ReportUsageFallback
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     memset_0
 *     RtlpFcBufferManagerDereferenceBuffers
 *     RtlpFcBufferManagerReferenceBuffers
 *     RtlpFcBufferManagerUpdateBuffers
 *     RtlpFcUpdateFeatureConfiguration
 *     RtlpFcUpdateGovernedFeaturesEffectiveStates
 *     RtlpFcValidateFeatureConfigurationBuffer
 *     RtlpFcValidateGovernedFeatures
 *     RtlpFcWriteHighLowHigh
 */

__int64 __fastcall CmFcManagerUpdateFeatureConfigurations(
        __int64 a1,
        __int64 a2,
        int a3,
        unsigned int *a4,
        unsigned int a5)
{
  __int64 v5; // rbx
  __int64 v8; // rax
  unsigned __int64 *v9; // r15
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v11; // rax
  signed __int8 v12; // cf
  __int64 *v13; // rdi
  __int64 v14; // rdx
  __int64 v15; // r14
  unsigned __int64 v16; // rsi
  _DWORD *v17; // rcx
  NTSTATUS updated; // eax
  __int64 v19; // rdx
  unsigned int *v20; // rdi
  unsigned __int8 *v21; // rdx
  struct _EVENT_DATA_DESCRIPTOR *v22; // rax
  int v23; // eax
  __int64 *v24; // rax
  __int64 *v25; // rdi
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // rsi
  _QWORD *v32; // rbx
  int v34; // [rsp+28h] [rbp-D8h]
  int v35; // [rsp+28h] [rbp-D8h]
  int v36; // [rsp+40h] [rbp-C0h]
  __int64 v37; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v38; // [rsp+50h] [rbp-B0h]
  __int128 v39; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v40; // [rsp+68h] [rbp-98h]
  _DWORD v41[2]; // [rsp+70h] [rbp-90h]
  _DWORD v42[2]; // [rsp+78h] [rbp-88h]
  __int64 v43; // [rsp+80h] [rbp-80h] BYREF
  LARGE_INTEGER v44; // [rsp+88h] [rbp-78h] BYREF
  __int64 v45; // [rsp+90h] [rbp-70h]
  __int64 v46; // [rsp+98h] [rbp-68h] BYREF
  __int128 v47; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v48; // [rsp+B0h] [rbp-50h]
  __int64 v49; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v50; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v51[9]; // [rsp+D0h] [rbp-30h] BYREF
  unsigned __int64 v52; // [rsp+118h] [rbp+18h] BYREF
  void *v53; // [rsp+120h] [rbp+20h]
  __int64 v54; // [rsp+128h] [rbp+28h] BYREF
  char v55; // [rsp+130h] [rbp+30h] BYREF
  __int64 *v56; // [rsp+150h] [rbp+50h]
  int v57; // [rsp+158h] [rbp+58h]
  int v58; // [rsp+15Ch] [rbp+5Ch]
  char v59; // [rsp+160h] [rbp+60h] BYREF
  __int64 *v60; // [rsp+180h] [rbp+80h]
  int v61; // [rsp+188h] [rbp+88h]
  int v62; // [rsp+18Ch] [rbp+8Ch]

  v5 = a3;
  v43 = 0LL;
  v37 = (unsigned int)Feature_VelTest_KM_ControlledByProxy_DBD_1__private_featureState;
  if ( (Feature_VelTest_KM_ControlledByProxy_DBD_1__private_featureState & 0x10) == 0 )
  {
    Feature_VelTest_KM_ControlledByProxy_DBD_1__private_ReportUsageFallback(v37, 3);
  }
  v37 = (unsigned int)Feature_VelCfrTest_ControlledByProxy_Standalone_3__private_featureState;
  if ( (Feature_VelCfrTest_ControlledByProxy_Standalone_3__private_featureState & 0x10) == 0 )
  {
    Feature_VelCfrTest_ControlledByProxy_Standalone_3__private_ReportUsageFallback(v37, 3);
  }
  v37 = (unsigned int)Feature_CFR_Child_KM_C__private_featureState;
  if ( (Feature_CFR_Child_KM_C__private_featureState & 0x10) == 0 )
  {
    Feature_CFR_Child_KM_C__private_ReportUsageFallback(v37, 3);
  }
  v37 = (unsigned int)Feature_CFR_Parent_KM_C__private_featureState;
  if ( (Feature_CFR_Parent_KM_C__private_featureState & 0x10) == 0 )
  {
    Feature_CFR_Parent_KM_C__private_ReportUsageFallback(v37, 3);
  }
  v46 = 0LL;
  v37 = 0LL;
  v40 = 0LL;
  *((_QWORD *)&v47 + 1) = 0LL;
  v48 = 0LL;
  v39 = 0LL;
  memset_0(v51, 0, 0x60uLL);
  v42[0] = 0;
  v42[1] = 1;
  v8 = (unsigned int)v42[v5];
  v41[1] = 1;
  v41[0] = 0;
  v38 = v41[v5];
  v45 = 3 * v8;
  v9 = &v51[3 * v8];
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v11 = KeAbPreAcquire((__int64)&stru_140EF74F0, 0LL, 0LL);
  v12 = _interlockedbittestandset64((volatile signed __int32 *)&stru_140EF74F0, 0LL);
  v13 = v11;
  if ( v12 )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)&stru_140EF74F0, (char *)v11, (__int64)&stru_140EF74F0);
  }
  if ( v13 )
  {
    *((_BYTE *)v13 + 10) = 1;
  }
  RtlpFcBufferManagerReferenceBuffers((__int64)qword_140EF7568, (__int64)&v43, &v37);
  v15 = v37;
  if ( a2 && v43 != a2 )
  {
    v36 = -1073741823;
LABEL_38:
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&stru_140EF74F0, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&stru_140EF74F0);
    }
    KeAbPostRelease((ULONG_PTR)&stru_140EF74F0);
    if ( v37 )
    {
      RtlpFcBufferManagerDereferenceBuffers(qword_140EF7568, v37);
    }
    goto LABEL_51;
  }
  v16 = v43 + 1;
  if ( v43 == -1 )
  {
    v16 = 1LL;
  }
  v44.QuadPart = 0LL;
  v17 = *(_DWORD **)(v37 + 8 * v45 + 8);
  *v9 = v16;
  *(_QWORD *)&v39 = v16;
  *(_QWORD *)&v47 = v16;
  v52 = v16;
  updated = RtlpFcUpdateFeatureConfiguration(v17, v14, a4, a5, 0LL, (size_t *)&v44.QuadPart);
  v36 = updated;
  if ( updated < 0 )
  {
    if ( updated != STATUS_BUFFER_OVERFLOW )
    {
      goto LABEL_38;
    }
    v36 = CmFcpManagerCreateSection(v44, v16, (void *)CmFcSystemManager[0], &v39);
    if ( v36 < 0 )
    {
      goto LABEL_38;
    }
    v36 = CmFcpMapSection(&v39, v9);
    if ( v36 < 0 )
    {
      goto LABEL_38;
    }
    v36 = RtlpFcUpdateFeatureConfiguration(*(_DWORD **)(v15 + 8 * v45 + 8), v19, a4, a5, (void *)v9[1], v9 + 2);
    if ( v36 < 0 )
    {
      goto LABEL_38;
    }
    v20 = (unsigned int *)v9[1];
    if ( (int)RtlpFcValidateFeatureConfigurationBuffer(v20, v9[2]) < 0 )
    {
      if ( (unsigned int)dword_140E09F30 <= 5 || !tlgKeywordOn((__int64)&dword_140E09F30, 0x400000000001LL) )
      {
        goto LABEL_37;
      }
      v58 = 0;
      v56 = &v49;
      v21 = (unsigned __int8 *)byte_140057749;
      v22 = (struct _EVENT_DATA_DESCRIPTOR *)&v55;
      v49 = 0x1000000LL;
      v57 = 8;
LABEL_36:
      tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E09F30, v21, 0LL, 0LL, 3u, v22);
LABEL_37:
      v36 = -1073741595;
      goto LABEL_38;
    }
    v23 = RtlpFcUpdateGovernedFeaturesEffectiveStates(
            *(char **)(v15 + 80),
            *(_QWORD *)(v15 + 88),
            (__int64)a4,
            a5,
            v20,
            v34,
            0LL,
            &v46);
    v36 = v23;
    if ( v23 < 0 )
    {
      if ( v23 != -2147483643 )
      {
        goto LABEL_38;
      }
      v36 = CmFcpManagerCreateSection((LARGE_INTEGER)v46, v16, (void *)CmFcSystemManager[0], &v47);
      if ( v36 < 0 )
      {
        goto LABEL_38;
      }
      v36 = CmFcpMapSection(&v47, &v52);
      if ( v36 < 0 )
      {
        goto LABEL_38;
      }
      v36 = RtlpFcUpdateGovernedFeaturesEffectiveStates(
              *(char **)(v15 + 80),
              *(_QWORD *)(v15 + 88),
              (__int64)a4,
              a5,
              (unsigned int *)v9[1],
              v35,
              (char *)v53,
              &v54);
      if ( v36 < 0 )
      {
        goto LABEL_38;
      }
      if ( (int)RtlpFcValidateGovernedFeatures((__int64)v53, v54) < 0 )
      {
        if ( (unsigned int)dword_140E09F30 <= 5 || !tlgKeywordOn((__int64)&dword_140E09F30, 0x400000000001LL) )
        {
          goto LABEL_37;
        }
        v62 = 0;
        v60 = &v50;
        v21 = (unsigned __int8 *)qword_1400577E0;
        v22 = (struct _EVENT_DATA_DESCRIPTOR *)&v59;
        v50 = 0x1000000LL;
        v61 = 8;
        goto LABEL_36;
      }
    }
  }
  RtlpFcBufferManagerDereferenceBuffers(qword_140EF7568, v15);
  v24 = KeAbPreAcquire((__int64)&stru_140EF74E8, 0LL, 0LL);
  v12 = _interlockedbittestandset64((volatile signed __int32 *)&stru_140EF74E8, 0LL);
  v25 = v24;
  if ( v12 )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)&stru_140EF74E8, (char *)v24, (__int64)&stru_140EF74E8);
  }
  if ( v25 )
  {
    *((_BYTE *)v25 + 10) = 1;
  }
  v26 = 3LL * v38;
  v27 = CmFcSystemManager[3 * v38 + 5];
  CmFcSystemManager[v26 + 5] = v39;
  *(_QWORD *)&v39 = v27;
  v28 = CmFcSystemManager[v26 + 6];
  CmFcSystemManager[v26 + 6] = *((_QWORD *)&v39 + 1);
  *((_QWORD *)&v39 + 1) = v28;
  v29 = CmFcSystemManager[v26 + 7];
  CmFcSystemManager[v26 + 7] = v40;
  xmmword_140EF7550 = v47;
  v40 = v29;
  qword_140EF7560 = v48;
  RtlpFcBufferManagerUpdateBuffers(qword_140EF7568, v16, (__int64)v51);
  RtlpFcWriteHighLowHigh((__int64)&qword_140EF74F8, v16);
  RtlpFcWriteHighLowHigh(MmWriteableSharedUserData + 1824, v16);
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
  CmFcpManagerPublishChangeNotifications(v30, v16);
  v36 = 0;
LABEL_51:
  v31 = 4LL;
  v32 = v51;
  do
  {
    CmFcpUnmapSection((__int64)v32);
    v32 += 3;
    --v31;
  }
  while ( v31 );
  CmFcpCleanupSectionState((__int64)&v39);
  KeLeaveCriticalRegion();
  return (unsigned int)v36;
}
