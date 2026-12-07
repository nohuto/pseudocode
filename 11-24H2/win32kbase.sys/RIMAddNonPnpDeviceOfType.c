/*
 * XREFs of RIMAddNonPnpDeviceOfType
 * Callers:
 *     <none>
 * Callees:
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     DeviceTypeToRimInputType
 *     GreDeleteFastMutex
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RawInputManagerObjectResolveHandle
 *     RIMCreateDev
 *     RIMFreeDev
 *     RIMLockExclusive
 *     rimOnPnpArrived
 *     RIMUnlockExclusive
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall RIMAddNonPnpDeviceOfType(char *a1, const UNICODE_STRING *a2, unsigned int a3, int a4, _QWORD *a5)
{
  char v8; // di
  char v9; // r14
  __int64 UserSessionState; // rax
  __int64 v11; // rdx
  int v12; // edi
  PVOID v13; // r14
  __int64 v14; // rdx
  __int64 v15; // rdx
  int v16; // ecx
  WCHAR *Buffer; // rax
  ULONG64 v18; // r8
  _QWORD *v19; // rdx
  char v20; // r15
  char v21; // r12
  void *v22; // r9
  char v23; // r15
  char v24; // r12
  void *v25; // r9
  char v26; // r14
  char v27; // r15
  __int64 v28; // rax
  struct RIMDEV *v30; // [rsp+58h] [rbp-70h] BYREF
  PVOID Object; // [rsp+60h] [rbp-68h] BYREF
  const UNICODE_STRING *p_DestinationString; // [rsp+68h] [rbp-60h]
  WCHAR *v33; // [rsp+70h] [rbp-58h]
  UNICODE_STRING DestinationString; // [rsp+78h] [rbp-50h] BYREF
  UNICODE_STRING SourceString; // [rsp+88h] [rbp-40h] BYREF

  Object = 0LL;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v8 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v8 = 0;
  }
  v9 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v8,
      v9,
      *(void **)(UserSessionState + 20520),
      4u,
      1u,
      0x1Au,
      (GUID *)&WPP_f956a81fc432330409c3e087763cb35d_Traceguids);
  }
  v12 = RawInputManagerObjectResolveHandle(a1, 3u, 1, &Object);
  if ( v12 >= 0 )
  {
    v13 = Object;
    RIMLockExclusive((PULONG_PTR)Object + 13);
    if ( *((_BYTE *)v13 + 81) || *((_BYTE *)v13 + 82) )
    {
      v12 = -1073741637;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v23 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v23 = 0;
      }
      v24 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v23 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v25 = *(void **)(W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v14) + 20520);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v23,
          v24,
          v25,
          3u,
          1u,
          0x1Cu,
          (GUID *)&WPP_f956a81fc432330409c3e087763cb35d_Traceguids);
      }
      goto LABEL_56;
    }
    if ( ((unsigned int)DeviceTypeToRimInputType(a3) & *((_DWORD *)v13 + 21)) == 0 )
    {
      v12 = -1073741637;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v20 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v20 = 0;
      }
      v21 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v20 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v22 = *(void **)(W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v15) + 20520);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v20,
          v21,
          v22,
          3u,
          1u,
          0x1Bu,
          (GUID *)&WPP_f956a81fc432330409c3e087763cb35d_Traceguids);
      }
      goto LABEL_56;
    }
    SourceString = 0LL;
    p_DestinationString = 0LL;
    DestinationString = 0LL;
    if ( !a4 )
    {
      p_DestinationString = a2;
LABEL_30:
      if ( v12 >= 0 )
      {
        v30 = 0LL;
        v12 = RIMCreateDev((struct RawInputManagerObject *)v13, a3, p_DestinationString, 1LL, 0, 0LL, &v30);
        if ( v12 >= 0 )
        {
          *((_DWORD *)v30 + 42) |= 1u;
          v12 = rimOnPnpArrived((struct RawInputManagerObject *)v13, v30, (HANDLE)0xFFFFFFFFFFFFFFFFLL);
          if ( v12 >= 0 )
          {
            if ( a4 )
            {
              v19 = a5;
              if ( (unsigned __int64)a5 >= MmUserProbeAddress )
              {
                v19 = (_QWORD *)MmUserProbeAddress;
              }
              *v19 = *((_QWORD *)v30 + 2);
            }
            else
            {
              *a5 = *((_QWORD *)v30 + 2);
            }
          }
          if ( v12 < 0 )
          {
            RIMFreeDev((struct RawInputManagerObject *)v13, (struct _GUID *)v30);
          }
        }
      }
      if ( DestinationString.Buffer )
      {
        GreDeleteFastMutex((char *)DestinationString.Buffer);
      }
LABEL_56:
      RIMUnlockExclusive((unsigned __int64 *)v13 + 13);
      ObfDereferenceObject(v13);
      goto LABEL_57;
    }
    if ( (unsigned __int64)a2 >= MmUserProbeAddress )
    {
      a2 = (const UNICODE_STRING *)MmUserProbeAddress;
    }
    v16 = *(_DWORD *)&a2->Length;
    LODWORD(v30) = v16;
    *(_DWORD *)&SourceString.Length = v16;
    Buffer = a2->Buffer;
    SourceString.Buffer = Buffer;
    if ( ((unsigned __int8)Buffer & 1) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    v18 = (ULONG64)Buffer + (unsigned __int16)v16 + 2;
    if ( v18 <= (unsigned __int64)Buffer || v18 >= MmUserProbeAddress )
    {
      ExRaiseAccessViolation();
    }
    if ( (unsigned __int16)v16 > WORD1(v30) )
    {
      if ( (v16 & 1) == 0 )
      {
        goto LABEL_28;
      }
    }
    else if ( (v16 & 1) == 0 )
    {
      DestinationString.MaximumLength = v16;
      DestinationString.Length = v16;
      v33 = (WCHAR *)Win32AllocPoolZInitImpl(256LL, (unsigned __int16)v16, 1886221394LL);
      DestinationString.Buffer = v33;
      if ( v33 )
      {
        RtlCopyUnicodeString(&DestinationString, &SourceString);
        p_DestinationString = &DestinationString;
      }
      else
      {
        v12 = -1073741801;
      }
      v13 = Object;
      goto LABEL_30;
    }
    LODWORD(v30) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 851);
LABEL_28:
    ExRaiseAccessViolation();
  }
LABEL_57:
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v26 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v26 = 0;
  }
  v27 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v26 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v28 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v11);
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v26,
      v27,
      *(void **)(v28 + 20520),
      4u,
      1u,
      0x1Du,
      (GUID *)&WPP_f956a81fc432330409c3e087763cb35d_Traceguids,
      v12);
  }
  return (unsigned int)v12;
}
