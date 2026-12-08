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
  NTSTATUS v19; // eax
  __int64 v20; // rdx
  PVOID v21; // rdi
  __int64 v22; // rdx
  __int64 v23; // r8
  char v24; // r12
  char v25; // bp
  __int64 v26; // rax
  __int64 v27; // rdx
  __int64 v28; // r8
  char v29; // bl
  char v30; // di
  __int64 v31; // rax
  char v33; // di
  char v34; // si
  __int64 v35; // rax
  char v36; // r12
  char v37; // r13
  void *v38; // r9
  char v39; // r12
  char v40; // r13
  void *v41; // r9
  char v42; // di
  char v43; // si
  __int64 v44; // rax
  POBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+28h] [rbp-90h]
  __int64 v46; // [rsp+40h] [rbp-78h]
  HANDLE v47; // [rsp+60h] [rbp-58h] BYREF
  PVOID Object; // [rsp+68h] [rbp-50h] BYREF
  PVOID v49; // [rsp+70h] [rbp-48h] BYREF

  v10 = 0LL;
  v11 = a3;
  v12 = 0LL;
  v14 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  v15 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v14 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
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
        v42 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
           && WPP_GLOBAL_Control->Level >= 3u;
        v43 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v42 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v44 = W32GetUserSessionState(WPP_GLOBAL_Control, v18);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v42,
            v43,
            *(void **)(v44 + 20520),
            3u,
            1u,
            0x4Fu,
            (GUID *)&WPP_f956a81fc432330409c3e087763cb35d_Traceguids);
        }
      }
      else
      {
        rimHandleAnyPnpRemovePendingDevices((struct RawInputManagerObject *)v12);
        v47 = 0LL;
        v49 = 0LL;
        v19 = ObReferenceObjectByHandle(a4, 0x100000u, (POBJECT_TYPE)ExEventObjectType, 1, &v49, 0LL);
        v21 = v49;
        v17 = v19;
        if ( v19 >= 0 )
        {
          v17 = ObOpenObjectByPointer(v49, 0x200u, 0LL, 0x1F0003u, (POBJECT_TYPE)ExEventObjectType, 0, &v47);
          if ( v17 < 0 )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 942);
          }
          ObfDereferenceObject(v21);
        }
        if ( v17 < 0 )
        {
          v33 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
             && WPP_GLOBAL_Control->Level >= 3u;
          v34 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v33 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v35 = W32GetUserSessionState(WPP_GLOBAL_Control, v20);
            WPP_RECORDER_AND_TRACE_SF_q(
              WPP_GLOBAL_Control->Logger,
              v33,
              v34,
              *(void **)(v35 + 20520),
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
            rimIssueReads((__int64)v12, v22, v23);
          }
          if ( *((_BYTE *)v12 + 776) )
          {
            if ( *((_QWORD *)v12 + 104) )
            {
              v39 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                 && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
                 && WPP_GLOBAL_Control->Level >= 3u;
              v40 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
              if ( v39 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                v41 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v22) + 20520);
                HIDWORD(v46) = HIDWORD(v12);
                WPP_RECORDER_AND_TRACE_SF_qqqq(
                  WPP_GLOBAL_Control->Logger,
                  v39,
                  v40,
                  v41,
                  3u,
                  (__int64)HandleInformation,
                  0x4Du,
                  (GUID *)&WPP_f956a81fc432330409c3e087763cb35d_Traceguids);
              }
            }
            else
            {
              v17 = -1073740682;
              v36 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                 && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
                 && WPP_GLOBAL_Control->Level >= 3u;
              v37 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
              if ( v36 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                v38 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v22) + 20520);
                HIDWORD(v46) = HIDWORD(v12);
                WPP_RECORDER_AND_TRACE_SF_qqqq(
                  WPP_GLOBAL_Control->Logger,
                  v36,
                  v37,
                  v38,
                  3u,
                  (__int64)HandleInformation,
                  0x4Cu,
                  (GUID *)&WPP_f956a81fc432330409c3e087763cb35d_Traceguids);
              }
            }
            ZwClose(v47);
          }
          else
          {
            *((_QWORD *)v12 + 105) = v47;
            *((_QWORD *)v12 + 108) = a6;
            *((_QWORD *)v12 + 107) = a7;
            *((_QWORD *)v12 + 109) = a8;
            *((_DWORD *)v12 + 212) = a5;
            *((_BYTE *)v12 + 776) = 1;
            *((_QWORD *)v12 + 110) = a2;
            *((_DWORD *)v12 + 222) = v11;
            v24 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
               && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
               && WPP_GLOBAL_Control->Level >= 4u;
            v25 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            if ( v24 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v26 = W32GetUserSessionState(WPP_GLOBAL_Control, v22);
              HIDWORD(v46) = HIDWORD(v12);
              WPP_RECORDER_AND_TRACE_SF_qqqq(
                WPP_GLOBAL_Control->Logger,
                v24,
                v25,
                *(void **)(v26 + 20520),
                4u,
                (__int64)HandleInformation,
                0x4Bu,
                (GUID *)&WPP_f956a81fc432330409c3e087763cb35d_Traceguids);
            }
            rimIssueReads((__int64)v12, v22, v23);
            v17 = rimCompleteReads((struct RawInputManagerObject *)v12, v27, v28);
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
  v29 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  v30 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v29 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v31 = W32GetUserSessionState(WPP_GLOBAL_Control, v10);
    LODWORD(v46) = v17;
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v29,
      v30,
      *(void **)(v31 + 20520),
      4u,
      1u,
      0x50u,
      (GUID *)&WPP_f956a81fc432330409c3e087763cb35d_Traceguids,
      v46);
  }
  return (unsigned int)v17;
}
