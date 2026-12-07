/*
 * XREFs of NtUserCreateSyntheticPointerDevice2
 * Callers:
 *     <none>
 * Callees:
 *     DestroyDeferredUnlockObjectAssignmentList
 *     HMUnlockObject
 *     HMValidateSharedHandle
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     NtUserRemoveInjectionDevice
 *     RawInputManagerDeviceObjectResolveHandle
 *     RIMIDE_InitializePointerDeviceInjection
 *     RIMIDECheckInjectionCapability
 *     RIMSetExtendedPointerDeviceProperty
 *     RtlCopyFromUser
 *     SetLastNtError
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_dd
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

__int64 __fastcall NtUserCreateSyntheticPointerDevice2(volatile void *Source, _QWORD *a2)
{
  __int64 UserSessionState; // r15
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  int v8; // esi
  __int64 *v9; // rbx
  __int64 v10; // rdx
  char v11; // bl
  __int64 v12; // rax
  ULONG v13; // ecx
  _QWORD *v14; // rdx
  char *v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rdx
  int v18; // r15d
  int v19; // r12d
  int v20; // ebx
  int v21; // eax
  char v22; // bl
  __int64 v23; // rax
  char v24; // bl
  void *v25; // r9
  char v26; // bl
  __int64 v27; // rax
  int v28; // r15d
  unsigned int v29; // r13d
  char v30; // bl
  void *v31; // r9
  char v32; // bl
  void *v33; // r9
  char v34; // bl
  void *v35; // r9
  char v36; // bl
  __int64 v37; // rax
  __int64 v38; // rdx
  NTSTATUS v39; // r15d
  PVOID v40; // rbx
  char v41; // bl
  __int64 v42; // rax
  char v43; // r15
  void *v44; // r9
  char v45; // bl
  void *v46; // r9
  __int64 v48; // [rsp+28h] [rbp-100h]
  USHORT v49; // [rsp+30h] [rbp-F8h]
  unsigned int v50; // [rsp+40h] [rbp-E8h]
  __int64 v51; // [rsp+40h] [rbp-E8h]
  __int128 Destination; // [rsp+50h] [rbp-D8h] BYREF
  __int128 v53; // [rsp+60h] [rbp-C8h]
  __int64 v54; // [rsp+70h] [rbp-B8h]
  __int64 v55; // [rsp+88h] [rbp-A0h]
  _DWORD v56[2]; // [rsp+98h] [rbp-90h] BYREF
  __int64 v57; // [rsp+A0h] [rbp-88h]
  int v58; // [rsp+A8h] [rbp-80h]
  __int128 v59; // [rsp+B0h] [rbp-78h]
  __int128 v60; // [rsp+C0h] [rbp-68h]
  __int64 v61; // [rsp+D0h] [rbp-58h]
  PVOID Object; // [rsp+140h] [rbp+18h] BYREF
  char *v64; // [rsp+148h] [rbp+20h] BYREF

  UserSessionState = W32GetUserSessionState(Source, a2);
  v4 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
         (struct _FAST_ERESOURCE **)UserSessionState,
         0,
         0,
         (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  *(_QWORD *)(UserSessionState + 16) = v4;
  v8 = 1;
  if ( v4 )
  {
    while ( 1 )
    {
      v9 = *(__int64 **)(UserSessionState + 20896);
      if ( !v9 )
      {
        break;
      }
      *(_QWORD *)(UserSessionState + 20896) = v9[2];
      v9[2] = 0LL;
      if ( !*(_DWORD *)(*v9 + 8) )
      {
        LODWORD(Object) = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4674);
      }
      HMUnlockObject(*v9, v5, v7);
    }
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20928));
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20912));
  }
  v64 = 0LL;
  v59 = 0LL;
  v60 = 0LL;
  v61 = 0LL;
  v55 = 0LL;
  if ( !(unsigned int)RIMIDECheckInjectionCapability(v6) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      LOBYTE(v8) = 0;
    }
    v11 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( (_BYTE)v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v12 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v10);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v8,
        v11,
        *(void **)(v12 + 56728),
        2u,
        2u,
        0x16u,
        (GUID *)&WPP_7055b273bb163b466b37e2248ad3e604_Traceguids);
    }
    v13 = 5;
    goto LABEL_16;
  }
  Destination = 0LL;
  v53 = 0LL;
  v54 = 0LL;
  RtlCopyFromUser(&Destination, Source, 0x28uLL);
  v59 = Destination;
  v60 = v53;
  v61 = v54;
  v18 = v54;
  v19 = DWORD2(v53);
  if ( (v54 & 1) != 0 )
  {
    LODWORD(Object) = 2;
    if ( !DWORD2(v53) || !HIDWORD(v53) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        LOBYTE(v8) = 0;
      }
      v24 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( (_BYTE)v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v25 = *(void **)(W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v17) + 56728);
        WPP_RECORDER_AND_TRACE_SF_dd(
          WPP_GLOBAL_Control->Logger,
          v8,
          v24,
          v25,
          2u,
          2u,
          0x18u,
          (GUID *)&WPP_7055b273bb163b466b37e2248ad3e604_Traceguids,
          v19,
          HIDWORD(v53));
      }
      goto LABEL_39;
    }
    v20 = Destination;
  }
  else
  {
    LODWORD(Object) = 1;
    if ( *((_QWORD *)&v53 + 1) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        LOBYTE(v8) = 0;
      }
      v45 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( (_BYTE)v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v46 = *(void **)(W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v17) + 56728);
        WPP_RECORDER_AND_TRACE_SF_dd(
          WPP_GLOBAL_Control->Logger,
          v8,
          v45,
          v46,
          2u,
          2u,
          0x19u,
          (GUID *)&WPP_7055b273bb163b466b37e2248ad3e604_Traceguids,
          v19,
          HIDWORD(v53));
      }
      goto LABEL_39;
    }
    v20 = Destination;
    if ( (_DWORD)Destination == 5 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        LOBYTE(v8) = 0;
      }
      v26 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( (_BYTE)v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v27 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v17);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v8,
          v26,
          *(void **)(v27 + 56728),
          2u,
          2u,
          0x1Au,
          (GUID *)&WPP_7055b273bb163b466b37e2248ad3e604_Traceguids);
      }
      goto LABEL_39;
    }
  }
  v21 = 1;
  if ( v20 == 5 )
  {
    v21 = 3;
  }
  if ( (~v21 & (unsigned int)v54) != 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      LOBYTE(v8) = 0;
    }
    v22 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( (_BYTE)v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v23 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v17);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v8,
        v22,
        *(void **)(v23 + 56728),
        2u,
        2u,
        0x1Bu,
        (GUID *)&WPP_7055b273bb163b466b37e2248ad3e604_Traceguids,
        v18);
    }
    goto LABEL_39;
  }
  if ( v20 != 2 )
  {
    if ( v20 == 3 )
    {
      v28 = DWORD1(Destination);
      if ( DWORD1(Destination) == 1 )
      {
        v29 = DWORD2(Destination);
        if ( (unsigned int)(DWORD2(Destination) - 1) <= 2 )
        {
          if ( (_QWORD)v53 )
          {
            v55 = HMValidateSharedHandle(v53, v17);
            if ( !v55 )
            {
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
                || WPP_GLOBAL_Control->Level < 2u )
              {
                LOBYTE(v8) = 0;
              }
              v34 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
              if ( (_BYTE)v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                v35 = *(void **)(W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v14) + 56728);
                WPP_RECORDER_AND_TRACE_SF_q(
                  WPP_GLOBAL_Control->Logger,
                  v8,
                  v34,
                  v35,
                  2u,
                  2u,
                  0x21u,
                  (GUID *)&WPP_7055b273bb163b466b37e2248ad3e604_Traceguids,
                  (_QWORD)v53);
              }
              goto LABEL_68;
            }
          }
LABEL_122:
          v39 = RIMIDE_InitializePointerDeviceInjection(
                  v20,
                  v28,
                  v55,
                  v29,
                  0,
                  v48,
                  (int)Object,
                  v19,
                  SHIDWORD(v53),
                  (__int64 *)&v64);
          if ( v39 == STATUS_DEVICE_BUSY )
          {
            LODWORD(Object) = 0x20000;
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3735);
          }
          if ( v39 >= 0 )
          {
            if ( (v54 & 2) != 0 )
            {
              Object = 0LL;
              v57 = 0LL;
              v58 = 0;
              v56[0] = 7;
              v56[1] = 1;
              v39 = RawInputManagerDeviceObjectResolveHandle(v64, 3u, 1, &Object);
              if ( v39 >= 0 )
              {
                v40 = Object;
                v39 = RIMSetExtendedPointerDeviceProperty(
                        *((_QWORD *)Object + 69),
                        (struct tagPOINTER_DEVICE_EXTENDED_PROPERTY *)v56);
                ObfDereferenceObject(v40);
              }
            }
            if ( v39 >= 0 )
            {
              v15 = (char *)MmUserProbeAddress;
              v16 = (__int64)a2;
              v14 = a2;
              if ( (unsigned __int64)a2 >= MmUserProbeAddress )
              {
                v14 = (_QWORD *)MmUserProbeAddress;
              }
              *v14 = *v14;
              *a2 = v64;
LABEL_161:
              if ( v8 )
              {
                goto LABEL_164;
              }
              goto LABEL_162;
            }
          }
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
            || WPP_GLOBAL_Control->Level < 2u )
          {
            LOBYTE(v8) = 0;
          }
          v41 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( (_BYTE)v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v42 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v38);
            LODWORD(v51) = v39;
            WPP_RECORDER_AND_TRACE_SF_d(
              WPP_GLOBAL_Control->Logger,
              v8,
              v41,
              *(void **)(v42 + 56728),
              2u,
              2u,
              0x26u,
              (GUID *)&WPP_7055b273bb163b466b37e2248ad3e604_Traceguids,
              v51);
          }
          v8 = 0;
          v13 = RtlNtStatusToDosError(v39);
LABEL_17:
          UserSetLastError(v13);
          goto LABEL_161;
        }
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
          || WPP_GLOBAL_Control->Level < 2u )
        {
          LOBYTE(v8) = 0;
        }
        v30 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( !(_BYTE)v8 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_39;
        }
        v31 = *(void **)(W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v17) + 56728);
        v50 = v29;
        v49 = 32;
      }
      else
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
          || WPP_GLOBAL_Control->Level < 2u )
        {
          LOBYTE(v8) = 0;
        }
        v30 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( !(_BYTE)v8 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_39;
        }
        v31 = *(void **)(W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v17) + 56728);
        v50 = v28;
        v49 = 31;
      }
    }
    else
    {
      if ( v20 != 5 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
          || WPP_GLOBAL_Control->Level < 2u )
        {
          LOBYTE(v8) = 0;
        }
        v43 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( (_BYTE)v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v44 = *(void **)(W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v17) + 56728);
          WPP_RECORDER_AND_TRACE_SF_d(
            WPP_GLOBAL_Control->Logger,
            v8,
            v43,
            v44,
            2u,
            2u,
            0x25u,
            (GUID *)&WPP_7055b273bb163b466b37e2248ad3e604_Traceguids,
            v20);
        }
        goto LABEL_39;
      }
      v28 = DWORD1(Destination);
      if ( (unsigned int)(DWORD1(Destination) - 1) > 4 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
          || WPP_GLOBAL_Control->Level < 2u )
        {
          LOBYTE(v8) = 0;
        }
        v30 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( !(_BYTE)v8 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_39;
        }
        v31 = *(void **)(W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v17) + 56728);
        v50 = v28;
        v49 = 34;
      }
      else
      {
        v29 = DWORD2(Destination);
        if ( DWORD2(Destination) == 3 )
        {
          if ( (_QWORD)v53 )
          {
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
              || WPP_GLOBAL_Control->Level < 2u )
            {
              LOBYTE(v8) = 0;
            }
            v36 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            if ( (_BYTE)v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v37 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v17);
              WPP_RECORDER_AND_TRACE_SF_q(
                WPP_GLOBAL_Control->Logger,
                v8,
                v36,
                *(void **)(v37 + 56728),
                2u,
                2u,
                0x24u,
                (GUID *)&WPP_7055b273bb163b466b37e2248ad3e604_Traceguids,
                (_QWORD)v53);
            }
            goto LABEL_39;
          }
          goto LABEL_122;
        }
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
          || WPP_GLOBAL_Control->Level < 2u )
        {
          LOBYTE(v8) = 0;
        }
        v30 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( !(_BYTE)v8 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_39;
        }
        v31 = *(void **)(W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v17) + 56728);
        v50 = v29;
        v49 = 35;
      }
    }
LABEL_76:
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v8,
      v30,
      v31,
      2u,
      2u,
      v49,
      (GUID *)&WPP_7055b273bb163b466b37e2248ad3e604_Traceguids,
      v50);
LABEL_39:
    v13 = 87;
LABEL_16:
    v8 = 0;
    goto LABEL_17;
  }
  v28 = DWORD1(Destination);
  if ( (unsigned int)(DWORD1(Destination) - 1) > 0xFF )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      LOBYTE(v8) = 0;
    }
    v30 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( !(_BYTE)v8 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_39;
    }
    v31 = *(void **)(W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v17) + 56728);
    v50 = v28;
    v49 = 28;
    goto LABEL_76;
  }
  v29 = DWORD2(Destination);
  if ( (unsigned int)(DWORD2(Destination) - 1) > 2 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      LOBYTE(v8) = 0;
    }
    v30 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( !(_BYTE)v8 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_39;
    }
    v31 = *(void **)(W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v17) + 56728);
    v50 = v29;
    v49 = 29;
    goto LABEL_76;
  }
  if ( !(_QWORD)v53 )
  {
    goto LABEL_122;
  }
  v55 = HMValidateSharedHandle(v53, v17);
  if ( v55 )
  {
    goto LABEL_122;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || WPP_GLOBAL_Control->Level < 2u )
  {
    LOBYTE(v8) = 0;
  }
  v32 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( (_BYTE)v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v33 = *(void **)(W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v14) + 56728);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v8,
      v32,
      v33,
      2u,
      2u,
      0x1Eu,
      (GUID *)&WPP_7055b273bb163b466b37e2248ad3e604_Traceguids,
      (_QWORD)v53);
  }
LABEL_68:
  v8 = 0;
LABEL_162:
  v15 = v64;
  if ( v64 )
  {
    NtUserRemoveInjectionDevice(v64, (__int64)v14);
  }
LABEL_164:
  UserSessionSwitchLeaveCritWithNonPaged((__int64)v15, (__int64)v14, v16);
  return v8;
}
