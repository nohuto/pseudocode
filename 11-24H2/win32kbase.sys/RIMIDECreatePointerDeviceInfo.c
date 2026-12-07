/*
 * XREFs of RIMIDECreatePointerDeviceInfo
 * Callers:
 *     RIMIDECreateHIDDesc
 * Callees:
 *     ?AddProcessor@CPTPProcessorFactory@@SAJPEAUtagHID_POINTER_DEVICE_INFO@@@Z
 *     ?RemoveProcessor@CPTPProcessorFactory@@SAXPEAUtagHID_POINTER_DEVICE_INFO@@@Z
 *     ?RIMIDESetPointerDeviceType@@YAXPEAUtagHID_POINTER_DEVICE_INFO@@PEAUtagHIDDESC@@@Z
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     __security_check_cookie
 *     DrvGetWDDMAdapterInfo
 *     Feature_1710207290__private_IsEnabledDeviceUsageNoInline
 *     GreDeleteFastMutex
 *     HMValidateSharedHandleNoRip
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RawInputManagerDeviceObjectResolveHandle
 *     RIMCmAllocPointerDeviceContacts
 *     RIMCmFreePointerDeviceContacts
 *     rimFindMonitorForDigitizerWithQDCData
 *     RIMFreeQDCActivePathsData
 *     RIMGetButtonsSupported
 *     RIMGetDeviceLocationInfo
 *     RIMGetDeviceObjectPointer
 *     RIMGetMonitorPhysicalSize
 *     RIMGetPropertyCount
 *     RIMGetQDCActivePathsData
 *     RIMGetVirtualDesktopPhysicalSize
 *     rimIDECheckConfidenceSupport
 *     RIMIDECheckScanTimeSupport
 *     RIMIDEPopulateExtendedPointerDeviceProperties
 *     RIMInitializeDeadzone
 *     RIMIsParallelDevice
 *     RIMIsRunningOnDesktop
 *     RIMPopulatePointerDevice
 *     RIMReadDigitizerToMonitorMappings
 *     RIMRetrieveLinkCollection
 *     RIMSetDeviceOutputConfig
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_dd
 *     WPP_RECORDER_AND_TRACE_SF_DDD
 */

__int64 __fastcall RIMIDECreatePointerDeviceInfo(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int128 v5; // xmm0
  unsigned int v6; // edi
  __int128 v7; // xmm1
  __int128 v10; // xmm0
  _DEVICE_OBJECT *v11; // rbx
  __int128 v12; // xmm1
  _QWORD *v13; // r13
  __int64 v14; // rsi
  BOOL v15; // r14d
  char *v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // r8
  struct tagHIDDESC *v19; // rdx
  int v20; // eax
  struct tagHIDDESC *v21; // r12
  __int64 v22; // rax
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v24; // r8
  __int64 v25; // rdx
  unsigned int v26; // ebx
  unsigned int v27; // eax
  char v28; // r14
  char v29; // r12
  __int64 UserSessionState; // rax
  __int64 v31; // r12
  __int64 v32; // rdx
  unsigned int *v33; // rbx
  __int64 v34; // r8
  __int64 v35; // rcx
  __int64 *v36; // rax
  __int64 v37; // rax
  __int64 v38; // rax
  int v39; // edx
  __int64 v40; // rax
  struct tagHIDDESC *v41; // r14
  char v42; // r14
  __int64 v43; // rax
  char v44; // bl
  char v45; // r14
  __int64 v46; // rax
  char v47; // r12
  char v48; // r13
  int v49; // ebx
  __int64 v50; // rax
  int v51; // eax
  PVOID v52; // r13
  const UNICODE_STRING *v53; // rcx
  int v54; // ecx
  __int64 v55; // rax
  __int64 v56; // r8
  __int128 *v57; // rax
  __int64 v58; // rdx
  __int64 v59; // r8
  _QWORD *v60; // rsi
  _QWORD *v61; // rdx
  __int64 v62; // rax
  char *v63; // rcx
  __int64 v64; // rdx
  __int64 v65; // r8
  char *v66; // rcx
  ULONG v68; // [rsp+60h] [rbp-A0h] BYREF
  char v69; // [rsp+64h] [rbp-9Ch]
  PDEVICE_OBJECT v70; // [rsp+68h] [rbp-98h] BYREF
  __int64 v71; // [rsp+70h] [rbp-90h]
  unsigned int v72; // [rsp+78h] [rbp-88h] BYREF
  struct tagHIDDESC *v73; // [rsp+80h] [rbp-80h]
  __int64 v74; // [rsp+88h] [rbp-78h]
  PVOID Object[2]; // [rsp+90h] [rbp-70h] BYREF
  PVOID v76; // [rsp+A0h] [rbp-60h] BYREF
  HANDLE Handle; // [rsp+A8h] [rbp-58h] BYREF
  _OWORD v78[3]; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v79; // [rsp+E0h] [rbp-20h]
  __int128 v80; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v81; // [rsp+100h] [rbp+0h] BYREF

  v5 = *(_OWORD *)(a4 + 40);
  v6 = 0;
  v71 = a1;
  v7 = *(_OWORD *)(a4 + 56);
  v78[0] = v5;
  v10 = *(_OWORD *)(a4 + 72);
  v11 = 0LL;
  v74 = a3;
  v78[1] = v7;
  v12 = *(_OWORD *)(a4 + 88);
  *(_QWORD *)&v81 = a5;
  v78[2] = v10;
  v73 = (struct tagHIDDESC *)a4;
  v80 = 0LL;
  v13 = 0LL;
  Object[0] = 0LL;
  v76 = 0LL;
  v70 = 0LL;
  Handle = 0LL;
  v79 = v12;
  v14 = Win32AllocPoolZInitImpl(256LL, 0x518uLL, 1668313938LL);
  v15 = v14 == 0;
  if ( *((_DWORD *)v73 + 10) == 851969 && !RIMIsRunningOnDesktop((__int64)v73, 1LL, 13LL) )
  {
    goto LABEL_7;
  }
  if ( v14 )
  {
    v16 = *(char **)(a2 + 1352);
    if ( v16 )
    {
      if ( (int)RawInputManagerDeviceObjectResolveHandle(v16, 3u, 1, Object) < 0 )
      {
        *(_QWORD *)(a2 + 1352) = 0LL;
LABEL_7:
        v15 = 1;
        goto LABEL_21;
      }
      v13 = Object[0];
      if ( (int)RIMGetDeviceObjectPointer((UNICODE_STRING *)((char *)Object[0] + 264), v17, v18, &Handle, &v76, &v70) < 0 )
      {
        goto LABEL_7;
      }
      v11 = v70;
    }
    *(_DWORD *)(v14 + 368) |= 8u;
    v19 = v73;
    *(_QWORD *)(v14 + 936) = v14 + 928;
    *(_QWORD *)(v14 + 928) = v14 + 928;
    RIMIDESetPointerDeviceType((struct tagHID_POINTER_DEVICE_INFO *)v14, v19);
    rimIDECheckConfidenceSupport(v14, *((_HIDP_PREPARSED_DATA **)v73 + 2));
    if ( !*(_DWORD *)(a3 + 12) )
    {
      v68 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 213);
    }
    v20 = *(_DWORD *)(a3 + 12);
    v21 = v73;
    *(_DWORD *)(v14 + 364) = v20;
    if ( v20 == 3 )
    {
      RIMIDECheckScanTimeSupport(v14, *((_HIDP_PREPARSED_DATA **)v21 + 2));
    }
    else
    {
      *(_DWORD *)(v14 + 368) |= 0x80u;
      *(_DWORD *)(v14 + 904) = -1;
    }
    *(_DWORD *)(v14 + 808) = 500;
    *(_QWORD *)(v14 + 816) = 500 * gliQpcFreq.QuadPart / 0x3E8uLL;
    if ( v13 )
    {
      v22 = v13[67];
      if ( v22 )
      {
        *((_WORD *)v21 + 55) = *(_WORD *)(v22 + 110);
        *((_WORD *)v21 + 56) = *(_WORD *)(v13[67] + 112LL);
        *((_WORD *)v21 + 57) = *(_WORD *)(v13[67] + 114LL);
      }
      if ( v11 )
      {
        RIMGetDeviceLocationInfo(v11, a2 + 2144);
      }
    }
  }
LABEL_21:
  IsEnabledDeviceUsageNoInline = Feature_1710207290__private_IsEnabledDeviceUsageNoInline();
  v25 = 5LL;
  if ( !IsEnabledDeviceUsageNoInline )
  {
    if ( v15 )
    {
      goto LABEL_41;
    }
    v24 = v74;
    goto LABEL_49;
  }
  if ( v15 )
  {
    goto LABEL_41;
  }
  LODWORD(v70) = *(_DWORD *)(v14 + 24);
  if ( (_DWORD)v70 == 3 || (_DWORD)v70 == 4 )
  {
    goto LABEL_30;
  }
  if ( (_DWORD)v70 == 5 || (_DWORD)v70 == 6 )
  {
    v26 = 1;
    goto LABEL_31;
  }
  if ( (_DWORD)v70 != 7 )
  {
LABEL_30:
    v26 = 256;
    goto LABEL_31;
  }
  v26 = 5;
LABEL_31:
  v24 = v74;
  v27 = *(_DWORD *)(v74 + 96);
  v72 = v27;
  if ( !v27 || v27 > v26 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v28 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v28 = 0;
    }
    v29 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v28 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, 5LL, v74);
      WPP_RECORDER_AND_TRACE_SF_DDD(
        WPP_GLOBAL_Control->Logger,
        v28,
        v29,
        *(void **)(UserSessionState + 20520),
        2u,
        1u,
        0xAu,
        (GUID *)&WPP_c3071aa19c713cc47215c91cfecbb82e_Traceguids,
        v72,
        (_DWORD)v70,
        v26);
    }
    goto LABEL_40;
  }
LABEL_49:
  *(_DWORD *)(v14 + 784) = *(_DWORD *)(v24 + 96);
  *(_DWORD *)(v14 + 368) = (16 * *(_DWORD *)(a2 + 388)) ^ (*(_DWORD *)(v14 + 368) ^ (16 * *(_DWORD *)(a2 + 388))) & 0xFFFFFFEF;
  *(_QWORD *)(v14 + 960) = *(_QWORD *)(a2 + 376);
  *(_DWORD *)(v14 + 968) = *(_DWORD *)(a2 + 384);
  if ( *(_QWORD *)(a2 + 200) )
  {
    v38 = Win32AllocPoolZInitImpl(256LL, *(unsigned __int16 *)(a2 + 192), 1785620818LL);
    *(_QWORD *)(v14 + 392) = v38;
    if ( v38 )
    {
      *(_WORD *)(v14 + 386) = *(_WORD *)(a2 + 192);
      RtlCopyUnicodeString((PUNICODE_STRING)(v14 + 384), (PCUNICODE_STRING)(a2 + 192));
    }
    else
    {
      v15 = 1;
    }
    v24 = v74;
  }
  v39 = *(_DWORD *)(v14 + 24);
  if ( ((v39 - 3) & 0xFFFFFFFA) != 0 || v39 == 8 )
  {
    if ( !RIMGetPropertyCount(v14, 0, v79, *((_HIDP_PREPARSED_DATA **)v73 + 2)) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v44 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v44 = 0;
      }
      v45 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v44 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v46 = W32GetUserSessionState(WPP_GLOBAL_Control, v25, v24);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v44,
          v45,
          *(void **)(v46 + 20520),
          2u,
          1u,
          0xCu,
          (GUID *)&WPP_c3071aa19c713cc47215c91cfecbb82e_Traceguids);
      }
      v15 = 1;
      goto LABEL_41;
    }
    if ( !v15 )
    {
      goto LABEL_83;
    }
LABEL_41:
    v31 = v71;
    goto LABEL_42;
  }
  *(_DWORD *)(v14 + 824) = *(_DWORD *)(v24 + 116);
  v40 = Win32AllocPoolZInitImpl(256LL, 0x28uLL, 1785620818LL);
  *(_QWORD *)(v14 + 776) = v40;
  if ( !v40 )
  {
    goto LABEL_40;
  }
  if ( v15 )
  {
    goto LABEL_41;
  }
  v41 = v73;
  v68 = 0;
  if ( (unsigned int)RIMIsParallelDevice(v14, *((_HIDP_PREPARSED_DATA **)v73 + 2), &v68) )
  {
    if ( (unsigned int)RIMRetrieveLinkCollection(v14, *((_HIDP_PREPARSED_DATA **)v41 + 2), v68) )
    {
      v15 = 0;
      if ( LOWORD(v78[0]) == 5 )
      {
        if ( WORD1(v78[0]) != 13 )
        {
          v68 = 0x20000;
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 356);
        }
        *(_DWORD *)(v14 + 24) = 7;
        ++*(_DWORD *)(v14 + 784);
        *(_DWORD *)(v14 + 972) = 3;
      }
      goto LABEL_83;
    }
LABEL_40:
    v15 = 1;
    goto LABEL_41;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (v25 = 1LL, (WPP_GLOBAL_Control->Flags[0] & 1) == 0)
    || (v42 = 1, WPP_GLOBAL_Control->Level < 3u) )
  {
    v42 = 0;
  }
  v69 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v42 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v43 = W32GetUserSessionState(WPP_GLOBAL_Control, v25, v24);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v42,
      v69,
      *(void **)(v43 + 20520),
      3u,
      1u,
      0xBu,
      (GUID *)&WPP_c3071aa19c713cc47215c91cfecbb82e_Traceguids);
  }
  v15 = 0;
  if ( *(_DWORD *)(v14 + 364) == 3 )
  {
    goto LABEL_40;
  }
LABEL_83:
  LODWORD(v70) = *(_DWORD *)(v14 + 368);
  if ( ((unsigned __int8)v70 & 2) == 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v47 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v47 = 0;
    }
    v48 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v47 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v49 = *(_DWORD *)(v14 + 24);
      v50 = W32GetUserSessionState(WPP_GLOBAL_Control, v25, v24);
      WPP_RECORDER_AND_TRACE_SF_dd(
        WPP_GLOBAL_Control->Logger,
        v47,
        v48,
        *(void **)(v50 + 20520),
        4u,
        1u,
        0xDu,
        (GUID *)&WPP_c3071aa19c713cc47215c91cfecbb82e_Traceguids,
        v49,
        -__CFSHR__((_DWORD)v70, 8));
    }
  }
  v51 = RIMCmAllocPointerDeviceContacts(v14, 0x6A6E6952u);
  v31 = v71;
  if ( v51 >= 0 )
  {
    if ( !(unsigned int)RIMPopulatePointerDevice(
                          v71,
                          v14,
                          *(_HIDP_PREPARSED_DATA **)(v81 + 32),
                          (unsigned __int16 *)v78) )
    {
      v15 = 1;
    }
  }
  else
  {
    v15 = 1;
  }
LABEL_42:
  v33 = RIMGetQDCActivePathsData((unsigned int *)&v80, v25, v24);
  if ( v15 )
  {
    v52 = Object[0];
  }
  else
  {
    v35 = v74;
    if ( (unsigned int)(*(_DWORD *)(v14 + 24) - 6) <= 1 )
    {
      *(_QWORD *)(v74 + 88) = 0LL;
    }
    v36 = *(__int64 **)(v35 + 88);
    if ( v36 )
    {
      v37 = *v36;
    }
    else
    {
      v37 = 0LL;
    }
    *(_QWORD *)(a2 + 1368) = v37;
    if ( *(_QWORD *)(v35 + 88) )
    {
      *(_DWORD *)(a2 + 1360) = 1;
      *(_DWORD *)(a2 + 1376) = 6;
      DrvGetWDDMAdapterInfo(*(_QWORD *)(*(_QWORD *)(v35 + 88) + 88LL), 1, (_QWORD *)(a2 + 1892), (_DWORD *)(a2 + 1900));
      rimFindMonitorForDigitizerWithQDCData(a2, (__int64)v33, 0LL);
      v52 = Object[0];
    }
    else
    {
      v52 = Object[0];
      if ( Object[0] )
      {
        v53 = (const UNICODE_STRING *)((char *)Object[0] + 72);
        *(_DWORD *)(a2 + 1360) = 1;
        RIMReadDigitizerToMonitorMappings(v53, a2 + 1360);
        rimFindMonitorForDigitizerWithQDCData(a2, (__int64)v33, 0LL);
      }
    }
    v54 = *(_DWORD *)(v14 + 364);
    if ( v54 != 3 && ((*(_DWORD *)(v14 + 368) & 8) == 0 || v54 != 2)
      || *(_DWORD *)(v14 + 148) - *(_DWORD *)(v14 + 140) <= 1
      || *(_DWORD *)(v14 + 152) - *(_DWORD *)(v14 + 144) <= 1 )
    {
      if ( *(_DWORD *)(a2 + 1360) )
      {
        v55 = HMValidateSharedHandleNoRip(*(_QWORD *)(a2 + 1368), v32, v34);
        v57 = (__int128 *)RIMGetMonitorPhysicalSize((__int64)&v81, v55, v56);
      }
      else
      {
        v57 = (__int128 *)RIMGetVirtualDesktopPhysicalSize((__int64)Object, v32, v34);
      }
      v81 = *v57;
      *(_OWORD *)(v14 + 140) = v81;
    }
    RIMSetDeviceOutputConfig((struct RIMDEV *)a2, (struct tagHID_POINTER_DEVICE_INFO *)v14, 0LL, (__int64)v33);
    RIMIDEPopulateExtendedPointerDeviceProperties(a2, v14);
    if ( ((unsigned int)(*(_DWORD *)(v14 + 24) - 5) > 1 || !(unsigned int)RIMInitializeDeadzone(1LL, v58, v59))
      && (LOWORD(v78[0]) != 5 || (int)CPTPProcessorFactory::AddProcessor((struct tagHID_POINTER_DEVICE_INFO *)v14) >= 0) )
    {
      *(_DWORD *)(a2 + 184) |= 0x80u;
      *(_QWORD *)(v14 + 800) = -1LL;
      *(_QWORD *)(v14 + 16) = a2;
      *(_QWORD *)(a2 + 480) = v14;
      v60 = (_QWORD *)(v14 + 928);
      v61 = *(_QWORD **)(v31 + 440);
      if ( *v61 != v31 + 432 )
      {
        __fastfail(3u);
      }
      *v60 = v31 + 432;
      v60[1] = v61;
      *v61 = v60;
      *(_QWORD *)(v31 + 440) = v60;
      if ( LOWORD(v78[0]) == 5 )
      {
        LODWORD(v70) = 0;
        v72 = 0;
        v68 = 0;
        RIMGetButtonsSupported(*((PHIDP_PREPARSED_DATA *)v73 + 2), &v70, &v72, &v68);
        *(_DWORD *)(a2 + 184) = *(_DWORD *)(a2 + 184) & 0xFFFF8FFF | (((unsigned __int8)v70 & 1 | (2
                                                                                                 * (v72 & 1 | (2 * (v68 & 1))))) << 12);
      }
      goto LABEL_129;
    }
    v15 = 1;
  }
  if ( v14 )
  {
    v62 = *(_QWORD *)(v14 + 776);
    if ( v62 )
    {
      v63 = *(char **)(v62 + 24);
      if ( v63 )
      {
        GreDeleteFastMutex(v63);
      }
    }
    RIMCmFreePointerDeviceContacts(v14);
    v66 = *(char **)(v14 + 392);
    if ( v66 )
    {
      GreDeleteFastMutex(v66);
    }
    if ( *(_QWORD *)(v14 + 1072) )
    {
      CPTPProcessorFactory::RemoveProcessor((struct tagHID_POINTER_DEVICE_INFO *)v14, v64, v65);
    }
    GreDeleteFastMutex((char *)v14);
  }
LABEL_129:
  if ( v52 )
  {
    ObfDereferenceObject(v52);
  }
  if ( v76 )
  {
    ObfDereferenceObject(v76);
  }
  if ( Handle )
  {
    ZwClose(Handle);
  }
  RIMFreeQDCActivePathsData((__int64)v33);
  LOBYTE(v6) = !v15;
  return v6;
}
