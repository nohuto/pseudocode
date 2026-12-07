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
  __int64 v18; // r8
  int v19; // r15d
  int v20; // r12d
  int v21; // ebx
  int v22; // eax
  char v23; // bl
  __int64 v24; // rax
  char v25; // bl
  void *v26; // r9
  char v27; // bl
  __int64 v28; // rax
  int v29; // r15d
  unsigned int v30; // r13d
  char v31; // bl
  void *v32; // r9
  char v33; // bl
  void *v34; // r9
  char v35; // bl
  void *v36; // r9
  char v37; // bl
  __int64 v38; // rax
  __int64 v39; // rdx
  NTSTATUS v40; // r15d
  PVOID v41; // rbx
  char v42; // bl
  __int64 v43; // rax
  char v44; // r15
  void *v45; // r9
  char v46; // bl
  void *v47; // r9
  __int64 v49; // [rsp+28h] [rbp-100h]
  USHORT v50; // [rsp+30h] [rbp-F8h]
  unsigned int v51; // [rsp+40h] [rbp-E8h]
  __int64 v52; // [rsp+40h] [rbp-E8h]
  __int128 Destination; // [rsp+50h] [rbp-D8h] BYREF
  __int128 v54; // [rsp+60h] [rbp-C8h]
  __int64 v55; // [rsp+70h] [rbp-B8h]
  __int64 v56; // [rsp+88h] [rbp-A0h]
  _DWORD v57[2]; // [rsp+98h] [rbp-90h] BYREF
  __int64 v58; // [rsp+A0h] [rbp-88h]
  int v59; // [rsp+A8h] [rbp-80h]
  __int128 v60; // [rsp+B0h] [rbp-78h]
  __int128 v61; // [rsp+C0h] [rbp-68h]
  __int64 v62; // [rsp+D0h] [rbp-58h]
  PVOID Object; // [rsp+140h] [rbp+18h] BYREF
  char *v65; // [rsp+148h] [rbp+20h] BYREF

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
  v65 = 0LL;
  v60 = 0LL;
  v61 = 0LL;
  v62 = 0LL;
  v56 = 0LL;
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
        (GUID *)&WPP_26f411d8cae3324b5caf308371090ff1_Traceguids);
    }
    v13 = 5;
    goto LABEL_16;
  }
  Destination = 0LL;
  v54 = 0LL;
  v55 = 0LL;
  RtlCopyFromUser(&Destination, Source, 0x28uLL);
  v60 = Destination;
  v61 = v54;
  v62 = v55;
  v19 = v55;
  v20 = DWORD2(v54);
  if ( (v55 & 1) != 0 )
  {
    LODWORD(Object) = 2;
    if ( !DWORD2(v54) || !HIDWORD(v54) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        LOBYTE(v8) = 0;
      }
      v25 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( (_BYTE)v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v26 = *(void **)(W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v17) + 56728);
        WPP_RECORDER_AND_TRACE_SF_dd(
          WPP_GLOBAL_Control->Logger,
          v8,
          v25,
          v26,
          2u,
          2u,
          0x18u,
          (GUID *)&WPP_26f411d8cae3324b5caf308371090ff1_Traceguids,
          v20,
          HIDWORD(v54));
      }
      goto LABEL_39;
    }
    v21 = Destination;
  }
  else
  {
    LODWORD(Object) = 1;
    if ( *((_QWORD *)&v54 + 1) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        LOBYTE(v8) = 0;
      }
      v46 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( (_BYTE)v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v47 = *(void **)(W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v17) + 56728);
        WPP_RECORDER_AND_TRACE_SF_dd(
          WPP_GLOBAL_Control->Logger,
          v8,
          v46,
          v47,
          2u,
          2u,
          0x19u,
          (GUID *)&WPP_26f411d8cae3324b5caf308371090ff1_Traceguids,
          v20,
          HIDWORD(v54));
      }
      goto LABEL_39;
    }
    v21 = Destination;
    if ( (_DWORD)Destination == 5 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        LOBYTE(v8) = 0;
      }
      v27 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( (_BYTE)v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v28 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v17);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v8,
          v27,
          *(void **)(v28 + 56728),
          2u,
          2u,
          0x1Au,
          (GUID *)&WPP_26f411d8cae3324b5caf308371090ff1_Traceguids);
      }
      goto LABEL_39;
    }
  }
  v22 = 1;
  if ( v21 == 5 )
  {
    v22 = 3;
  }
  if ( (~v22 & (unsigned int)v55) != 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      LOBYTE(v8) = 0;
    }
    v23 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( (_BYTE)v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v24 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v17);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v8,
        v23,
        *(void **)(v24 + 56728),
        2u,
        2u,
        0x1Bu,
        (GUID *)&WPP_26f411d8cae3324b5caf308371090ff1_Traceguids,
        v19);
    }
    goto LABEL_39;
  }
  if ( v21 != 2 )
  {
    if ( v21 == 3 )
    {
      v29 = DWORD1(Destination);
      if ( DWORD1(Destination) == 1 )
      {
        v30 = DWORD2(Destination);
        if ( (unsigned int)(DWORD2(Destination) - 1) <= 2 )
        {
          if ( (_QWORD)v54 )
          {
            v56 = HMValidateSharedHandle(v54, v17, v18);
            if ( !v56 )
            {
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
                || WPP_GLOBAL_Control->Level < 2u )
              {
                LOBYTE(v8) = 0;
              }
              v35 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
              if ( (_BYTE)v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                v36 = *(void **)(W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v14) + 56728);
                WPP_RECORDER_AND_TRACE_SF_q(
                  WPP_GLOBAL_Control->Logger,
                  v8,
                  v35,
                  v36,
                  2u,
                  2u,
                  0x21u,
                  (GUID *)&WPP_26f411d8cae3324b5caf308371090ff1_Traceguids,
                  (_QWORD)v54);
              }
              goto LABEL_68;
            }
          }
LABEL_122:
          v40 = RIMIDE_InitializePointerDeviceInjection(
                  v21,
                  v29,
                  v56,
                  v30,
                  0,
                  v49,
                  (int)Object,
                  v20,
                  SHIDWORD(v54),
                  (__int64 *)&v65);
          if ( v40 == STATUS_DEVICE_BUSY )
          {
            LODWORD(Object) = 0x20000;
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3727);
          }
          if ( v40 >= 0 )
          {
            if ( (v55 & 2) != 0 )
            {
              Object = 0LL;
              v58 = 0LL;
              v59 = 0;
              v57[0] = 7;
              v57[1] = 1;
              v40 = RawInputManagerDeviceObjectResolveHandle(v65, 3u, 1, &Object);
              if ( v40 >= 0 )
              {
                v41 = Object;
                v40 = RIMSetExtendedPointerDeviceProperty(
                        *((_QWORD *)Object + 69),
                        (struct tagPOINTER_DEVICE_EXTENDED_PROPERTY *)v57);
                ObfDereferenceObject(v41);
              }
            }
            if ( v40 >= 0 )
            {
              v15 = (char *)MmUserProbeAddress;
              v16 = (__int64)a2;
              v14 = a2;
              if ( (unsigned __int64)a2 >= MmUserProbeAddress )
              {
                v14 = (_QWORD *)MmUserProbeAddress;
              }
              *v14 = *v14;
              *a2 = v65;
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
          v42 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( (_BYTE)v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v43 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v39);
            LODWORD(v52) = v40;
            WPP_RECORDER_AND_TRACE_SF_d(
              WPP_GLOBAL_Control->Logger,
              v8,
              v42,
              *(void **)(v43 + 56728),
              2u,
              2u,
              0x26u,
              (GUID *)&WPP_26f411d8cae3324b5caf308371090ff1_Traceguids,
              v52);
          }
          v8 = 0;
          v13 = RtlNtStatusToDosError(v40);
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
        v31 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( !(_BYTE)v8 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_39;
        }
        v32 = *(void **)(W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v17) + 56728);
        v51 = v30;
        v50 = 32;
      }
      else
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
          || WPP_GLOBAL_Control->Level < 2u )
        {
          LOBYTE(v8) = 0;
        }
        v31 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( !(_BYTE)v8 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_39;
        }
        v32 = *(void **)(W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v17) + 56728);
        v51 = v29;
        v50 = 31;
      }
    }
    else
    {
      if ( v21 != 5 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
          || WPP_GLOBAL_Control->Level < 2u )
        {
          LOBYTE(v8) = 0;
        }
        v44 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( (_BYTE)v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v45 = *(void **)(W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v17) + 56728);
          WPP_RECORDER_AND_TRACE_SF_d(
            WPP_GLOBAL_Control->Logger,
            v8,
            v44,
            v45,
            2u,
            2u,
            0x25u,
            (GUID *)&WPP_26f411d8cae3324b5caf308371090ff1_Traceguids,
            v21);
        }
        goto LABEL_39;
      }
      v29 = DWORD1(Destination);
      if ( (unsigned int)(DWORD1(Destination) - 1) > 4 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
          || WPP_GLOBAL_Control->Level < 2u )
        {
          LOBYTE(v8) = 0;
        }
        v31 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( !(_BYTE)v8 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_39;
        }
        v32 = *(void **)(W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v17) + 56728);
        v51 = v29;
        v50 = 34;
      }
      else
      {
        v30 = DWORD2(Destination);
        if ( DWORD2(Destination) == 3 )
        {
          if ( (_QWORD)v54 )
          {
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
              || WPP_GLOBAL_Control->Level < 2u )
            {
              LOBYTE(v8) = 0;
            }
            v37 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            if ( (_BYTE)v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v38 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v17);
              WPP_RECORDER_AND_TRACE_SF_q(
                WPP_GLOBAL_Control->Logger,
                v8,
                v37,
                *(void **)(v38 + 56728),
                2u,
                2u,
                0x24u,
                (GUID *)&WPP_26f411d8cae3324b5caf308371090ff1_Traceguids,
                (_QWORD)v54);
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
        v31 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( !(_BYTE)v8 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_39;
        }
        v32 = *(void **)(W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v17) + 56728);
        v51 = v30;
        v50 = 35;
      }
    }
LABEL_76:
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v8,
      v31,
      v32,
      2u,
      2u,
      v50,
      (GUID *)&WPP_26f411d8cae3324b5caf308371090ff1_Traceguids,
      v51);
LABEL_39:
    v13 = 87;
LABEL_16:
    v8 = 0;
    goto LABEL_17;
  }
  v29 = DWORD1(Destination);
  if ( (unsigned int)(DWORD1(Destination) - 1) > 0xFF )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      LOBYTE(v8) = 0;
    }
    v31 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( !(_BYTE)v8 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_39;
    }
    v32 = *(void **)(W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v17) + 56728);
    v51 = v29;
    v50 = 28;
    goto LABEL_76;
  }
  v30 = DWORD2(Destination);
  if ( (unsigned int)(DWORD2(Destination) - 1) > 2 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      LOBYTE(v8) = 0;
    }
    v31 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( !(_BYTE)v8 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_39;
    }
    v32 = *(void **)(W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v17) + 56728);
    v51 = v30;
    v50 = 29;
    goto LABEL_76;
  }
  if ( !(_QWORD)v54 )
  {
    goto LABEL_122;
  }
  v56 = HMValidateSharedHandle(v54, v17, v18);
  if ( v56 )
  {
    goto LABEL_122;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || WPP_GLOBAL_Control->Level < 2u )
  {
    LOBYTE(v8) = 0;
  }
  v33 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( (_BYTE)v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v34 = *(void **)(W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v14) + 56728);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v8,
      v33,
      v34,
      2u,
      2u,
      0x1Eu,
      (GUID *)&WPP_26f411d8cae3324b5caf308371090ff1_Traceguids,
      (_QWORD)v54);
  }
LABEL_68:
  v8 = 0;
LABEL_162:
  v15 = v65;
  if ( v65 )
  {
    NtUserRemoveInjectionDevice(v65, (__int64)v14);
  }
LABEL_164:
  UserSessionSwitchLeaveCritWithNonPaged((__int64)v15, (__int64)v14, v16);
  return v8;
}
