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
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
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
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  int v15; // eax
  char *v16; // rbx
  __int64 v17; // rdx
  DWORD dmDisplayOrientation; // r14d
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // r9
  struct _devicemodeW *v22; // rax
  struct _devicemodeW *v23; // r15
  unsigned int v24; // r9d
  unsigned int v25; // r8d
  int v26; // r10d
  __int64 v27; // rdx
  __int64 v28; // r8
  __int64 v29; // r9
  __int64 v30; // rax
  __int64 v31; // rdx
  __int64 v32; // r8
  __int64 v33; // r9
  int PreferredMode; // r14d
  unsigned __int16 v35; // r12
  HDEV v36; // rsi
  __int64 v37; // rcx
  __int64 v38; // rdx
  unsigned __int16 v39; // ax
  __int64 v40; // rcx
  __int64 v41; // r13
  unsigned __int16 v42; // ax
  unsigned int v43; // ebx
  size_t v44; // rsi
  char *v45; // rcx
  char *v46; // rcx
  __int64 v47; // rax
  __int64 v48; // rbx
  int DevModeForLddmPath; // eax
  unsigned __int16 v50; // ax
  __int64 v51; // rdx
  __int64 v52; // rcx
  __int64 v53; // r8
  __int64 v54; // r9
  __int64 *i; // rax
  __int64 v56; // r8
  __int64 v57; // rcx
  int v58; // eax
  unsigned __int16 v59; // [rsp+30h] [rbp-68h]
  __int64 v60; // [rsp+38h] [rbp-60h]
  unsigned __int8 v61; // [rsp+38h] [rbp-60h]
  PCUNICODE_STRING String1; // [rsp+58h] [rbp-40h] BYREF
  __int64 v63; // [rsp+60h] [rbp-38h] BYREF
  __int64 v64; // [rsp+68h] [rbp-30h] BYREF
  __int64 v66; // [rsp+C0h] [rbp+28h] BYREF
  va_list va; // [rsp+C0h] [rbp+28h]
  va_list va1; // [rsp+C8h] [rbp+30h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v66 = va_arg(va1, _QWORD);
  v4 = a4;
  DeviceFromName = 0LL;
  v9 = a3;
  v10 = v66;
  WdLogSingleEntry4(4LL, (__int64)a1, a2, a3, (unsigned int)v66);
  WdLogGlobalForLineNumber = 11135;
  if ( (v4 & 1) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  v60 = *(unsigned __int16 *)(v4 + 70);
  v59 = *(_WORD *)(v4 + 70);
  ProbeForWrite((volatile void *)v4, v60 + 220, 2u);
  if ( *(_WORD *)(v4 + 68) != 220 )
  {
    WdLogSingleEntry0(5LL);
    WdLogGlobalForLineNumber = 11154;
    return 3221225507LL;
  }
  if ( a1 )
  {
    String1 = 0LL;
    v15 = DrvProbeAndCaptureString(a1, (struct AUTO_FREE_STRING *)&String1);
    v16 = (char *)String1;
    if ( v15 >= 0 )
    {
      DeviceFromName = DrvGetDeviceFromName(String1, v11, v12, v13);
    }
    if ( DeviceFromName && !*(_QWORD *)(DeviceFromName + 136) && (*(_DWORD *)(DeviceFromName + 160) & 0x6000008) == 0 )
    {
      DeviceFromName = 0LL;
    }
    if ( v16 )
    {
      GreDeleteFastMutex(v16);
    }
  }
  else if ( a2 )
  {
    DeviceFromName = *(_QWORD *)(a2 + 2568);
  }
  if ( !DeviceFromName )
  {
    PreferredMode = -1073741585;
    v35 = v60;
    goto LABEL_52;
  }
  switch ( a3 )
  {
    case 0xFFFFFFFD:
      PreferredMode = DrvGetPreferredMode((struct _devicemodeW *)v4, (struct tagGRAPHICS_DEVICE *)DeviceFromName, v12);
      v35 = v60;
      goto LABEL_52;
    case 0xFFFFFFFE:
      v47 = PALLOCMEM(0x100DBuLL, 1986356295LL, v12);
      v48 = v47;
      if ( !v47 )
      {
        PreferredMode = -1073741801;
        goto LABEL_54;
      }
      if ( (*(_DWORD *)(DeviceFromName + 160) & 0x800000) != 0 )
      {
        DevModeForLddmPath = DrvGetDevModeForLddmPath(
                               (struct tagGRAPHICS_DEVICE *)DeviceFromName,
                               -2,
                               (struct _devicemodeW *)v47,
                               0LL);
      }
      else
      {
        *(_DWORD *)(v47 + 68) = -8739;
        DevModeForLddmPath = DrvGetDisplayDriverParameters(DeviceFromName, (struct _devicemodeW *)v47, 0, 0LL);
      }
      PreferredMode = DevModeForLddmPath;
      if ( DevModeForLddmPath >= 0 )
      {
        v50 = *(_WORD *)(v48 + 70);
        if ( (unsigned __int16)v60 < v50 )
        {
          v50 = v60;
        }
        v35 = v50;
        memmove((void *)(v4 + 220), (const void *)(v48 + 220), v50);
        *(_OWORD *)v4 = *(_OWORD *)v48;
        *(_OWORD *)(v4 + 16) = *(_OWORD *)(v48 + 16);
        *(_OWORD *)(v4 + 32) = *(_OWORD *)(v48 + 32);
        *(_OWORD *)(v4 + 48) = *(_OWORD *)(v48 + 48);
        *(_OWORD *)(v4 + 64) = *(_OWORD *)(v48 + 64);
        *(_OWORD *)(v4 + 80) = *(_OWORD *)(v48 + 80);
        *(_OWORD *)(v4 + 96) = *(_OWORD *)(v48 + 96);
        *(_OWORD *)(v4 + 112) = *(_OWORD *)(v48 + 112);
        *(_OWORD *)(v4 + 128) = *(_OWORD *)(v48 + 128);
        *(_OWORD *)(v4 + 144) = *(_OWORD *)(v48 + 144);
        *(_OWORD *)(v4 + 160) = *(_OWORD *)(v48 + 160);
        *(_OWORD *)(v4 + 176) = *(_OWORD *)(v48 + 176);
        *(_OWORD *)(v4 + 192) = *(_OWORD *)(v48 + 192);
        *(_QWORD *)(v4 + 208) = *(_QWORD *)(v48 + 208);
        *(_DWORD *)(v4 + 216) = *(_DWORD *)(v48 + 216);
      }
      else
      {
        v35 = v60;
      }
      GreDeleteFastMutex((char *)v48);
LABEL_52:
      if ( !PreferredMode )
      {
        *(_WORD *)(v4 + 70) = v35;
      }
      goto LABEL_54;
    case 0xFFFFFFFF:
      SEMOBJSHARED<1>::SEMOBJSHARED<1>((HSEMAPHORE *)&v63, v11, v12, v13);
      v30 = hdevEnumerate<1>(0LL, v27, v28, v29);
      PreferredMode = -1073741585;
      v35 = v60;
      while ( 1 )
      {
        v36 = (HDEV)v30;
        if ( !v30 )
        {
          break;
        }
        v37 = *(_QWORD *)(v30 + 2568);
        if ( v37 == DeviceFromName && *(_DWORD *)(v30 + 12) )
        {
          LOBYTE(v66) = 0;
          if ( *(_DWORD *)(*(_QWORD *)(v30 + 2584) + 184LL) == 1 && (*(_DWORD *)(v37 + 160) & 0x800000) != 0 )
          {
            v58 = DrvGetDevModeForLddmPath((struct tagGRAPHICS_DEVICE *)DeviceFromName, -1, 0LL, (bool *)va);
            if ( v58 < 0 )
            {
              WdLogSingleEntry1(5LL, v58);
              WdLogGlobalForLineNumber = 11304;
            }
          }
          if ( (*(_DWORD *)(DeviceFromName + 160) & 0x4000000) != 0 && (*(_DWORD *)(DeviceFromName + 164) & 4) != 0 )
          {
            if ( (Feature_Vail__private_featureState & 0x10) == 0 )
            {
              v61 = Feature_Vail__private_featureState | 1;
              wil_details_FeatureReporting_ReportUsageToService(
                (__int64)&Feature_Vail__private_descriptor,
                Feature_Vail__private_featureState | 1,
                3,
                1LL);
              wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
                v61,
                3,
                (__int64)&Feature_Vail__private_descriptor);
            }
            LOBYTE(v66) = 1;
            v35 = v59;
          }
          v38 = *((_QWORD *)v36 + 323);
          v39 = *(_WORD *)(v38 + 70);
          if ( v35 < v39 )
          {
            v39 = v35;
          }
          v35 = v39;
          v59 = v39;
          memmove((void *)(v4 + 220), (const void *)(v38 + 220), v39);
          v40 = *((_QWORD *)v36 + 323);
          *(_OWORD *)v4 = *(_OWORD *)v40;
          *(_OWORD *)(v4 + 16) = *(_OWORD *)(v40 + 16);
          *(_OWORD *)(v4 + 32) = *(_OWORD *)(v40 + 32);
          *(_OWORD *)(v4 + 48) = *(_OWORD *)(v40 + 48);
          *(_OWORD *)(v4 + 64) = *(_OWORD *)(v40 + 64);
          *(_OWORD *)(v4 + 80) = *(_OWORD *)(v40 + 80);
          *(_OWORD *)(v4 + 96) = *(_OWORD *)(v40 + 96);
          v31 = v4 + 128;
          *(_OWORD *)(v4 + 112) = *(_OWORD *)(v40 + 112);
          v40 += 128LL;
          *(_OWORD *)(v4 + 128) = *(_OWORD *)v40;
          *(_OWORD *)(v4 + 144) = *(_OWORD *)(v40 + 16);
          *(_OWORD *)(v4 + 160) = *(_OWORD *)(v40 + 32);
          *(_OWORD *)(v4 + 176) = *(_OWORD *)(v40 + 48);
          *(_OWORD *)(v4 + 192) = *(_OWORD *)(v40 + 64);
          *(_QWORD *)(v4 + 208) = *(_QWORD *)(v40 + 80);
          *(_DWORD *)(v4 + 216) = *(_DWORD *)(v40 + 88);
          if ( (_BYTE)v66 )
          {
            *(_DWORD *)(v4 + 184) = 64;
          }
          *(_DWORD *)(v4 + 72) &= 0xF9FFFFFF;
          PreferredMode = 0;
        }
        v30 = hdevEnumerate<1>(v36, v31, v32, v33);
      }
      GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(
        (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
        v63,
        v32);
      goto LABEL_52;
  }
  if ( (unsigned int)GET_USERCRIT_DISPOSITION() != 2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 11359;
  }
  DrvBuildDevmodeList((struct tagGRAPHICS_DEVICE *)DeviceFromName, a3 == 0, 1LL);
  dmDisplayOrientation = 0;
  if ( (v10 & 4) == 0 )
  {
    if ( *(_WORD *)(W32GetUserSessionState(0LL, v17) + 56328) )
    {
      SEMOBJSHARED<1>::SEMOBJSHARED<1>((HSEMAPHORE *)&v64, v19, v20, v21);
      for ( i = *(__int64 **)(*(_QWORD *)(W32GetSessionState(v52, v51, v53, v54) + 88) + 3848LL); i; i = (__int64 *)*i )
      {
        if ( i[321] == DeviceFromName && *((_DWORD *)i + 3) )
        {
          v57 = i[323];
          if ( (*(_DWORD *)(v57 + 72) & 0x80u) != 0 )
          {
            dmDisplayOrientation = *(_DWORD *)(v57 + 84);
          }
          break;
        }
      }
      GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(
        (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
        v64,
        v56);
    }
    else
    {
      v22 = (struct _devicemodeW *)PALLOCMEM(0x100DBuLL, 1986356295LL, v20);
      v23 = v22;
      if ( v22 )
      {
        memset(v22, 0, sizeof(struct _devicemodeW));
        v23->dmSize = -8739;
        if ( (int)DrvGetDisplayDriverParameters(DeviceFromName, v23, 0, 0LL) >= 0 && (v23->dmFields & 0x80u) != 0 )
        {
          dmDisplayOrientation = v23->dmDisplayOrientation;
        }
        GreDeleteFastMutex((char *)v23);
      }
      v4 = a4;
    }
  }
  if ( *(_DWORD *)(DeviceFromName + 184) && *(_QWORD *)(DeviceFromName + 176) )
  {
    v24 = *(_DWORD *)(DeviceFromName + 188);
    if ( a3 >= v24 )
    {
      PreferredMode = -1073741584;
      v35 = v60;
      v41 = 0LL;
    }
    else if ( (v10 & 6) == 6 )
    {
      _mm_lfence();
      v41 = *(_QWORD *)(*(_QWORD *)(DeviceFromName + 192) + 16 * v9 + 8);
      PreferredMode = -1073741584;
      v35 = v59;
    }
    else
    {
      v25 = 0;
      v26 = 0;
      while ( v25 < v24 )
      {
        if ( ((v10 & 2) != 0 || !*(_DWORD *)(*(_QWORD *)(DeviceFromName + 192) + 16LL * v25))
          && ((v10 & 4) != 0
           || *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(DeviceFromName + 192) + 16LL * v25 + 8) + 84LL) == dmDisplayOrientation) )
        {
          if ( v26 == a3 )
          {
            _mm_lfence();
            v41 = *(_QWORD *)(*(_QWORD *)(DeviceFromName + 192) + 16LL * v25 + 8);
            PreferredMode = -1073741584;
            v35 = v59;
            goto LABEL_57;
          }
          ++v26;
        }
        ++v25;
      }
      PreferredMode = -1073741584;
      v35 = v60;
      v41 = 0LL;
    }
LABEL_57:
    if ( v41 )
    {
      v42 = *(_WORD *)(v41 + 70);
      if ( v35 < v42 )
      {
        v42 = v35;
      }
      v43 = v42;
      v35 = v42;
      v44 = 220LL;
      memset((void *)v4, 0, 0xDCuLL);
      memmove((void *)(v4 + 220), (const void *)(v41 + *(unsigned __int16 *)(v41 + 68)), v43);
      if ( *(_WORD *)(v41 + 68) <= 0xDCu )
      {
        v44 = *(unsigned __int16 *)(v41 + 68);
      }
      memmove((void *)v4, (const void *)v41, v44);
      if ( (*(_DWORD *)(DeviceFromName + 160) & 0x800000) != 0 && *(_DWORD *)(v41 + 184) == 1 )
      {
        *(_DWORD *)(v4 + 184) = 64;
      }
      PreferredMode = 0;
    }
    if ( PreferredMode == -1073741584 )
    {
      *(_DWORD *)(DeviceFromName + 184) = 0;
      v45 = *(char **)(DeviceFromName + 176);
      if ( v45 )
      {
        GreDeleteFastMutex(v45);
        *(_QWORD *)(DeviceFromName + 176) = 0LL;
      }
      v46 = *(char **)(DeviceFromName + 192);
      if ( v46 )
      {
        GreDeleteFastMutex(v46);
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
