/*
 * XREFs of RIMReadInput
 * Callers:
 *     ?Read@CBaseInput@@QEAAJXZ
 *     NtRIMReadInput
 * Callees:
 *     ?ReadInput@RIM@InputTraceLogging@@SAXPEBURawInputManagerObject@@@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     rimCompleteReads
 *     rimHandleAnyPnpRemovePendingDevices
 *     rimIssueReads
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qqqq
 */

__int64 __fastcall RIMReadInput(
        char *Handle,
        __int64 a2,
        __int64 a3,
        void *a4,
        int a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v10; // rdx
  int v11; // r12d
  PVOID v12; // rbx
  char v14; // si
  char v15; // bp
  __int64 UserSessionState; // rax
  int v17; // ebp
  __int64 v18; // rdx
  __int64 v19; // r8
  NTSTATUS v20; // eax
  __int64 v21; // rdx
  __int64 v22; // r8
  PVOID v23; // rdi
  __int64 v24; // rdx
  __int64 v25; // r8
  char v26; // r12
  char v27; // bp
  __int64 v28; // rax
  __int64 v29; // rdx
  __int64 v30; // r8
  char v31; // bl
  char v32; // di
  __int64 v33; // rax
  char v35; // di
  char v36; // si
  __int64 v37; // rax
  char v38; // r12
  char v39; // r13
  void *v40; // r9
  char v41; // r12
  char v42; // r13
  void *v43; // r9
  char v44; // di
  char v45; // si
  __int64 v46; // rax
  POBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+28h] [rbp-90h]
  __int64 v48; // [rsp+40h] [rbp-78h]
  HANDLE v49; // [rsp+60h] [rbp-58h] BYREF
  PVOID Object; // [rsp+68h] [rbp-50h] BYREF
  PVOID v51; // [rsp+70h] [rbp-48h] BYREF

  v10 = 0LL;
  v11 = a3;
  v12 = 0LL;
  v14 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  v15 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v14 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL, a3);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v14,
      v15,
      *(void **)(UserSessionState + 20520),
      4u,
      1u,
      0x4Au,
      (GUID *)&WPP_f956a81fc432330409c3e087763cb35d_Traceguids);
    v10 = 0LL;
  }
  if ( (unsigned __int64)(Handle - 1) > 0xFFFFFFFFFFFFFFFDuLL )
  {
    v17 = -1073741816;
  }
  else
  {
    Object = 0LL;
    v17 = ObReferenceObjectByHandle(Handle, 3u, ExRawInputManagerObjectType, 1, &Object, 0LL);
    if ( v17 >= 0 )
    {
      if ( *((_DWORD *)Object + 1) == 1 )
      {
        v12 = Object;
      }
      else
      {
        v17 = -1073741788;
        ObfDereferenceObject(Object);
      }
    }
    if ( v17 >= 0 )
    {
      InputTraceLogging::RIM::ReadInput((const struct RawInputManagerObject *)v12);
      KeEnterCriticalRegion();
      ExAcquirePushLockExclusiveEx((PULONG_PTR)v12 + 13, 0);
      *((_QWORD *)v12 + 14) = KeGetCurrentThread();
      if ( *((_BYTE *)v12 + 81) || *((_BYTE *)v12 + 82) )
      {
        v17 = -1073741637;
        v44 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
           && WPP_GLOBAL_Control->Level >= 3u;
        v45 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v44 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v46 = W32GetUserSessionState(WPP_GLOBAL_Control, v18, v19);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v44,
            v45,
            *(void **)(v46 + 20520),
            3u,
            1u,
            0x4Fu,
            (GUID *)&WPP_f956a81fc432330409c3e087763cb35d_Traceguids);
        }
      }
      else
      {
        rimHandleAnyPnpRemovePendingDevices((struct RawInputManagerObject *)v12);
        v49 = 0LL;
        v51 = 0LL;
        v20 = ObReferenceObjectByHandle(a4, 0x100000u, (POBJECT_TYPE)ExEventObjectType, 1, &v51, 0LL);
        v23 = v51;
        v17 = v20;
        if ( v20 >= 0 )
        {
          v17 = ObOpenObjectByPointer(v51, 0x200u, 0LL, 0x1F0003u, (POBJECT_TYPE)ExEventObjectType, 0, &v49);
          if ( v17 < 0 )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 942);
          }
          ObfDereferenceObject(v23);
        }
        if ( v17 < 0 )
        {
          v35 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
             && WPP_GLOBAL_Control->Level >= 3u;
          v36 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v35 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v37 = W32GetUserSessionState(WPP_GLOBAL_Control, v21, v22);
            WPP_RECORDER_AND_TRACE_SF_q(
              WPP_GLOBAL_Control->Logger,
              v35,
              v36,
              *(void **)(v37 + 20520),
              3u,
              1u,
              0x4Eu,
              (GUID *)&WPP_f956a81fc432330409c3e087763cb35d_Traceguids,
              a4);
          }
        }
        else
        {
          KeEnterCriticalRegion();
          ExAcquirePushLockExclusiveEx((PULONG_PTR)v12 + 95, 0);
          *((_QWORD *)v12 + 96) = KeGetCurrentThread();
          if ( *((_QWORD *)v12 + 104) )
          {
            rimIssueReads((__int64)v12, v24, v25);
          }
          if ( *((_BYTE *)v12 + 776) )
          {
            if ( *((_QWORD *)v12 + 104) )
            {
              v41 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                 && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
                 && WPP_GLOBAL_Control->Level >= 3u;
              v42 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
              if ( v41 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                v43 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v24, v25) + 20520);
                HIDWORD(v48) = HIDWORD(v12);
                WPP_RECORDER_AND_TRACE_SF_qqqq(
                  WPP_GLOBAL_Control->Logger,
                  v41,
                  v42,
                  v43,
                  3u,
                  (__int64)HandleInformation,
                  0x4Du,
                  (GUID *)&WPP_f956a81fc432330409c3e087763cb35d_Traceguids);
              }
            }
            else
            {
              v17 = -1073740682;
              v38 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                 && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
                 && WPP_GLOBAL_Control->Level >= 3u;
              v39 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
              if ( v38 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                v40 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v24, v25) + 20520);
                HIDWORD(v48) = HIDWORD(v12);
                WPP_RECORDER_AND_TRACE_SF_qqqq(
                  WPP_GLOBAL_Control->Logger,
                  v38,
                  v39,
                  v40,
                  3u,
                  (__int64)HandleInformation,
                  0x4Cu,
                  (GUID *)&WPP_f956a81fc432330409c3e087763cb35d_Traceguids);
              }
            }
            ZwClose(v49);
          }
          else
          {
            *((_QWORD *)v12 + 105) = v49;
            *((_QWORD *)v12 + 108) = a6;
            *((_QWORD *)v12 + 107) = a7;
            *((_QWORD *)v12 + 109) = a8;
            *((_DWORD *)v12 + 212) = a5;
            *((_BYTE *)v12 + 776) = 1;
            *((_QWORD *)v12 + 110) = a2;
            *((_DWORD *)v12 + 222) = v11;
            v26 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
               && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
               && WPP_GLOBAL_Control->Level >= 4u;
            v27 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            if ( v26 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v28 = W32GetUserSessionState(WPP_GLOBAL_Control, v24, v25);
              HIDWORD(v48) = HIDWORD(v12);
              WPP_RECORDER_AND_TRACE_SF_qqqq(
                WPP_GLOBAL_Control->Logger,
                v26,
                v27,
                *(void **)(v28 + 20520),
                4u,
                (__int64)HandleInformation,
                0x4Bu,
                (GUID *)&WPP_f956a81fc432330409c3e087763cb35d_Traceguids);
            }
            rimIssueReads((__int64)v12, v24, v25);
            v17 = rimCompleteReads((struct RawInputManagerObject *)v12, v29, v30);
          }
          *((_QWORD *)v12 + 96) = 0LL;
          ExReleasePushLockExclusiveEx((PULONG_PTR)v12 + 95, 0);
          KeLeaveCriticalRegion();
        }
      }
      *((_QWORD *)v12 + 14) = 0LL;
      ExReleasePushLockExclusiveEx((PULONG_PTR)v12 + 13, 0);
      KeLeaveCriticalRegion();
      ObfDereferenceObject(v12);
    }
  }
  v31 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  v32 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v31 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v33 = W32GetUserSessionState(WPP_GLOBAL_Control, v10, a3);
    LODWORD(v48) = v17;
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v31,
      v32,
      *(void **)(v33 + 20520),
      4u,
      1u,
      0x50u,
      (GUID *)&WPP_f956a81fc432330409c3e087763cb35d_Traceguids,
      v48);
  }
  return (unsigned int)v17;
}
