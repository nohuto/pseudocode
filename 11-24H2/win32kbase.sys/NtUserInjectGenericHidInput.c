/*
 * XREFs of NtUserInjectGenericHidInput
 * Callers:
 *     <none>
 * Callees:
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ??1ThreadLockedPerfRegion@InputTraceLogging@@QEAA@XZ
 *     ApiSetEditionIsRIMInjectionBlocked
 *     Feature_2428216633__private_IsEnabledDeviceUsageNoInline
 *     RawInputManagerDeviceObjectResolveHandle
 *     RIMIDE_InjectGenericHidInput
 *     UserGetLastError
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_dd
 *     WPP_RECORDER_AND_TRACE_SF_qqd
 */

__int64 __fastcall NtUserInjectGenericHidInput(char *a1, const void *a2, unsigned int a3)
{
  char v6; // di
  char v7; // bl
  char v8; // si
  __int64 UserSessionState; // rax
  __int64 v10; // rdx
  _DWORD *v11; // rbp
  char v12; // bl
  char v13; // si
  __int64 v14; // rax
  int v15; // ecx
  int v16; // ebx
  __int64 v17; // rsi
  __int64 v18; // rdx
  __int64 v19; // rcx
  int v20; // ebp
  __int64 v21; // r8
  __int64 v22; // r9
  char v23; // bl
  char v24; // si
  __int64 v25; // rax
  char v26; // bl
  char v27; // si
  __int64 v28; // rax
  __int64 v29; // rdx
  char v30; // bl
  char v31; // si
  __int64 v32; // rax
  char v33; // bl
  char v34; // si
  __int64 v35; // rax
  char v36; // bl
  char v37; // si
  __int64 v38; // rax
  __int64 v39; // rdx
  int v40; // r15d
  char v41; // bl
  char v42; // si
  __int64 v43; // rax
  ULONG v44; // ecx
  __int64 v45; // rcx
  NTSTATUS v46; // r14d
  char v47; // bl
  char v48; // si
  __int64 v49; // rax
  char v50; // bp
  int LastError; // ebx
  __int64 v52; // rdx
  __int64 v53; // rcx
  __int64 v54; // rax
  __int64 v56; // [rsp+40h] [rbp-58h]
  __int64 v57; // [rsp+48h] [rbp-50h]
  void **v58[2]; // [rsp+60h] [rbp-38h] BYREF
  _DWORD *v59; // [rsp+B8h] [rbp+20h] BYREF

  v6 = 1;
  v7 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v8 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(a1, a2);
    WPP_RECORDER_AND_TRACE_SF_qqd(
      WPP_GLOBAL_Control->Logger,
      v7,
      v8,
      *(void **)(UserSessionState + 56728),
      4u,
      2u,
      0xCu,
      (GUID *)&WPP_26f411d8cae3324b5caf308371090ff1_Traceguids,
      a1,
      a2,
      a3);
  }
  InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(v58, "InjectGenericHidInput", 0LL);
  v11 = 0LL;
  v59 = 0LL;
  if ( !a3 )
  {
    v12 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
       && WPP_GLOBAL_Control->Level >= 2u;
    v13 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v12 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v14 = W32GetUserSessionState(WPP_GLOBAL_Control, v10);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v12,
        v13,
        *(void **)(v14 + 56728),
        2u,
        2u,
        0xDu,
        (GUID *)&WPP_26f411d8cae3324b5caf308371090ff1_Traceguids);
    }
LABEL_18:
    v15 = 87;
LABEL_19:
    v16 = 0;
    UserSetLastError(v15);
    v17 = 0LL;
    goto LABEL_91;
  }
  v20 = RawInputManagerDeviceObjectResolveHandle(a1, 3u, 1, (PVOID *)&v59);
  if ( v20 >= 0 )
  {
    v11 = v59;
    if ( (v59[60] & 0x2000) == 0 )
    {
      v26 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
         && WPP_GLOBAL_Control->Level >= 2u;
      v27 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v26 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v28 = W32GetUserSessionState(WPP_GLOBAL_Control, v18);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v26,
          v27,
          *(void **)(v28 + 56728),
          2u,
          2u,
          0xFu,
          (GUID *)&WPP_26f411d8cae3324b5caf308371090ff1_Traceguids);
      }
      goto LABEL_18;
    }
    if ( (unsigned int)ApiSetEditionIsRIMInjectionBlocked((__int64)(v59 + 18), v18, v21, v22) )
    {
      v30 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
         && WPP_GLOBAL_Control->Level >= 2u;
      v31 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v30 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v32 = W32GetUserSessionState(WPP_GLOBAL_Control, v29);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v30,
          v31,
          *(void **)(v32 + 56728),
          2u,
          2u,
          0x10u,
          (GUID *)&WPP_26f411d8cae3324b5caf308371090ff1_Traceguids);
      }
      v15 = 5;
      goto LABEL_19;
    }
    if ( v11[30] != 2 )
    {
      v33 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
         && WPP_GLOBAL_Control->Level >= 2u;
      v34 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v33 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v35 = W32GetUserSessionState(WPP_GLOBAL_Control, v29);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v33,
          v34,
          *(void **)(v35 + 56728),
          2u,
          2u,
          0x11u,
          (GUID *)&WPP_26f411d8cae3324b5caf308371090ff1_Traceguids);
      }
      goto LABEL_18;
    }
    if ( (v11[64] & 0x80u) != 0 && *(_DWORD *)(*((_QWORD *)v11 + 69) + 364LL) != 3 )
    {
      v36 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
         && WPP_GLOBAL_Control->Level >= 2u;
      v37 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v36 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v38 = W32GetUserSessionState(WPP_GLOBAL_Control, v29);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v36,
          v37,
          *(void **)(v38 + 56728),
          2u,
          2u,
          0x12u,
          (GUID *)&WPP_26f411d8cae3324b5caf308371090ff1_Traceguids);
      }
      goto LABEL_18;
    }
    if ( (unsigned int)Feature_2428216633__private_IsEnabledDeviceUsageNoInline()
      || (v40 = *(unsigned __int16 *)(*((_QWORD *)v11 + 67) + 44LL), v40 == a3) )
    {
      v46 = RIMIDE_InjectGenericHidInput((__int64)v11, 1, a2, a3);
      if ( v46 >= 0 )
      {
        v16 = 1;
        v17 = 1LL;
        goto LABEL_91;
      }
      v47 = 0;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
      {
        v45 = WPP_GLOBAL_Control->Flags[0];
        if ( (v45 & 2) != 0 && WPP_GLOBAL_Control->Level >= 2u )
        {
          v47 = 1;
        }
      }
      v48 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v47 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v49 = W32GetUserSessionState(v45, WPP_GLOBAL_Control);
        LODWORD(v56) = v46;
        WPP_RECORDER_AND_TRACE_SF_d(
          WPP_GLOBAL_Control->Logger,
          v47,
          v48,
          *(void **)(v49 + 56728),
          2u,
          2u,
          0x14u,
          (GUID *)&WPP_26f411d8cae3324b5caf308371090ff1_Traceguids,
          v56);
      }
      v16 = 0;
      v44 = RtlNtStatusToDosError(v46);
    }
    else
    {
      v41 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
         && WPP_GLOBAL_Control->Level >= 2u;
      v42 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v41 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v43 = W32GetUserSessionState(WPP_GLOBAL_Control, v39);
        LODWORD(v57) = v40;
        LODWORD(v56) = a3;
        WPP_RECORDER_AND_TRACE_SF_dd(
          WPP_GLOBAL_Control->Logger,
          v41,
          v42,
          *(void **)(v43 + 56728),
          2u,
          2u,
          0x13u,
          (GUID *)&WPP_26f411d8cae3324b5caf308371090ff1_Traceguids,
          v56,
          v57);
      }
      v16 = 0;
      v44 = 87;
    }
    UserSetLastError(v44);
    v17 = 0LL;
    goto LABEL_91;
  }
  v23 = 0;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
  {
    v19 = WPP_GLOBAL_Control->Flags[0];
    if ( (v19 & 2) != 0 && WPP_GLOBAL_Control->Level >= 2u )
    {
      v23 = 1;
    }
  }
  v24 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v23 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v25 = W32GetUserSessionState(v19, WPP_GLOBAL_Control);
    LODWORD(v56) = v20;
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v23,
      v24,
      *(void **)(v25 + 56728),
      2u,
      2u,
      0xEu,
      (GUID *)&WPP_26f411d8cae3324b5caf308371090ff1_Traceguids,
      v56);
  }
  v16 = 0;
  UserSetLastError(6);
  v11 = v59;
  v17 = 0LL;
LABEL_91:
  if ( v11 )
  {
    ObfDereferenceObject(v11);
  }
  if ( !v16 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v6 = 0;
    }
    v50 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LastError = UserGetLastError();
      v54 = W32GetUserSessionState(v53, v52);
      LODWORD(v56) = LastError;
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v6,
        v50,
        *(void **)(v54 + 56728),
        2u,
        2u,
        0x15u,
        (GUID *)&WPP_26f411d8cae3324b5caf308371090ff1_Traceguids,
        v56);
    }
  }
  InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(v58);
  return v17;
}
