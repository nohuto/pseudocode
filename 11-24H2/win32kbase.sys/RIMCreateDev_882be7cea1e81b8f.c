/*
 * XREFs of RIMCreateDev
 * Callers:
 *     RIMAddInjectionDeviceOfType
 *     RIMAddNonPnpDeviceOfType
 *     RIMAddNonPnpDeviceOfTypeUsingSuppliedFileHandle
 *     RIMDeviceClassNotifyAsyncWorkItem
 *     RIMDiscoverSpecificDevice
 * Callees:
 *     ?ReportRimDevice@RimTelemetry@@SAXHHQEAURIMDEV@@@Z
 *     ?RIMCaptureInjectorIdentity@@YAXPEAURIMDEV@@@Z
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RawInputManagerDeviceObjectResolveHandle
 *     RIMApiSetSetUserPTPEnabledPreference
 *     rimCreateDev
 *     RIMCreateHidDesc
 *     rimDereferenceDev
 *     rimDoRimDevChange
 *     RIMFindInputDeviceForConfig
 *     RIMFindSiblingMouseDeviceWorker
 *     RIMFindSiblingPointerDeviceForMouseWorker
 *     RIMFreeSpecificDevWorker
 *     RIMGetDeviceParent
 *     RIMGetMouseDeviceHardwareId
 *     RIMIsCurrentProcessTrusted
 *     RIMLoadDeviceLegacyInfo
 *     RIMLockExclusive
 *     RIMMarkSiblingMouseDevice
 *     RIMPopulateExtendedKeyboardDeviceProperties
 *     RIMPopulateExtendedMouseDeviceProperties
 *     rimQueueRimDevChangeAsyncWorkItem
 *     RIMUnlockExclusive
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_S
 */

__int64 __fastcall RIMCreateDev(
        struct RawInputManagerObject *a1,
        __int64 a2,
        const UNICODE_STRING *a3,
        __int64 a4,
        int a5,
        __int64 a6,
        _QWORD *a7)
{
  int v7; // r12d
  char *v8; // r13
  int v9; // esi
  int v11; // r15d
  _QWORD *Dev; // rdi
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // r8
  char v17; // r15
  char v18; // r12
  const wchar_t *Buffer; // rbx
  __int64 UserSessionState; // rax
  __int64 v21; // rbx
  char *v22; // rcx
  PVOID v23; // rcx
  _KEVENT *v24; // rax
  __int64 v25; // rdx
  char v26; // bl
  char v27; // r15
  void *v28; // r9
  __int64 v29; // rdx
  __int64 v30; // rdx
  __int64 v31; // rax
  __int64 v32; // rcx
  bool v33; // zf
  PVOID v34; // r15
  __int64 v35; // rbx
  __int64 v36; // rcx
  __int16 v37; // dx
  int v38; // eax
  __int64 v39; // r8
  struct RIMDEV *v40; // rcx
  __int64 v41; // rdx
  WPP_TRACE_CONTROL_BLOCK *v42; // rcx
  char v43; // bl
  char v44; // r15
  __int64 v45; // rax
  __int64 v46; // rbx
  int v47; // eax
  __int64 v48; // r8
  PVOID v49; // r15
  __int64 v50; // rdx
  __int64 v51; // r8
  __int64 v52; // rdx
  __int64 v53; // r8
  __int64 v54; // rax
  _QWORD *v55; // rcx
  __int64 v56; // rcx
  _QWORD *v57; // rbx
  char v59; // bl
  char v60; // r15
  void *v61; // r9
  USHORT v62; // [rsp+30h] [rbp-30h]
  PVOID Object[2]; // [rsp+50h] [rbp-10h] BYREF
  int v64; // [rsp+A8h] [rbp+48h] BYREF
  int v65; // [rsp+B8h] [rbp+58h] BYREF

  v7 = a5;
  v8 = 0LL;
  v9 = a4;
  v11 = a2;
  if ( (unsigned int)a2 > 2 )
  {
    v64 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 345);
  }
  if ( (v9 || v7) && v9 == v7 )
  {
    v64 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 346);
  }
  Dev = rimCreateDev((__int64)a1, a2, (__int64)a3, a4);
  if ( !Dev )
  {
    return 3221225495LL;
  }
  if ( a3->Buffer )
  {
    v14 = Win32AllocPoolZInitImpl(256LL, a3->MaximumLength, 1886417746LL);
    Dev[25] = v14;
    if ( !v14 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v17 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v17 = 0;
      }
      v18 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v17 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        Buffer = a3->Buffer;
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v15);
        WPP_RECORDER_AND_TRACE_SF_S(
          WPP_GLOBAL_Control->Logger,
          v17,
          v18,
          *(void **)(UserSessionState + 20520),
          2u,
          1u,
          0xDu,
          (GUID *)&WPP_6c6be39069f636cb578478273efcb8e3_Traceguids,
          Buffer);
      }
      goto LABEL_113;
    }
    *((_WORD *)Dev + 97) = a3->MaximumLength;
    RtlCopyUnicodeString((PUNICODE_STRING)Dev + 12, a3);
  }
  *((_DWORD *)Dev + 12) = v11;
  if ( v9 )
  {
    *((_DWORD *)Dev + 42) |= 0x20u;
  }
  v21 = a6;
  if ( v7 )
  {
    if ( !a6 )
    {
      v64 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 377);
    }
    *((_DWORD *)Dev + 42) |= 0x2000u;
    *(_OWORD *)(Dev + 47) = *(_OWORD *)(v21 + 100);
    *((_DWORD *)Dev + 336) = *(_DWORD *)(v21 + 120);
    Dev[169] = *(_QWORD *)(v21 + 128);
    if ( (unsigned int)RIMIsCurrentProcessTrusted() )
    {
      v22 = (char *)Dev[169];
      *((_DWORD *)Dev + 42) |= 0x4000u;
      Object[0] = 0LL;
      if ( (int)RawInputManagerDeviceObjectResolveHandle(v22, 1u, 1, Object) >= 0 )
      {
        v23 = Object[0];
        if ( (*((_DWORD *)Object[0] + 60) & 0x2000) == 0 )
        {
          *((_DWORD *)Dev + 42) |= 0x8000u;
          *((_DWORD *)Dev + 97) = 1;
        }
        ObfDereferenceObject(v23);
      }
    }
    if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
    {
      RIMCaptureInjectorIdentity((struct RIMDEV *)Dev);
    }
    v24 = (_KEVENT *)Win32AllocPoolZInitImpl(64LL, 0x18uLL, 1986358098LL);
    Dev[45] = v24;
    if ( !v24 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v26 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v26 = 0;
      }
      v27 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( !v26 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_113;
      }
      v28 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v25) + 20520);
      v62 = 14;
      goto LABEL_38;
    }
  }
  else
  {
    v24 = (_KEVENT *)Win32AllocPoolZInitImpl(64LL, 0x18uLL, 1986358098LL);
    Dev[42] = v24;
    if ( !v24 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v59 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v59 = 0;
      }
      v60 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v59 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v61 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v29) + 20520);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v59,
          v60,
          v61,
          2u,
          1u,
          0xFu,
          (GUID *)&WPP_6c6be39069f636cb578478273efcb8e3_Traceguids);
      }
      goto LABEL_113;
    }
  }
  KeInitializeEvent(v24, SynchronizationEvent, 0);
  *((_DWORD *)Dev + 42) |= 0x20000u;
  if ( *((_DWORD *)Dev + 12) == 2 )
  {
    v31 = RIMCreateHidDesc((__int64)a1, (__int64)Dev, v21);
    Dev[58] = v31;
    if ( !v31 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v26 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v26 = 0;
      }
      v27 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( !v26 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_113;
      }
      v28 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v30) + 20520);
      v62 = 16;
LABEL_38:
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v26,
        v27,
        v28,
        2u,
        1u,
        v62,
        (GUID *)&WPP_6c6be39069f636cb578478273efcb8e3_Traceguids);
LABEL_113:
      *(_BYTE *)(Dev[4] + 9LL) = 1;
      RIMFreeSpecificDevWorker((__int64)a1, (__int64)Dev, v16);
      rimDereferenceDev((__int64)Dev);
      return 3221225495LL;
    }
    v33 = (Dev[21] & 0x2000) == 0;
    v34 = 0LL;
    Object[0] = 0LL;
    if ( v33 )
    {
      v35 = W32GetUserSessionState(v32, v30);
      RIMLockExclusive((PULONG_PTR)(v35 + 48));
      v36 = Dev[58];
      *((_DWORD *)Dev + 587) |= 1u;
      if ( *(_WORD *)(v36 + 42) == 13 )
      {
        v37 = *(_WORD *)(v36 + 40);
        if ( (unsigned __int16)(v37 - 1) <= 1u || (unsigned __int16)(v37 - 4) <= 1u )
        {
          v38 = RIMFindSiblingMouseDeviceWorker(v36, (__int64)Dev, Object);
          v34 = Object[0];
          if ( v38 )
          {
            v40 = (struct RIMDEV *)((char *)Object[0] + 72);
            if ( !Object[0] )
            {
              v40 = 0LL;
            }
            RIMMarkSiblingMouseDevice(v40, *(unsigned __int16 *)(Dev[58] + 40LL), v39);
          }
        }
      }
      RIMUnlockExclusive((unsigned __int64 *)(v35 + 48));
      if ( v34 )
      {
        ObfDereferenceObject(v34);
      }
    }
  }
  if ( !*((_DWORD *)Dev + 12) )
  {
    if ( v7 )
    {
      *((_WORD *)Dev + 444) = 32;
    }
    else
    {
      if ( !(unsigned int)RIMGetDeviceParent(0LL, (__int64)Dev, v16) )
      {
        v42 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v43 = 1, WPP_GLOBAL_Control->Level < 3u) )
        {
          v43 = 0;
        }
        v44 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v43 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v45 = W32GetUserSessionState(WPP_GLOBAL_Control, v41);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v43,
            v44,
            *(void **)(v45 + 20520),
            3u,
            1u,
            0x11u,
            (GUID *)&WPP_6c6be39069f636cb578478273efcb8e3_Traceguids);
        }
      }
      Object[0] = 0LL;
      v46 = W32GetUserSessionState(v42, v41);
      RIMLockExclusive((PULONG_PTR)(v46 + 48));
      *((_DWORD *)Dev + 587) |= 1u;
      v47 = RIMFindSiblingPointerDeviceForMouseWorker((__int64)Dev, Object);
      v49 = Object[0];
      if ( v47 )
      {
        if ( Object[0] )
        {
          v8 = (char *)Object[0] + 72;
        }
        if ( *((_DWORD *)v8 + 12) != 2 )
        {
          v64 = 0x20000;
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 545);
        }
        RIMMarkSiblingMouseDevice((struct RIMDEV *)Dev, *(unsigned __int16 *)(*((_QWORD *)v8 + 58) + 40LL), v48);
      }
      RIMUnlockExclusive((unsigned __int64 *)(v46 + 48));
      if ( v49 )
      {
        ObfDereferenceObject(v49);
      }
      else
      {
        RIMLoadDeviceLegacyInfo((UNICODE_STRING *)Dev, v50, v51);
      }
      RIMGetMouseDeviceHardwareId((__int64)Dev);
      RIMPopulateExtendedMouseDeviceProperties((__int64)Dev, v52, v53);
    }
  }
  if ( *((_DWORD *)Dev + 12) == 1 && !v7 )
  {
    RIMPopulateExtendedKeyboardDeviceProperties((__int64)Dev, v30, v16);
  }
  *((_DWORD *)Dev + 46) |= 0x20u;
  if ( (int)ObfReferenceObject(a1) < 0 )
  {
    goto LABEL_113;
  }
  Dev[40] = a1;
  v54 = *((_QWORD *)a1 + 53);
  if ( v54 )
  {
    do
    {
      v55 = (_QWORD *)(v54 + 40);
      v54 = *(_QWORD *)(v54 + 40);
    }
    while ( v54 );
    *v55 = Dev;
  }
  else
  {
    *((_QWORD *)a1 + 53) = Dev;
  }
  if ( !*((_QWORD *)a1 + 104) || *((_DWORD *)a1 + 264) || !v7 )
  {
    if ( v7 || (Dev[21] & 0x20) != 0 )
    {
      rimDoRimDevChange((__int64)a1, (__int64)Dev, 1LL);
    }
    else
    {
      rimQueueRimDevChangeAsyncWorkItem(a1, (__int64)Dev, 1);
    }
  }
  if ( (Dev[21] & 0x1000) != 0 )
  {
    v56 = Dev[58];
    v65 = 0;
    v64 = 0;
    Object[0] = 0LL;
    if ( (unsigned int)RIMFindInputDeviceForConfig(v56, (__int64)a1, (__int64)Dev, &v65, &v64, (__int64 *)Object) )
    {
      if ( !v64 )
      {
        v57 = Object[0];
        if ( *(_DWORD *)(*((_QWORD *)Object[0] + 60) + 24LL) != 7 )
        {
          v64 = 0x20000;
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 686);
        }
        RIMApiSetSetUserPTPEnabledPreference((__int64)v57, v57[58], (__int64)a1);
      }
    }
  }
  if ( !*((_QWORD *)a1 + 104) && !*((_DWORD *)a1 + 264) && v7 )
  {
    rimDoRimDevChange((__int64)a1, (__int64)Dev, 2LL);
  }
  RimTelemetry::ReportRimDevice(1u, -__CFSHR__(*((_DWORD *)Dev + 46), 8), (struct _GUID *)Dev);
  *a7 = Dev;
  return 0LL;
}
