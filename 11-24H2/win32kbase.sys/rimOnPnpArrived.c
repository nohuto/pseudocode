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
  __int64 v16; // r8
  int v17; // r14d
  __int64 v18; // r8
  PVOID v19; // rbx
  PVOID *v20; // r15
  int v21; // eax
  __int64 v22; // rdx
  __int64 v23; // r8
  char v24; // r12
  const wchar_t *v25; // rbx
  __int64 v26; // rax
  char v27; // r15
  const wchar_t *v28; // rbx
  __int64 v29; // rax
  void *v30; // rcx
  __int64 v31; // r8
  ULONG v32; // r14d
  __int64 v33; // rax
  char v34; // r15
  char v35; // r12
  const wchar_t *v36; // rbx
  __int64 v37; // rax
  __int64 v38; // rdx
  __int64 v39; // r8
  __int64 v40; // r9
  void *v41; // rcx
  int v42; // ebx
  void *v43; // rcx
  int v44; // edx
  unsigned int v45; // eax
  __int64 v46; // rcx
  __int64 v47; // r9
  __int64 v48; // rdx
  __int64 v49; // r8
  char v50; // bl
  char v51; // r15
  __int64 v52; // rax
  PVOID *v53; // rbx
  unsigned int v54; // eax
  int v55; // ecx
  __int64 v56; // rdx
  __int64 v57; // r8
  char v58; // r15
  char v59; // r12
  const wchar_t *v60; // rbx
  __int64 v61; // rax
  int v62; // edx
  __int64 v63; // r8
  __int64 v64; // r9
  __int64 v65; // r8
  int v66; // eax
  PVOID *v67; // [rsp+20h] [rbp-79h]
  PVOID *v68; // [rsp+20h] [rbp-79h]
  PVOID *v69; // [rsp+20h] [rbp-79h]
  PVOID *v70; // [rsp+20h] [rbp-79h]
  POBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+28h] [rbp-71h]
  POBJECT_HANDLE_INFORMATION HandleInformationa; // [rsp+28h] [rbp-71h]
  __int64 v73; // [rsp+38h] [rbp-61h]
  __int64 v74; // [rsp+50h] [rbp-49h]
  PVOID v75; // [rsp+60h] [rbp-39h] BYREF
  PVOID Object; // [rsp+68h] [rbp-31h] BYREF
  OBJECT_ATTRIBUTES v77; // [rsp+70h] [rbp-29h] BYREF
  HANDLE Handlea; // [rsp+A0h] [rbp+7h] BYREF
  int v79; // [rsp+A8h] [rbp+Fh]

  v4 = a2;
  v6 = 1;
  if ( (*((_DWORD *)a2 + 42) & 1) == 0 )
  {
    LODWORD(v75) = 0x20000;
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
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2, Handle);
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
      v75 = 0LL;
      Object = 0LL;
      Handlea = 0LL;
      v17 = RIMGetDeviceObjectPointer(
              (UNICODE_STRING *)v4 + 12,
              (__int64)a2,
              (__int64)Handle,
              &Handlea,
              &v75,
              (PDEVICE_OBJECT *)&Object);
      if ( v17 < 0 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || WPP_GLOBAL_Control->Level < 4u )
        {
          v6 = 0;
        }
        v27 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v28 = (const wchar_t *)*((_QWORD *)v4 + 25);
          v29 = W32GetUserSessionState(WPP_GLOBAL_Control, v15, v16);
          WPP_RECORDER_AND_TRACE_SF_dqqS(
            WPP_GLOBAL_Control->Logger,
            v6,
            v27,
            *(void **)(v29 + 20520),
            (__int64)v68,
            (__int64)HandleInformationa,
            0x15u,
            v73,
            v17,
            (char)a1,
            (char)v4,
            v28);
        }
        v20 = (PVOID *)((char *)v4 + 232);
      }
      else
      {
        ObfReferenceObject(Object);
        v19 = v75;
        *((_QWORD *)v4 + 27) = v75;
        if ( !*((_QWORD *)a1 + 15) )
        {
          LODWORD(v75) = 0x20000;
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 377);
        }
        v20 = (PVOID *)((char *)v4 + 232);
        v21 = RIMRegisterForDeviceChangeNotifications(
                (__int64)v4,
                *((_DRIVER_OBJECT **)a1 + 15),
                v18,
                v4,
                (PVOID *)v4 + 29);
        *((_QWORD *)v4 + 27) = 0LL;
        v17 = v21;
        ObfDereferenceObject(v19);
        ObfDereferenceObject(Object);
        ZwClose(Handlea);
        if ( v17 < 0 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || WPP_GLOBAL_Control->Level < 4u )
          {
            v6 = 0;
          }
          v24 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v25 = (const wchar_t *)*((_QWORD *)v4 + 25);
            v26 = W32GetUserSessionState(WPP_GLOBAL_Control, v22, v23);
            WPP_RECORDER_AND_TRACE_SF_dqqS(
              WPP_GLOBAL_Control->Logger,
              v6,
              v24,
              *(void **)(v26 + 20520),
              (__int64)v69,
              (__int64)HandleInformationa,
              0x14u,
              v73,
              v17,
              (char)a1,
              (char)v4,
              v25);
          }
        }
        else
        {
          v17 = RawInputManagerDeviceObjectReference(*((void **)v4 + 4));
          if ( v17 >= 0 )
          {
            return (unsigned int)v17;
          }
          IoUnregisterPlugPlayNotification(*v20);
          *v20 = 0LL;
        }
      }
      if ( *v20 )
      {
        v17 = IoUnregisterPlugPlayNotification(*v20);
        if ( v17 < 0 )
        {
          LODWORD(v75) = 0x20000;
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 430);
        }
        v30 = (void *)*((_QWORD *)v4 + 4);
        *v20 = 0LL;
        ObfDereferenceObject(v30);
      }
      RIMCloseDev((__int64)v4);
      RIMFreeDev(a1, (struct _GUID *)v4);
      return (unsigned int)v17;
    }
    if ( Handle == (HANDLE)-1LL )
    {
      *(_QWORD *)&v77.Length = 48LL;
      *(_QWORD *)&v77.Attributes = 512LL;
      v77.ObjectName = (PUNICODE_STRING)((char *)v4 + 192);
      v77.SecurityQualityOfService = &Handlea;
      v31 = 1048577LL;
      v79 = 257;
      v32 = 2;
      v77.RootDirectory = 0LL;
      v77.SecurityDescriptor = 0LL;
      Handlea = (HANDLE)0x20000000CLL;
      if ( v14 == 2 )
      {
        LODWORD(v75) = 1048579;
        if ( (*((_DWORD *)v4 + 46) & 0x200) != 0 )
        {
          v32 = (unsigned int)RIMIsTestSigningOn() != 0 ? 3 : 0;
        }
        else
        {
          v33 = *((_QWORD *)v4 + 60);
          if ( !v33 || *(_DWORD *)(v33 + 24) == 6 )
          {
            v32 = 3;
          }
          else
          {
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
              || (v34 = 1, WPP_GLOBAL_Control->Level < 4u) )
            {
              v34 = 0;
            }
            v35 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            if ( v34 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v36 = (const wchar_t *)*((_QWORD *)v4 + 25);
              v37 = W32GetUserSessionState(WPP_GLOBAL_Control, 2LL, 1048577LL);
              WPP_RECORDER_AND_TRACE_SF_qqS(
                WPP_GLOBAL_Control->Logger,
                v34,
                v35,
                *(void **)(v37 + 20520),
                (__int64)v67,
                (__int64)HandleInformation,
                0x16u,
                v73,
                (char)a1,
                (char)v4,
                v36);
            }
          }
        }
        v31 = (unsigned int)v75;
      }
      v17 = RIMOpenDev((__int64)v4, &v77, v31, v32, (int)v67);
      if ( v17 < 0 )
      {
        goto LABEL_62;
      }
    }
    else
    {
      Handlea = 0LL;
      v17 = ObReferenceObjectByHandle(Handle, 0, (POBJECT_TYPE)IoFileObjectType, 0, &Handlea, 0LL);
      *((_QWORD *)v4 + 27) = Handlea;
      if ( v17 < 0 )
      {
        goto LABEL_62;
      }
      *((_DWORD *)v4 + 42) |= 0x40000u;
      *((_QWORD *)v4 + 26) = Handle;
    }
    if ( *((_DWORD *)v4 + 12) == 2 || (v17 = RIMQueryDev((__int64)a1, (__int64)v4), v17 >= 0) )
    {
      if ( (*((_DWORD *)v4 + 42) & 0x20) != 0 )
      {
        goto LABEL_90;
      }
      v53 = (PVOID *)((char *)v4 + 232);
      if ( *((_QWORD *)v4 + 29) )
      {
        goto LABEL_90;
      }
      if ( !*((_QWORD *)a1 + 15) )
      {
        LODWORD(v75) = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 535);
      }
      v17 = RIMRegisterForDeviceChangeNotifications(
              (__int64)v4,
              *((_DRIVER_OBJECT **)a1 + 15),
              v39,
              v4,
              (PVOID *)v4 + 29);
      if ( v17 < 0 )
      {
        goto LABEL_62;
      }
      v17 = RawInputManagerDeviceObjectReference(*((void **)v4 + 4));
      if ( v17 >= 0 )
      {
LABEL_90:
        RIMDeliverDeviceResetRequest((char *)v4, v38, v39, v40);
        v54 = *((_DWORD *)v4 + 42) & 0xFFFFFBFF;
        *((_DWORD *)v4 + 42) = v54;
        if ( *((_DWORD *)v4 + 12) != 2
          || (v55 = *((_DWORD *)v4 + 46), (v55 & 0x80u) != 0)
          || (v55 & 0x100) != 0
          || (v55 & 0x200) != 0
          || (v54 & 0x10000) != 0
          || (unsigned int)RIMIsRawInputActive((__int64)v4) )
        {
          RIMLockExclusive((PULONG_PTR)a1 + 95);
          v66 = *((_DWORD *)v4 + 20);
          if ( (v66 & 1) != 0 )
          {
            *((_DWORD *)v4 + 20) = v66 | 2;
          }
          else
          {
            RIMStartDeviceSpecificRead((__int64)a1, (__int64)v4, v65);
          }
          RIMUnlockExclusive((unsigned __int64 *)a1 + 95);
        }
        else
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (v58 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v58 = 0;
          }
          v59 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v58 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v60 = (const wchar_t *)*((_QWORD *)v4 + 25);
            v61 = W32GetUserSessionState(WPP_GLOBAL_Control, v56, v57);
            WPP_RECORDER_AND_TRACE_SF_qqS(
              WPP_GLOBAL_Control->Logger,
              v58,
              v59,
              *(void **)(v61 + 20520),
              (__int64)v70,
              (__int64)HandleInformation,
              0x17u,
              v73,
              (char)a1,
              (char)v4,
              v60);
          }
          RIMCloseDev((__int64)v4);
          if ( *((_QWORD *)v4 + 29)
            && (unsigned int)dword_1402AD018 > 5
            && tlgKeywordOn((__int64)&dword_1402AD018, 0x400000000000LL) )
          {
            v62 = *((_DWORD *)v4 + 12);
            Handlea = (HANDLE)*((_QWORD *)v4 + 25);
            LODWORD(v75) = RimDeviceTypeToRimInputType((__int64)v4, v62);
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
              (__int64)&dword_1402AD018,
              byte_140287FC6,
              v63,
              v64,
              (__int64)&v75,
              (const WCHAR **)&Handlea);
          }
        }
        goto LABEL_70;
      }
      IoUnregisterPlugPlayNotification(*v53);
      *v53 = 0LL;
    }
LABEL_62:
    v41 = (void *)*((_QWORD *)v4 + 29);
    v42 = v17;
    if ( v41 )
    {
      v17 = IoUnregisterPlugPlayNotification(v41);
      if ( v17 < 0 )
      {
        LODWORD(v75) = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 648);
      }
      v43 = (void *)*((_QWORD *)v4 + 4);
      *((_QWORD *)v4 + 29) = 0LL;
      ObfDereferenceObject(v43);
    }
    if ( (unsigned int)dword_1402AD018 > 5 && tlgKeywordOn((__int64)&dword_1402AD018, 0x400000000000LL) )
    {
      v44 = *((_DWORD *)v4 + 12);
      LODWORD(v75) = v42;
      v45 = RimDeviceTypeToRimInputType((__int64)v4, v44);
      Object = (PVOID)*((_QWORD *)v4 + 25);
      Handlea = (HANDLE)v45;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
        v46,
        byte_140287F75,
        v45,
        v47,
        (const WCHAR **)&Object,
        (__int64)&Handlea,
        (__int64)&v75);
    }
    RIMCloseDev((__int64)v4);
    RIMFreeDev(a1, (struct _GUID *)v4);
    v4 = 0LL;
LABEL_70:
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v50 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v50 = 0;
    }
    v51 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v50 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v52 = W32GetUserSessionState(WPP_GLOBAL_Control, v48, v49);
      LODWORD(v74) = v17;
      WPP_RECORDER_AND_TRACE_SF_qqd(
        WPP_GLOBAL_Control->Logger,
        v50,
        v51,
        *(void **)(v52 + 20520),
        4u,
        1u,
        0x18u,
        (GUID *)&WPP_1ba86c03915830a8f9a223f96d953441_Traceguids,
        a1,
        v4,
        v74);
    }
    return (unsigned int)v17;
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
    v12 = W32GetUserSessionState(WPP_GLOBAL_Control, a2, Handle);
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
