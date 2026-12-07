/*
 * XREFs of DrvEnumDisplaySettings
 * Callers:
 *     ?NtUserEnumDisplaySettingsExclusive@@YAJPEAU_UNICODE_STRING@@KPEAU_devicemodeW@@K@Z
 *     ?NtUserEnumDisplaySettingsShared@@YAJPEAU_UNICODE_STRING@@KPEAU_devicemodeW@@K@Z
 * Callees:
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$hdevEnumerate@$00@@YAPEAUHDEV__@@PEAU0@@Z
 *     ??0?$SEMOBJSHARED@$00@@QEAA@XZ
 *     ?DrvGetDevModeForLddmPath@@YAJPEAUtagGRAPHICS_DEVICE@@KPEAU_devicemodeW@@PEA_N@Z
 *     ?DrvGetPreferredMode@@YAJPEAU_devicemodeW@@PEAUtagGRAPHICS_DEVICE@@@Z
 *     ?DrvProbeAndCaptureString@@YAJPEAU_UNICODE_STRING@@PEAUAUTO_FREE_STRING@@@Z
 *     ?IS_USERCRIT_OWNED_EXCLUSIVE@@YA_NXZ
 *     DrvBuildDevmodeList
 *     DrvGetDeviceFromName
 *     DrvGetDisplayDriverParameters
 *     GreDeleteFastMutex
 *     memmove
 *     memset
 *     PALLOCMEM
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 */

__int64 DrvEnumDisplaySettings(struct _UNICODE_STRING *a1, __int64 a2, unsigned int a3, __int64 a4, ...)
{
  __int64 v4; // r15
  __int64 DeviceFromName; // rdi
  __int64 v9; // r12
  char v10; // si
  __int64 v11; // r8
  int v13; // eax
  char *v14; // rbx
  __int64 v15; // rdx
  DWORD dmDisplayOrientation; // r14d
  __int64 v17; // r8
  struct _devicemodeW *v18; // rax
  struct _devicemodeW *v19; // r15
  unsigned int v20; // r9d
  unsigned int v21; // r8d
  int v22; // r10d
  __int64 v23; // rax
  __int64 v24; // r8
  int PreferredMode; // r14d
  unsigned __int16 v26; // r12
  HDEV v27; // rsi
  __int64 v28; // rcx
  __int64 v29; // rdx
  unsigned __int16 v30; // ax
  __int64 v31; // rcx
  __int64 v32; // r13
  unsigned __int16 v33; // ax
  unsigned int v34; // ebx
  size_t v35; // rsi
  char *v36; // rcx
  char *v37; // rcx
  __int64 v38; // rax
  __int64 v39; // rbx
  int DevModeForLddmPath; // eax
  unsigned __int16 v41; // ax
  __int64 v42; // rcx
  __int64 *i; // rax
  __int64 v44; // r8
  __int64 v45; // rcx
  int v46; // eax
  unsigned __int16 v47; // [rsp+30h] [rbp-68h]
  __int64 v48; // [rsp+38h] [rbp-60h]
  unsigned __int8 v49; // [rsp+38h] [rbp-60h]
  PCUNICODE_STRING String1; // [rsp+58h] [rbp-40h] BYREF
  __int64 v51; // [rsp+60h] [rbp-38h] BYREF
  __int64 v52; // [rsp+68h] [rbp-30h] BYREF
  __int64 v54; // [rsp+C0h] [rbp+28h] BYREF
  va_list va; // [rsp+C0h] [rbp+28h]
  va_list va1; // [rsp+C8h] [rbp+30h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v54 = va_arg(va1, _QWORD);
  v4 = a4;
  DeviceFromName = 0LL;
  v9 = a3;
  v10 = v54;
  WdLogSingleEntry4(4LL, (__int64)a1, a2, a3, (unsigned int)v54);
  WdLogGlobalForLineNumber = 11135;
  if ( (v4 & 1) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  v48 = *(unsigned __int16 *)(v4 + 70);
  v47 = *(_WORD *)(v4 + 70);
  ProbeForWrite((volatile void *)v4, v48 + 220, 2u);
  if ( *(_WORD *)(v4 + 68) != 220 )
  {
    WdLogSingleEntry0(5LL);
    WdLogGlobalForLineNumber = 11154;
    return 3221225507LL;
  }
  if ( a1 )
  {
    String1 = 0LL;
    v13 = DrvProbeAndCaptureString(a1, (struct AUTO_FREE_STRING *)&String1);
    v14 = (char *)String1;
    if ( v13 >= 0 )
    {
      DeviceFromName = DrvGetDeviceFromName(String1);
    }
    if ( DeviceFromName && !*(_QWORD *)(DeviceFromName + 136) && (*(_DWORD *)(DeviceFromName + 160) & 0x6000008) == 0 )
    {
      DeviceFromName = 0LL;
    }
    if ( v14 )
    {
      GreDeleteFastMutex(v14);
    }
  }
  else if ( a2 )
  {
    DeviceFromName = *(_QWORD *)(a2 + 2568);
  }
  if ( !DeviceFromName )
  {
    PreferredMode = -1073741585;
    v26 = v48;
    goto LABEL_52;
  }
  switch ( a3 )
  {
    case 0xFFFFFFFD:
      PreferredMode = DrvGetPreferredMode((struct _devicemodeW *)v4, (struct tagGRAPHICS_DEVICE *)DeviceFromName, v11);
      v26 = v48;
      goto LABEL_52;
    case 0xFFFFFFFE:
      v38 = PALLOCMEM(0x100DBuLL, 1986356295LL, v11);
      v39 = v38;
      if ( !v38 )
      {
        PreferredMode = -1073741801;
        goto LABEL_54;
      }
      if ( (*(_DWORD *)(DeviceFromName + 160) & 0x800000) != 0 )
      {
        DevModeForLddmPath = DrvGetDevModeForLddmPath(
                               (struct tagGRAPHICS_DEVICE *)DeviceFromName,
                               -2,
                               (struct _devicemodeW *)v38,
                               0LL);
      }
      else
      {
        *(_DWORD *)(v38 + 68) = -8739;
        DevModeForLddmPath = DrvGetDisplayDriverParameters(DeviceFromName, (struct _devicemodeW *)v38, 0, 0LL);
      }
      PreferredMode = DevModeForLddmPath;
      if ( DevModeForLddmPath >= 0 )
      {
        v41 = *(_WORD *)(v39 + 70);
        if ( (unsigned __int16)v48 < v41 )
        {
          v41 = v48;
        }
        v26 = v41;
        memmove((void *)(v4 + 220), (const void *)(v39 + 220), v41);
        *(_OWORD *)v4 = *(_OWORD *)v39;
        *(_OWORD *)(v4 + 16) = *(_OWORD *)(v39 + 16);
        *(_OWORD *)(v4 + 32) = *(_OWORD *)(v39 + 32);
        *(_OWORD *)(v4 + 48) = *(_OWORD *)(v39 + 48);
        *(_OWORD *)(v4 + 64) = *(_OWORD *)(v39 + 64);
        *(_OWORD *)(v4 + 80) = *(_OWORD *)(v39 + 80);
        *(_OWORD *)(v4 + 96) = *(_OWORD *)(v39 + 96);
        *(_OWORD *)(v4 + 112) = *(_OWORD *)(v39 + 112);
        *(_OWORD *)(v4 + 128) = *(_OWORD *)(v39 + 128);
        *(_OWORD *)(v4 + 144) = *(_OWORD *)(v39 + 144);
        *(_OWORD *)(v4 + 160) = *(_OWORD *)(v39 + 160);
        *(_OWORD *)(v4 + 176) = *(_OWORD *)(v39 + 176);
        *(_OWORD *)(v4 + 192) = *(_OWORD *)(v39 + 192);
        *(_QWORD *)(v4 + 208) = *(_QWORD *)(v39 + 208);
        *(_DWORD *)(v4 + 216) = *(_DWORD *)(v39 + 216);
      }
      else
      {
        v26 = v48;
      }
      GreDeleteFastMutex((char *)v39);
LABEL_52:
      if ( !PreferredMode )
      {
        *(_WORD *)(v4 + 70) = v26;
      }
      goto LABEL_54;
    case 0xFFFFFFFF:
      SEMOBJSHARED<1>::SEMOBJSHARED<1>((HSEMAPHORE *)&v51);
      v23 = hdevEnumerate<1>(0LL);
      PreferredMode = -1073741585;
      v26 = v48;
      while ( 1 )
      {
        v27 = (HDEV)v23;
        if ( !v23 )
        {
          break;
        }
        v28 = *(_QWORD *)(v23 + 2568);
        if ( v28 == DeviceFromName && *(_DWORD *)(v23 + 12) )
        {
          LOBYTE(v54) = 0;
          if ( *(_DWORD *)(*(_QWORD *)(v23 + 2584) + 184LL) == 1 && (*(_DWORD *)(v28 + 160) & 0x800000) != 0 )
          {
            v46 = DrvGetDevModeForLddmPath((struct tagGRAPHICS_DEVICE *)DeviceFromName, -1, 0LL, (bool *)va);
            if ( v46 < 0 )
            {
              WdLogSingleEntry1(5LL, v46);
              WdLogGlobalForLineNumber = 11304;
            }
          }
          if ( (*(_DWORD *)(DeviceFromName + 160) & 0x4000000) != 0 && (*(_DWORD *)(DeviceFromName + 164) & 4) != 0 )
          {
            if ( (Feature_Vail__private_featureState & 0x10) == 0 )
            {
              v49 = Feature_Vail__private_featureState | 1;
              wil_details_FeatureReporting_ReportUsageToService(
                (__int64)&Feature_Vail__private_descriptor,
                Feature_Vail__private_featureState | 1,
                3,
                1LL);
              wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
                v49,
                3,
                (__int64)&Feature_Vail__private_descriptor);
            }
            LOBYTE(v54) = 1;
            v26 = v47;
          }
          v29 = *((_QWORD *)v27 + 323);
          v30 = *(_WORD *)(v29 + 70);
          if ( v26 < v30 )
          {
            v30 = v26;
          }
          v26 = v30;
          v47 = v30;
          memmove((void *)(v4 + 220), (const void *)(v29 + 220), v30);
          v31 = *((_QWORD *)v27 + 323);
          *(_OWORD *)v4 = *(_OWORD *)v31;
          *(_OWORD *)(v4 + 16) = *(_OWORD *)(v31 + 16);
          *(_OWORD *)(v4 + 32) = *(_OWORD *)(v31 + 32);
          *(_OWORD *)(v4 + 48) = *(_OWORD *)(v31 + 48);
          *(_OWORD *)(v4 + 64) = *(_OWORD *)(v31 + 64);
          *(_OWORD *)(v4 + 80) = *(_OWORD *)(v31 + 80);
          *(_OWORD *)(v4 + 96) = *(_OWORD *)(v31 + 96);
          *(_OWORD *)(v4 + 112) = *(_OWORD *)(v31 + 112);
          v31 += 128LL;
          *(_OWORD *)(v4 + 128) = *(_OWORD *)v31;
          *(_OWORD *)(v4 + 144) = *(_OWORD *)(v31 + 16);
          *(_OWORD *)(v4 + 160) = *(_OWORD *)(v31 + 32);
          *(_OWORD *)(v4 + 176) = *(_OWORD *)(v31 + 48);
          *(_OWORD *)(v4 + 192) = *(_OWORD *)(v31 + 64);
          *(_QWORD *)(v4 + 208) = *(_QWORD *)(v31 + 80);
          *(_DWORD *)(v4 + 216) = *(_DWORD *)(v31 + 88);
          if ( (_BYTE)v54 )
          {
            *(_DWORD *)(v4 + 184) = 64;
          }
          *(_DWORD *)(v4 + 72) &= 0xF9FFFFFF;
          PreferredMode = 0;
        }
        v23 = hdevEnumerate<1>(v27);
      }
      GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(
        (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
        v51,
        v24);
      goto LABEL_52;
  }
  if ( !IS_USERCRIT_OWNED_EXCLUSIVE() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 11359;
  }
  DrvBuildDevmodeList((struct tagGRAPHICS_DEVICE *)DeviceFromName, a3 == 0, 1LL);
  dmDisplayOrientation = 0;
  if ( (v10 & 4) == 0 )
  {
    if ( *(_WORD *)(W32GetUserSessionState(0LL, v15) + 56328) )
    {
      SEMOBJSHARED<1>::SEMOBJSHARED<1>((HSEMAPHORE *)&v52);
      for ( i = *(__int64 **)(*(_QWORD *)(W32GetSessionState(v42) + 88) + 3848LL); i; i = (__int64 *)*i )
      {
        if ( i[321] == DeviceFromName && *((_DWORD *)i + 3) )
        {
          v45 = i[323];
          if ( (*(_DWORD *)(v45 + 72) & 0x80u) != 0 )
          {
            dmDisplayOrientation = *(_DWORD *)(v45 + 84);
          }
          break;
        }
      }
      GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(
        (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
        v52,
        v44);
    }
    else
    {
      v18 = (struct _devicemodeW *)PALLOCMEM(0x100DBuLL, 1986356295LL, v17);
      v19 = v18;
      if ( v18 )
      {
        memset(v18, 0, sizeof(struct _devicemodeW));
        v19->dmSize = -8739;
        if ( (int)DrvGetDisplayDriverParameters(DeviceFromName, v19, 0, 0LL) >= 0 && (v19->dmFields & 0x80u) != 0 )
        {
          dmDisplayOrientation = v19->dmDisplayOrientation;
        }
        GreDeleteFastMutex((char *)v19);
      }
      v4 = a4;
    }
  }
  if ( *(_DWORD *)(DeviceFromName + 184) && *(_QWORD *)(DeviceFromName + 176) )
  {
    v20 = *(_DWORD *)(DeviceFromName + 188);
    if ( a3 >= v20 )
    {
      PreferredMode = -1073741584;
      v26 = v48;
      v32 = 0LL;
    }
    else if ( (v10 & 6) == 6 )
    {
      _mm_lfence();
      v32 = *(_QWORD *)(*(_QWORD *)(DeviceFromName + 192) + 16 * v9 + 8);
      PreferredMode = -1073741584;
      v26 = v47;
    }
    else
    {
      v21 = 0;
      v22 = 0;
      while ( v21 < v20 )
      {
        if ( ((v10 & 2) != 0 || !*(_DWORD *)(*(_QWORD *)(DeviceFromName + 192) + 16LL * v21))
          && ((v10 & 4) != 0
           || *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(DeviceFromName + 192) + 16LL * v21 + 8) + 84LL) == dmDisplayOrientation) )
        {
          if ( v22 == a3 )
          {
            _mm_lfence();
            v32 = *(_QWORD *)(*(_QWORD *)(DeviceFromName + 192) + 16LL * v21 + 8);
            PreferredMode = -1073741584;
            v26 = v47;
            goto LABEL_57;
          }
          ++v22;
        }
        ++v21;
      }
      PreferredMode = -1073741584;
      v26 = v48;
      v32 = 0LL;
    }
LABEL_57:
    if ( v32 )
    {
      v33 = *(_WORD *)(v32 + 70);
      if ( v26 < v33 )
      {
        v33 = v26;
      }
      v34 = v33;
      v26 = v33;
      v35 = 220LL;
      memset((void *)v4, 0, 0xDCuLL);
      memmove((void *)(v4 + 220), (const void *)(v32 + *(unsigned __int16 *)(v32 + 68)), v34);
      if ( *(_WORD *)(v32 + 68) <= 0xDCu )
      {
        v35 = *(unsigned __int16 *)(v32 + 68);
      }
      memmove((void *)v4, (const void *)v32, v35);
      if ( (*(_DWORD *)(DeviceFromName + 160) & 0x800000) != 0 && *(_DWORD *)(v32 + 184) == 1 )
      {
        *(_DWORD *)(v4 + 184) = 64;
      }
      PreferredMode = 0;
    }
    if ( PreferredMode == -1073741584 )
    {
      *(_DWORD *)(DeviceFromName + 184) = 0;
      v36 = *(char **)(DeviceFromName + 176);
      if ( v36 )
      {
        GreDeleteFastMutex(v36);
        *(_QWORD *)(DeviceFromName + 176) = 0LL;
      }
      v37 = *(char **)(DeviceFromName + 192);
      if ( v37 )
      {
        GreDeleteFastMutex(v37);
        *(_QWORD *)(DeviceFromName + 192) = 0LL;
      }
      *(_DWORD *)(DeviceFromName + 188) = 0;
    }
    goto LABEL_52;
  }
  WdLogSingleEntry0(5LL);
  WdLogGlobalForLineNumber = 11447;
  PreferredMode = -1073741823;
LABEL_54:
  WdLogSingleEntry1(5LL, PreferredMode);
  WdLogGlobalForLineNumber = 11573;
  return (unsigned int)PreferredMode;
}
