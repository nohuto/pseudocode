/*
 * XREFs of rimFindMonitorForDigitizerWithQDCData
 * Callers:
 *     RIMEnableMonitorMappingForDevice
 *     RIMFindMonitorForDigitizer
 *     RIMIDECreatePointerDeviceInfo
 *     rimInUserCritCreatePointerDeviceInfo
 *     RIMOnDisplayStateChange
 * Callees:
 *     ?DrvDisplayConfigGetDeviceInfoInternal@@YAJPEAUDISPLAYCONFIG_DEVICE_INFO_HEADER@@_N@Z
 *     __security_check_cookie
 *     _wcsnicmp
 *     DrvDxgkGetMonitorDeviceObject
 *     isChildPartition
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMGetContainerId
 *     RIMGetDisplayMonitor
 *     RIMGetPanelId
 *     UserLogError
 *     wcsnlen
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall rimFindMonitorForDigitizerWithQDCData(__int64 a1, __int64 a2, _DWORD *a3)
{
  _DWORD *v3; // r12
  __int64 v4; // r13
  __int64 v5; // rbx
  __int64 v6; // rdi
  __int64 v7; // r11
  __int64 v8; // r9
  int v9; // r10d
  int v10; // esi
  unsigned int v11; // r15d
  _QWORD *v12; // r14
  __int64 v13; // rcx
  __int64 v14; // rsi
  __int64 v15; // rdx
  __int64 v16; // rsi
  __int64 v17; // rcx
  ULONG v18; // r8d
  __int64 v19; // rcx
  unsigned __int16 *v20; // rax
  int v21; // ecx
  int v22; // edx
  unsigned __int16 *v23; // rax
  int v24; // ecx
  int v25; // edx
  __int64 v26; // rax
  __int64 v27; // rcx
  int v28; // esi
  int v29; // eax
  _DWORD *v30; // rdx
  int v31; // eax
  int v32; // eax
  __int64 v33; // rcx
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // r8
  char v37; // di
  char v38; // si
  __int64 UserSessionState; // rax
  int v40; // [rsp+40h] [rbp-C0h]
  int v41; // [rsp+44h] [rbp-BCh]
  int v42; // [rsp+4Ch] [rbp-B4h]
  int v43; // [rsp+50h] [rbp-B0h]
  __int64 v44; // [rsp+58h] [rbp-A8h]
  __int64 v45; // [rsp+70h] [rbp-90h]
  _DEVICE_OBJECT *v46; // [rsp+78h] [rbp-88h] BYREF
  _QWORD *v47; // [rsp+80h] [rbp-80h]
  __int64 v48; // [rsp+88h] [rbp-78h]
  __int64 v49; // [rsp+90h] [rbp-70h]
  __int64 v50; // [rsp+98h] [rbp-68h]
  PVOID Object; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v52; // [rsp+A8h] [rbp-58h]
  __int64 v53; // [rsp+B0h] [rbp-50h]
  __int64 *v54; // [rsp+B8h] [rbp-48h] BYREF
  struct DISPLAYCONFIG_DEVICE_INFO_HEADER v55; // [rsp+C0h] [rbp-40h] BYREF
  _DWORD v56[3]; // [rsp+D4h] [rbp-2Ch] BYREF
  __int128 v57; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v58; // [rsp+F0h] [rbp-10h]
  struct DISPLAYCONFIG_DEVICE_INFO_HEADER v59; // [rsp+100h] [rbp+0h] BYREF
  _WORD v60[206]; // [rsp+114h] [rbp+14h] BYREF
  wchar_t Src[64]; // [rsp+2B0h] [rbp+1B0h] BYREF

  v3 = a3;
  v4 = a2;
  v5 = a1;
  v6 = 0LL;
  v54 = 0LL;
  if ( !*(_DWORD *)(a1 + 1360) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 829);
  }
  if ( !v4 )
  {
    goto LABEL_94;
  }
  a1 = 0LL;
  v49 = 0LL;
  v50 = 0LL;
  v7 = 0LL;
  v48 = 0LL;
  v8 = 0LL;
  v53 = 0LL;
  v9 = 0;
  v52 = 0LL;
  v10 = 0;
  v44 = 0LL;
  v11 = 0;
  v41 = 0;
  v42 = 0;
  v43 = 0;
  v40 = 0;
  v12 = (_QWORD *)(v4 + 8);
  v47 = (_QWORD *)(v4 + 8);
  v45 = 0LL;
  v58 = 0LL;
  while ( v11 < *(_DWORD *)v4 )
  {
    if ( (*(_DWORD *)(v5 + 168) & 0x40) != 0 )
    {
      if ( !isChildPartition(a1, a2, 0LL) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 859);
        v47 = v12;
      }
      v13 = *v12;
      memset(v56, 0, sizeof(v56));
      v55.size = 32;
      v14 = 216LL * v11;
      v55.adapterId = *(LUID *)(v14 + v13 + 16);
      v55.id = *(_DWORD *)(v14 + v13 + 28);
      v55.type = -24;
      if ( (int)DrvDisplayConfigGetDeviceInfoInternal(&v55, 0) >= 0
        && *(_DWORD *)(v5 + 1892) == v56[0]
        && __PAIR64__(*(_DWORD *)(v5 + 1904), *(_DWORD *)(v5 + 1896)) == *(_QWORD *)&v56[1] )
      {
        a1 = v45;
        v8 = v44;
        v9 = v42;
        v7 = v48;
        v6 = v14 + *v47;
        v10 = v40;
        break;
      }
    }
    Object = 0LL;
    v46 = 0LL;
    v57 = 0LL;
    memset(Src, 0, 0x72uLL);
    v15 = *v12;
    v16 = 216LL * v11;
    v17 = *v12 + 16LL;
    v47 = v12;
    if ( (int)DrvDxgkGetMonitorDeviceObject(v16 + v17, *(_DWORD *)(v16 + v15 + 28), (__int64)&Object, (__int64)&v46) >= 0 )
    {
      if ( (int)RIMGetContainerId(v46, &v57, 0LL) < 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 903);
      }
      RIMGetPanelId(v46, Src, v18);
      ObfDereferenceObject(Object);
    }
    memset(v60, 0, 0x190uLL);
    v19 = *v12;
    v59.adapterId = *(LUID *)(v16 + *v12 + 16);
    v59.id = *(_DWORD *)(v16 + v19 + 28);
    v59.type = DISPLAYCONFIG_DEVICE_INFO_GET_TARGET_NAME;
    v59.size = 420;
    if ( (int)DrvDisplayConfigGetDeviceInfoInternal(&v59, 0) >= 0 && v60[72] )
    {
      v20 = &v60[72];
      do
      {
        v21 = *(unsigned __int16 *)((char *)v20 + v5 + 1636 - (_QWORD)&v60[72]);
        v22 = *v20 - v21;
        if ( v22 )
        {
          break;
        }
        ++v20;
      }
      while ( v21 );
      if ( !v22 )
      {
        if ( v49 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 935);
        }
        v49 = v16 + *v12;
      }
      v23 = &v60[72];
      do
      {
        v24 = *(unsigned __int16 *)((char *)v23 + v5 + 1380 - (_QWORD)&v60[72]);
        v25 = *v23 - v24;
        if ( v25 )
        {
          break;
        }
        ++v23;
      }
      while ( v24 );
      if ( !v25 )
      {
        if ( v50 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 941);
        }
        v50 = v16 + *v12;
      }
    }
    v26 = *(_QWORD *)(v5 + 2144) - v57;
    if ( !v26 )
    {
      v26 = *(_QWORD *)(v5 + 2152) - *((_QWORD *)&v57 + 1);
    }
    if ( !v26 )
    {
      v27 = v58 - *(_QWORD *)(v5 + 2144);
      if ( (_QWORD)v58 == *(_QWORD *)(v5 + 2144) )
      {
        v27 = *((_QWORD *)&v58 + 1) - *(_QWORD *)(v5 + 2152);
      }
      if ( v27 )
      {
        ++v43;
        v52 = *(_QWORD *)(v4 + 8) + 216LL * v11;
      }
    }
    v28 = wcsnlen((const wchar_t *)(v5 + 2164), 0x39uLL);
    v29 = wcsnlen(Src, 0x39uLL);
    if ( !v28 || !v29 || v28 != v29 )
    {
      v10 = v40;
LABEL_46:
      v8 = v44;
      goto LABEL_47;
    }
    v10 = v40;
    if ( wcsnicmp((const wchar_t *)(v5 + 2164), Src, 0x39uLL) )
    {
      goto LABEL_46;
    }
    v8 = *(_QWORD *)(v4 + 8) + 216LL * v11;
    v10 = v40 + 1;
    v44 = v8;
    ++v40;
LABEL_47:
    if ( *(_DWORD *)(v5 + 1376) == 6 )
    {
      v30 = (_DWORD *)(*(_QWORD *)(v4 + 8) + 216LL * v11);
      if ( *(_DWORD *)(v5 + 1892) == v30[4] && *(_DWORD *)(v5 + 1896) == v30[5] && *(_DWORD *)(v5 + 1900) == v30[6] )
      {
        v6 = *(_QWORD *)(v4 + 8) + 216LL * v11;
      }
    }
    a2 = *(_QWORD *)(v4 + 8);
    v31 = *(_DWORD *)(a2 + 216LL * v11 + 80);
    if ( v31 == 0x80000000 || v31 == 11 || v31 == 13 )
    {
      ++v41;
      v7 = a2 + 216LL * v11;
      v9 = v42;
      v48 = v7;
    }
    else
    {
      v7 = v48;
      v9 = ++v42;
      v53 = a2 + 216LL * v11;
    }
    a1 = v45;
    if ( !v45 )
    {
      if ( *(_DWORD *)(216LL * v11 + a2 + 116) || *(_DWORD *)(216LL * v11 + a2 + 120) )
      {
        a1 = 0LL;
      }
      else
      {
        a1 = a2 + 216LL * v11;
        v45 = a1;
      }
    }
    ++v11;
    v12 = (_QWORD *)(v4 + 8);
  }
  if ( v3 )
  {
    *v3 = 0;
    if ( v9 )
    {
      *v3 = 1;
    }
  }
  if ( v6 )
  {
LABEL_89:
    if ( !(unsigned int)RIMGetDisplayMonitor(v6, (unsigned int *)v4, &v54) )
    {
      goto LABEL_94;
    }
    if ( v54 )
    {
      v33 = *v54;
    }
    else
    {
      v33 = 0LL;
    }
    *(_QWORD *)(v5 + 1368) = v33;
    *(_QWORD *)(v5 + 1892) = *(_QWORD *)(v6 + 16);
    *(_DWORD *)(v5 + 1904) = *(_DWORD *)(v6 + 28);
    *(_DWORD *)(v5 + 1900) = *(_DWORD *)(v6 + 24);
    goto LABEL_106;
  }
  a2 = v49;
  if ( v49 )
  {
    v6 = v49;
    *(_DWORD *)(v5 + 1376) = 5;
    goto LABEL_89;
  }
  a3 = (_DWORD *)v50;
  if ( v50 )
  {
    v6 = v50;
    *(_DWORD *)(v5 + 1376) = 1;
    goto LABEL_89;
  }
  if ( v8 && v10 == 1 )
  {
    v6 = v8;
    goto LABEL_74;
  }
  if ( v52 && v43 == 1 )
  {
    v6 = v52;
    goto LABEL_74;
  }
  v32 = *(_DWORD *)(v5 + 2160);
  if ( v32 )
  {
    if ( v32 != 1 || !v53 || v9 != 1 )
    {
      goto LABEL_86;
    }
    v6 = v53;
LABEL_74:
    *(_DWORD *)(v5 + 1376) = 2;
    goto LABEL_89;
  }
  if ( v7 && v41 == 1 )
  {
    v6 = v7;
    goto LABEL_74;
  }
LABEL_86:
  if ( a1 )
  {
    *(_DWORD *)(v5 + 1376) = 3;
    v6 = a1;
    if ( v3 )
    {
      UserLogError(-2147483385);
    }
    goto LABEL_89;
  }
LABEL_94:
  if ( v3 )
  {
    UserLogError(-2147483385);
  }
  v35 = *(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 44480);
  if ( *(_QWORD *)(v35 + 104) )
  {
    v33 = **(_QWORD **)(*(_QWORD *)(W32GetUserSessionState(v35, v34, v36) + 44480) + 104LL);
  }
  else
  {
    v33 = 0LL;
  }
  *(_QWORD *)(v5 + 1368) = v33;
  *(_DWORD *)(v5 + 1376) = 4;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v37 = 1, WPP_GLOBAL_Control->Level < 3u) )
  {
    v37 = 0;
  }
  v38 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v37 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(v33, WPP_GLOBAL_Control, v36);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v37,
      v38,
      *(void **)(UserSessionState + 20520),
      3u,
      1u,
      0xBu,
      &WPP_3013c9feaa54344176ed1677cf3da11c_Traceguids);
    v33 = *(_QWORD *)(v5 + 1368);
  }
LABEL_106:
  if ( !v33 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1122);
  }
}
