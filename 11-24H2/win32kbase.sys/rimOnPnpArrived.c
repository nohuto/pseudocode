/*
 * XREFs of rimOnPnpArrived
 * Callers:
 *     RIMAddNonPnpDeviceOfType
 *     RIMAddNonPnpDeviceOfTypeUsingSuppliedFileHandle
 *     RIMDirectStartStopDeviceRead
 *     RIMDoOnPnpNotification
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@G@@@Z
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RawInputManagerDeviceObjectReference
 *     RIMCloseDev
 *     RIMDeliverDeviceResetRequest
 *     RimDeviceTypeToRimInputType
 *     RIMFreeDev
 *     RIMGetDeviceObjectPointer
 *     RIMIsRawInputActive
 *     RIMIsTestSigningOn
 *     RIMLockExclusive
 *     RIMOpenDev
 *     RIMQueryDev
 *     RIMRegisterForDeviceChangeNotifications
 *     RIMStartDeviceSpecificRead
 *     RIMUnlockExclusive
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_dqqS
 *     WPP_RECORDER_AND_TRACE_SF_qqd
 *     WPP_RECORDER_AND_TRACE_SF_qqS
 */

__int64 __fastcall rimOnPnpArrived(struct RawInputManagerObject *a1, struct RIMDEV *a2, HANDLE Handle)
{
  struct RIMDEV *v4; // rdi
  char v6; // si
  char v7; // bl
  char v8; // r14
  __int64 UserSessionState; // rax
  char v10; // bl
  char v11; // r14
  __int64 v12; // rax
  int v14; // ecx
  __int64 v15; // rdx
  int v16; // r14d
  __int64 v17; // r8
  PVOID v18; // rbx
  PVOID *v19; // r15
  int v20; // eax
  __int64 v21; // rdx
  char v22; // r12
  const wchar_t *v23; // rbx
  __int64 v24; // rax
  char v25; // r15
  const wchar_t *v26; // rbx
  __int64 v27; // rax
  void *v28; // rcx
  __int64 v29; // r8
  ULONG v30; // r14d
  __int64 v31; // rax
  char v32; // r15
  char v33; // r12
  const wchar_t *v34; // rbx
  __int64 v35; // rax
  __int64 v36; // rdx
  __int64 v37; // r8
  __int64 v38; // r9
  void *v39; // rcx
  int v40; // ebx
  void *v41; // rcx
  int v42; // edx
  unsigned int v43; // eax
  __int64 v44; // rcx
  __int64 v45; // r9
  __int64 v46; // rdx
  char v47; // bl
  char v48; // r15
  __int64 v49; // rax
  PVOID *v50; // rbx
  unsigned int v51; // eax
  int v52; // ecx
  __int64 v53; // rdx
  char v54; // r15
  char v55; // r12
  const wchar_t *v56; // rbx
  __int64 v57; // rax
  int v58; // edx
  __int64 v59; // r8
  __int64 v60; // r9
  __int64 v61; // r8
  int v62; // eax
  PVOID *v63; // [rsp+20h] [rbp-79h]
  PVOID *v64; // [rsp+20h] [rbp-79h]
  PVOID *v65; // [rsp+20h] [rbp-79h]
  PVOID *v66; // [rsp+20h] [rbp-79h]
  POBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+28h] [rbp-71h]
  POBJECT_HANDLE_INFORMATION HandleInformationa; // [rsp+28h] [rbp-71h]
  __int64 v69; // [rsp+38h] [rbp-61h]
  __int64 v70; // [rsp+50h] [rbp-49h]
  PVOID v71; // [rsp+60h] [rbp-39h] BYREF
  PVOID Object; // [rsp+68h] [rbp-31h] BYREF
  OBJECT_ATTRIBUTES v73; // [rsp+70h] [rbp-29h] BYREF
  HANDLE Handlea; // [rsp+A0h] [rbp+7h] BYREF
  int v75; // [rsp+A8h] [rbp+Fh]

  v4 = a2;
  v6 = 1;
  if ( (*((_DWORD *)a2 + 42) & 1) == 0 )
  {
    LODWORD(v71) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 338);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v7 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v7 = 0;
  }
  v8 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v7,
      v8,
      *(void **)(UserSessionState + 20520),
      4u,
      1u,
      0x12u,
      (GUID *)&WPP_1ba86c03915830a8f9a223f96d953441_Traceguids);
  }
  *((_DWORD *)v4 + 42) &= ~1u;
  if ( (*((_DWORD *)v4 + 42) & 0x40) == 0 )
  {
    v14 = *((_DWORD *)v4 + 12);
    if ( v14 == 3 )
    {
      v71 = 0LL;
      Object = 0LL;
      Handlea = 0LL;
      v16 = RIMGetDeviceObjectPointer(
              (UNICODE_STRING *)v4 + 12,
              (__int64)a2,
              (__int64)Handle,
              &Handlea,
              &v71,
              (PDEVICE_OBJECT *)&Object);
      if ( v16 < 0 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || WPP_GLOBAL_Control->Level < 4u )
        {
          v6 = 0;
        }
        v25 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v26 = (const wchar_t *)*((_QWORD *)v4 + 25);
          v27 = W32GetUserSessionState(WPP_GLOBAL_Control, v15);
          WPP_RECORDER_AND_TRACE_SF_dqqS(
            WPP_GLOBAL_Control->Logger,
            v6,
            v25,
            *(void **)(v27 + 20520),
            (__int64)v64,
            (__int64)HandleInformationa,
            0x15u,
            v69,
            v16,
            (char)a1,
            (char)v4,
            v26);
        }
        v19 = (PVOID *)((char *)v4 + 232);
      }
      else
      {
        ObfReferenceObject(Object);
        v18 = v71;
        *((_QWORD *)v4 + 27) = v71;
        if ( !*((_QWORD *)a1 + 15) )
        {
          LODWORD(v71) = 0x20000;
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 377);
        }
        v19 = (PVOID *)((char *)v4 + 232);
        v20 = RIMRegisterForDeviceChangeNotifications(
                (__int64)v4,
                *((_DRIVER_OBJECT **)a1 + 15),
                v17,
                v4,
                (PVOID *)v4 + 29);
        *((_QWORD *)v4 + 27) = 0LL;
        v16 = v20;
        ObfDereferenceObject(v18);
        ObfDereferenceObject(Object);
        ZwClose(Handlea);
        if ( v16 < 0 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || WPP_GLOBAL_Control->Level < 4u )
          {
            v6 = 0;
          }
          v22 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v23 = (const wchar_t *)*((_QWORD *)v4 + 25);
            v24 = W32GetUserSessionState(WPP_GLOBAL_Control, v21);
            WPP_RECORDER_AND_TRACE_SF_dqqS(
              WPP_GLOBAL_Control->Logger,
              v6,
              v22,
              *(void **)(v24 + 20520),
              (__int64)v65,
              (__int64)HandleInformationa,
              0x14u,
              v69,
              v16,
              (char)a1,
              (char)v4,
              v23);
          }
        }
        else
        {
          v16 = RawInputManagerDeviceObjectReference(*((void **)v4 + 4));
          if ( v16 >= 0 )
          {
            return (unsigned int)v16;
          }
          IoUnregisterPlugPlayNotification(*v19);
          *v19 = 0LL;
        }
      }
      if ( *v19 )
      {
        v16 = IoUnregisterPlugPlayNotification(*v19);
        if ( v16 < 0 )
        {
          LODWORD(v71) = 0x20000;
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 430);
        }
        v28 = (void *)*((_QWORD *)v4 + 4);
        *v19 = 0LL;
        ObfDereferenceObject(v28);
      }
      RIMCloseDev((__int64)v4);
      RIMFreeDev(a1, (struct _GUID *)v4);
      return (unsigned int)v16;
    }
    if ( Handle == (HANDLE)-1LL )
    {
      *(_QWORD *)&v73.Length = 48LL;
      *(_QWORD *)&v73.Attributes = 512LL;
      v73.ObjectName = (PUNICODE_STRING)((char *)v4 + 192);
      v73.SecurityQualityOfService = &Handlea;
      v29 = 1048577LL;
      v75 = 257;
      v30 = 2;
      v73.RootDirectory = 0LL;
      v73.SecurityDescriptor = 0LL;
      Handlea = (HANDLE)0x20000000CLL;
      if ( v14 == 2 )
      {
        LODWORD(v71) = 1048579;
        if ( (*((_DWORD *)v4 + 46) & 0x200) != 0 )
        {
          v30 = (unsigned int)RIMIsTestSigningOn() != 0 ? 3 : 0;
        }
        else
        {
          v31 = *((_QWORD *)v4 + 60);
          if ( !v31 || *(_DWORD *)(v31 + 24) == 6 )
          {
            v30 = 3;
          }
          else
          {
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
              || (v32 = 1, WPP_GLOBAL_Control->Level < 4u) )
            {
              v32 = 0;
            }
            v33 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            if ( v32 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v34 = (const wchar_t *)*((_QWORD *)v4 + 25);
              v35 = W32GetUserSessionState(WPP_GLOBAL_Control, 2LL);
              WPP_RECORDER_AND_TRACE_SF_qqS(
                WPP_GLOBAL_Control->Logger,
                v32,
                v33,
                *(void **)(v35 + 20520),
                (__int64)v63,
                (__int64)HandleInformation,
                0x16u,
                v69,
                (char)a1,
                (char)v4,
                v34);
            }
          }
        }
        v29 = (unsigned int)v71;
      }
      v16 = RIMOpenDev((__int64)v4, &v73, v29, v30, (int)v63);
      if ( v16 < 0 )
      {
        goto LABEL_62;
      }
    }
    else
    {
      Handlea = 0LL;
      v16 = ObReferenceObjectByHandle(Handle, 0, (POBJECT_TYPE)IoFileObjectType, 0, &Handlea, 0LL);
      *((_QWORD *)v4 + 27) = Handlea;
      if ( v16 < 0 )
      {
        goto LABEL_62;
      }
      *((_DWORD *)v4 + 42) |= 0x40000u;
      *((_QWORD *)v4 + 26) = Handle;
    }
    if ( *((_DWORD *)v4 + 12) == 2 || (v16 = RIMQueryDev((__int64)a1, (__int64)v4), v16 >= 0) )
    {
      if ( (*((_DWORD *)v4 + 42) & 0x20) != 0 )
      {
        goto LABEL_90;
      }
      v50 = (PVOID *)((char *)v4 + 232);
      if ( *((_QWORD *)v4 + 29) )
      {
        goto LABEL_90;
      }
      if ( !*((_QWORD *)a1 + 15) )
      {
        LODWORD(v71) = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 535);
      }
      v16 = RIMRegisterForDeviceChangeNotifications(
              (__int64)v4,
              *((_DRIVER_OBJECT **)a1 + 15),
              v37,
              v4,
              (PVOID *)v4 + 29);
      if ( v16 < 0 )
      {
        goto LABEL_62;
      }
      v16 = RawInputManagerDeviceObjectReference(*((void **)v4 + 4));
      if ( v16 >= 0 )
      {
LABEL_90:
        RIMDeliverDeviceResetRequest((char *)v4, v36, v37, v38);
        v51 = *((_DWORD *)v4 + 42) & 0xFFFFFBFF;
        *((_DWORD *)v4 + 42) = v51;
        if ( *((_DWORD *)v4 + 12) != 2
          || (v52 = *((_DWORD *)v4 + 46), (v52 & 0x80u) != 0)
          || (v52 & 0x100) != 0
          || (v52 & 0x200) != 0
          || (v51 & 0x10000) != 0
          || (unsigned int)RIMIsRawInputActive((__int64)v4) )
        {
          RIMLockExclusive((PULONG_PTR)a1 + 95);
          v62 = *((_DWORD *)v4 + 20);
          if ( (v62 & 1) != 0 )
          {
            *((_DWORD *)v4 + 20) = v62 | 2;
          }
          else
          {
            RIMStartDeviceSpecificRead((__int64)a1, (__int64)v4, v61);
          }
          RIMUnlockExclusive((unsigned __int64 *)a1 + 95);
        }
        else
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (v54 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v54 = 0;
          }
          v55 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v54 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v56 = (const wchar_t *)*((_QWORD *)v4 + 25);
            v57 = W32GetUserSessionState(WPP_GLOBAL_Control, v53);
            WPP_RECORDER_AND_TRACE_SF_qqS(
              WPP_GLOBAL_Control->Logger,
              v54,
              v55,
              *(void **)(v57 + 20520),
              (__int64)v66,
              (__int64)HandleInformation,
              0x17u,
              v69,
              (char)a1,
              (char)v4,
              v56);
          }
          RIMCloseDev((__int64)v4);
          if ( *((_QWORD *)v4 + 29)
            && (unsigned int)dword_1402AD018 > 5
            && tlgKeywordOn((__int64)&dword_1402AD018, 0x400000000000LL) )
          {
            v58 = *((_DWORD *)v4 + 12);
            Handlea = (HANDLE)*((_QWORD *)v4 + 25);
            LODWORD(v71) = RimDeviceTypeToRimInputType((__int64)v4, v58);
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
              (__int64)&dword_1402AD018,
              byte_140287FC6,
              v59,
              v60,
              (__int64)&v71,
              (const WCHAR **)&Handlea);
          }
        }
        goto LABEL_70;
      }
      IoUnregisterPlugPlayNotification(*v50);
      *v50 = 0LL;
    }
LABEL_62:
    v39 = (void *)*((_QWORD *)v4 + 29);
    v40 = v16;
    if ( v39 )
    {
      v16 = IoUnregisterPlugPlayNotification(v39);
      if ( v16 < 0 )
      {
        LODWORD(v71) = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 648);
      }
      v41 = (void *)*((_QWORD *)v4 + 4);
      *((_QWORD *)v4 + 29) = 0LL;
      ObfDereferenceObject(v41);
    }
    if ( (unsigned int)dword_1402AD018 > 5 && tlgKeywordOn((__int64)&dword_1402AD018, 0x400000000000LL) )
    {
      v42 = *((_DWORD *)v4 + 12);
      LODWORD(v71) = v40;
      v43 = RimDeviceTypeToRimInputType((__int64)v4, v42);
      Object = (PVOID)*((_QWORD *)v4 + 25);
      Handlea = (HANDLE)v43;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
        v44,
        byte_140287F75,
        v43,
        v45,
        (const WCHAR **)&Object,
        (__int64)&Handlea,
        (__int64)&v71);
    }
    RIMCloseDev((__int64)v4);
    RIMFreeDev(a1, (struct _GUID *)v4);
    v4 = 0LL;
LABEL_70:
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v47 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v47 = 0;
    }
    v48 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v47 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v49 = W32GetUserSessionState(WPP_GLOBAL_Control, v46);
      LODWORD(v70) = v16;
      WPP_RECORDER_AND_TRACE_SF_qqd(
        WPP_GLOBAL_Control->Logger,
        v47,
        v48,
        *(void **)(v49 + 20520),
        4u,
        1u,
        0x18u,
        (GUID *)&WPP_1ba86c03915830a8f9a223f96d953441_Traceguids,
        a1,
        v4,
        v70);
    }
    return (unsigned int)v16;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v10 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v10 = 0;
  }
  v11 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v10 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v12 = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
    WPP_RECORDER_AND_TRACE_SF_qqd(
      WPP_GLOBAL_Control->Logger,
      v10,
      v11,
      *(void **)(v12 + 20520),
      4u,
      1u,
      0x13u,
      (GUID *)&WPP_1ba86c03915830a8f9a223f96d953441_Traceguids,
      a1,
      v4,
      0);
  }
  return 0LL;
}
