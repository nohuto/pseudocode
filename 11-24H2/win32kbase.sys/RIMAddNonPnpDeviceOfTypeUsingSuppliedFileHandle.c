/*
 * XREFs of RIMAddNonPnpDeviceOfTypeUsingSuppliedFileHandle
 * Callers:
 *     ?OnRemoteOpenNotification@CBaseInput@@AEAAJXZ
 * Callees:
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     DeviceTypeToRimInputType
 *     GreDeleteFastMutex
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RawInputManagerObjectResolveHandle
 *     RIMCreateDev
 *     rimDoRimDevChange
 *     RIMFreeDev
 *     RIMLockExclusive
 *     rimOnPnpArrived
 *     RIMUnlockExclusive
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall RIMAddNonPnpDeviceOfTypeUsingSuppliedFileHandle(
        char *a1,
        const UNICODE_STRING *a2,
        unsigned int a3,
        void *a4,
        int a5,
        _QWORD *a6)
{
  WPP_TRACE_CONTROL_BLOCK *v7; // rdx
  char v8; // si
  char v9; // r14
  __int64 UserSessionState; // rax
  char v11; // si
  char v12; // r14
  __int64 v13; // rax
  __int64 v15; // rdx
  int v16; // esi
  PVOID v17; // r14
  __int64 v18; // rdx
  __int64 v19; // rdx
  int v20; // ecx
  WCHAR *Buffer; // rax
  ULONG64 v22; // r8
  _QWORD *v23; // r8
  char v24; // r15
  char v25; // r12
  void *v26; // r9
  char v27; // r15
  char v28; // r12
  void *v29; // r9
  char v30; // r14
  char v31; // r15
  __int64 v32; // rax
  struct RIMDEV *v33; // [rsp+58h] [rbp-80h] BYREF
  PVOID Object; // [rsp+60h] [rbp-78h] BYREF
  const UNICODE_STRING *p_DestinationString; // [rsp+68h] [rbp-70h]
  WCHAR *v36; // [rsp+70h] [rbp-68h]
  UNICODE_STRING DestinationString; // [rsp+78h] [rbp-60h] BYREF
  UNICODE_STRING SourceString; // [rsp+88h] [rbp-50h] BYREF
  char *v39; // [rsp+E0h] [rbp+8h]

  v39 = a1;
  Object = 0LL;
  v7 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v8 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v8 = 0;
  }
  v9 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(a1, WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v8,
      v9,
      *(void **)(UserSessionState + 20520),
      4u,
      1u,
      0x1Eu,
      (GUID *)&WPP_f956a81fc432330409c3e087763cb35d_Traceguids);
    a1 = v39;
  }
  if ( !a4 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v11 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v11 = 0;
    }
    v12 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v11 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v13 = W32GetUserSessionState(WPP_GLOBAL_Control, v7);
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v11,
        v12,
        *(void **)(v13 + 20520),
        4u,
        1u,
        0x1Fu,
        (GUID *)&WPP_f956a81fc432330409c3e087763cb35d_Traceguids,
        -1073741811);
    }
    return 3221225485LL;
  }
  v16 = RawInputManagerObjectResolveHandle(a1, 3u, 1, &Object);
  if ( v16 >= 0 )
  {
    v17 = Object;
    RIMLockExclusive((PULONG_PTR)Object + 13);
    if ( *((_BYTE *)v17 + 81) || *((_BYTE *)v17 + 82) )
    {
      v16 = -1073741637;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v27 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v27 = 0;
      }
      v28 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v27 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v29 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v18) + 20520);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v27,
          v28,
          v29,
          3u,
          1u,
          0x21u,
          (GUID *)&WPP_f956a81fc432330409c3e087763cb35d_Traceguids);
      }
      goto LABEL_66;
    }
    if ( ((unsigned int)DeviceTypeToRimInputType(a3) & *((_DWORD *)v17 + 21)) == 0 )
    {
      v16 = -1073741637;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v24 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v24 = 0;
      }
      v25 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v24 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v26 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v19) + 20520);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v24,
          v25,
          v26,
          3u,
          1u,
          0x20u,
          (GUID *)&WPP_f956a81fc432330409c3e087763cb35d_Traceguids);
      }
      goto LABEL_66;
    }
    SourceString = 0LL;
    p_DestinationString = 0LL;
    DestinationString = 0LL;
    if ( !a5 )
    {
      p_DestinationString = a2;
LABEL_39:
      if ( v16 >= 0 )
      {
        v33 = 0LL;
        v16 = RIMCreateDev((struct RawInputManagerObject *)v17, a3, p_DestinationString, 1LL, 0, 0LL, &v33);
        if ( v16 >= 0 )
        {
          *((_DWORD *)v33 + 42) |= 1u;
          v16 = rimOnPnpArrived((struct RawInputManagerObject *)v17, v33, a4);
          if ( v16 >= 0 )
          {
            rimDoRimDevChange((__int64)v17, (__int64)v33, 2LL);
            v23 = a6;
            if ( a6 )
            {
              if ( a5 )
              {
                if ( (unsigned __int64)a6 >= MmUserProbeAddress )
                {
                  v23 = (_QWORD *)MmUserProbeAddress;
                }
                *v23 = *((_QWORD *)v33 + 2);
              }
              else
              {
                *a6 = *((_QWORD *)v33 + 2);
              }
            }
          }
          if ( v16 < 0 )
          {
            RIMFreeDev((struct RawInputManagerObject *)v17, (struct _GUID *)v33);
          }
        }
      }
      if ( DestinationString.Buffer )
      {
        GreDeleteFastMutex((char *)DestinationString.Buffer);
      }
LABEL_66:
      RIMUnlockExclusive((unsigned __int64 *)v17 + 13);
      ObfDereferenceObject(v17);
      goto LABEL_67;
    }
    if ( (unsigned __int64)a2 >= MmUserProbeAddress )
    {
      a2 = (const UNICODE_STRING *)MmUserProbeAddress;
    }
    v20 = *(_DWORD *)&a2->Length;
    LODWORD(v33) = v20;
    *(_DWORD *)&SourceString.Length = v20;
    Buffer = a2->Buffer;
    SourceString.Buffer = Buffer;
    if ( ((unsigned __int8)Buffer & 1) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    v22 = (ULONG64)Buffer + (unsigned __int16)v20 + 2;
    if ( v22 <= (unsigned __int64)Buffer || v22 >= MmUserProbeAddress )
    {
      ExRaiseAccessViolation();
    }
    if ( (unsigned __int16)v20 > WORD1(v33) )
    {
      if ( (v20 & 1) == 0 )
      {
        goto LABEL_37;
      }
    }
    else if ( (v20 & 1) == 0 )
    {
      DestinationString.MaximumLength = v20;
      DestinationString.Length = v20;
      v36 = (WCHAR *)Win32AllocPoolZInitImpl(256LL, (unsigned __int16)v20, 1886221394LL);
      DestinationString.Buffer = v36;
      if ( v36 )
      {
        RtlCopyUnicodeString(&DestinationString, &SourceString);
        p_DestinationString = &DestinationString;
      }
      else
      {
        v16 = -1073741801;
      }
      v17 = Object;
      goto LABEL_39;
    }
    LODWORD(v33) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1009);
LABEL_37:
    ExRaiseAccessViolation();
  }
LABEL_67:
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v30 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v30 = 0;
  }
  v31 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v30 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v32 = W32GetUserSessionState(WPP_GLOBAL_Control, v15);
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v30,
      v31,
      *(void **)(v32 + 20520),
      4u,
      1u,
      0x22u,
      (GUID *)&WPP_f956a81fc432330409c3e087763cb35d_Traceguids,
      v16);
  }
  return (unsigned int)v16;
}
