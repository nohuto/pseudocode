/*
 * XREFs of PopAdaptiveStandbyInitialize
 * Callers:
 *     PopInitPlatformSettings
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     EtwActivityIdControl
 *     ExSubscribeWnfStateChange
 *     Feature_AdaptiveHibernateEnhancements__private_GetVariant
 *     Feature_AdaptiveHibernateEnhancements__private_IsEnabledDeviceUsageNoInline
 *     IoClearActivityIdThread
 *     IoSetActivityIdThread
 *     PopAcquireRwLockExclusive
 *     PopInitializeIRTimer
 *     PopReleaseRwLock
 *     PoRegisterPowerSettingCallback
 *     RtlIsMultiSessionSku
 *     SSHSupportIsPlatformAoAc
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation
 */

void PopAdaptiveStandbyInitialize()
{
  const GUID *v0; // rax
  __int64 v1; // r8
  unsigned int v2; // r14d
  GUID **v3; // rsi
  int v4; // edi
  unsigned int v5; // esi
  __int64 **v6; // r14
  int v7; // eax
  int v8; // eax
  __int128 v9; // xmm1
  __int64 v10; // xmm0_8
  int Handle; // [rsp+28h] [rbp-39h]
  __int64 v12; // [rsp+48h] [rbp-19h] BYREF
  GUID ActivityId; // [rsp+50h] [rbp-11h] BYREF
  LPCGUID OriginalId; // [rsp+60h] [rbp-1h]
  _QWORD v15[3]; // [rsp+68h] [rbp+7h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v16[2]; // [rsp+80h] [rbp+1Fh] BYREF
  __int64 *v17; // [rsp+A0h] [rbp+3Fh]
  int v18; // [rsp+A8h] [rbp+47h]
  int v19; // [rsp+ACh] [rbp+4Bh]

  OriginalId = 0LL;
  v15[0] = &WNF_PO_COMPOSITE_BATTERY;
  v15[1] = &WNF_SEB_AUDIO_ACTIVITY;
  v15[2] = &WNF_PO_SLEEPSTUDY_SESSION_CHANGE;
  ActivityId = 0LL;
  TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((__int64)&dword_140E082E8, 0LL, 0LL);
  EtwActivityIdControl(3u, &ActivityId);
  v0 = IoSetActivityIdThread(&ActivityId);
  OriginalId = v0;
  if ( (unsigned int)dword_140E082E8 > 5 )
  {
    tlgWriteTransfer_EtwWriteTransfer(
      (__int64)&dword_140E082E8,
      (unsigned __int8 *)byte_1400500B8,
      &ActivityId,
      v0,
      2u,
      v16);
  }
  qword_140F07E38 = 0LL;
  PopAdaptiveStandbyLock = 0LL;
  PopAcquireRwLockExclusive((unsigned __int64 *)&PopAdaptiveStandbyLock);
  if ( SSHSupportIsPlatformAoAc() && RtlIsMultiSessionSku() )
  {
    if ( (unsigned int)Feature_AdaptiveHibernateEnhancements__private_IsEnabledDeviceUsageNoInline() )
    {
      qword_140F07F40 = 0LL;
    }
    if ( (unsigned int)Feature_AdaptiveHibernateEnhancements__private_IsEnabledDeviceUsageNoInline() )
    {
      DWORD1(xmmword_140F07E88) = 1;
      *((_QWORD *)&xmmword_140F07E88 + 1) = 0xFFFFFFFF00000001uLL;
      dword_140F07E98 = 10800;
    }
    else
    {
      dword_140F07E7C = 1;
      dword_140F07E84 = -1;
      dword_140F07E80 = 1;
      LODWORD(xmmword_140F07E88) = 10800;
    }
    LODWORD(xmmword_140F07EC8) = xmmword_140F07EC8 | 1;
    qword_140F08060 = 0LL;
    qword_140F08048 = 0LL;
    *((_QWORD *)&xmmword_140F07EC8 + 1) = -1LL;
    qword_140F08058 = (__int64)PopAdaptiveStandbyActionWorker;
    dword_140F07ED8 = 100;
    if ( (unsigned int)Feature_AdaptiveHibernateEnhancements__private_IsEnabledDeviceUsageNoInline() )
    {
      PopInitializeIRTimer(
        (unsigned __int64)&unk_140F07F98,
        (__int64)PopAdaptiveStandbyPolicyTimerCallback,
        v1,
        (__int64)PopAdaptiveStandbyPolicyTimerWorker,
        Handle,
        6,
        34);
    }
    v2 = 0;
    v3 = &PopAdaptiveStandbyPowerSettings;
    do
    {
      v4 = PoRegisterPowerSettingCallback(
             0LL,
             *v3,
             (PPOWER_SETTING_CALLBACK)PopAdaptiveStandbyPowerSettingCallback,
             v3,
             (PVOID *)v3 + 2);
      if ( v4 < 0 )
      {
        goto LABEL_26;
      }
      ++v2;
      v3 += 3;
    }
    while ( v2 < 7 );
    v5 = 0;
    v6 = (__int64 **)v15;
    do
    {
      v4 = ExSubscribeWnfStateChange(&v12, *v6, 1, 0, (__int64)PopAdaptiveStandbyWnfCallback, 0LL);
      if ( v4 < 0 )
      {
        goto LABEL_26;
      }
      ++v5;
      ++v6;
    }
    while ( v5 < 3 );
    if ( (unsigned int)Feature_AdaptiveHibernateEnhancements__private_IsEnabledDeviceUsageNoInline() )
    {
      v7 = Feature_AdaptiveHibernateEnhancements__private_GetVariant() - 6;
      if ( !v7 )
      {
        v8 = dword_140E0C420;
        v9 = xmmword_140E0C3F8;
        PopAdaptiveStandbyRegions = PopAdaptiveStandbyRegionsOEM;
        xmmword_140E0C3C8 = xmmword_140E0C408;
        v10 = qword_140E0C418;
        goto LABEL_23;
      }
      if ( (unsigned int)(v7 - 3) <= 1 )
      {
        v8 = dword_140E0C460;
        v9 = xmmword_140E0C438;
        PopAdaptiveStandbyRegions = PopAdaptiveStandbyRegionsT35;
        xmmword_140E0C3C8 = xmmword_140E0C448;
        v10 = qword_140E0C458;
LABEL_23:
        dword_140E0C3E0 = v8;
        qword_140E0C3D8 = v10;
        xmmword_140E0C3B8 = v9;
      }
    }
    PopAdaptiveStandbyContext[0] = 1;
    v4 = 0;
    goto LABEL_26;
  }
  v4 = -1073741637;
LABEL_26:
  PopReleaseRwLock((UNICODE_STRING *)&PopAdaptiveStandbyLock);
  if ( (unsigned int)dword_140E082E8 > 5 )
  {
    v19 = 0;
    v17 = &v12;
    LODWORD(v12) = v4;
    v18 = 4;
    tlgWriteTransfer_EtwWriteTransfer(
      (__int64)&dword_140E082E8,
      (unsigned __int8 *)byte_14004FF6D,
      &ActivityId,
      OriginalId,
      3u,
      v16);
  }
  IoClearActivityIdThread(OriginalId);
}
