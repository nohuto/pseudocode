/*
 * XREFs of rimObsUpdateInputObserverRegistration
 * Callers:
 *     NtRIMUpdateInputObserverRegistration
 *     RIMUpdateInputObserverRegistration
 * Callees:
 *     RawInputManagerInputObserverObjectResolveHandle
 *     RIMLockExclusive
 *     rimObsCheckForRegistrationConflicts
 *     RIMUnlockExclusive
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_dddq
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qD
 */

__int64 __fastcall rimObsUpdateInputObserverRegistration(
        char *Handle,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        KPROCESSOR_MODE PreviousMode)
{
  unsigned int v7; // r12d
  char v9; // bl
  char v10; // di
  char v11; // si
  __int64 UserSessionState; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  int v15; // esi
  __int64 v16; // rax
  PVOID v17; // rdi
  __int64 v18; // rdx
  int v19; // eax
  unsigned int v20; // r13d
  int v21; // r9d
  char v22; // si
  char v23; // bp
  __int64 v24; // rax
  char v25; // bp
  char v26; // r14
  __int64 v27; // rax
  char v28; // bp
  __int64 v29; // rax
  int v30; // r15d
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rax
  char v34; // di
  char v35; // bp
  __int64 v36; // rax
  __int64 v38; // [rsp+20h] [rbp-78h]
  __int64 v39; // [rsp+28h] [rbp-70h]
  __int64 v40; // [rsp+30h] [rbp-68h]
  __int64 v41; // [rsp+38h] [rbp-60h]
  __int64 v42; // [rsp+40h] [rbp-58h]
  PVOID Object; // [rsp+60h] [rbp-38h] BYREF

  v7 = a2;
  v9 = 1;
  v10 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  v11 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v10 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(Handle, a2);
    HIDWORD(v42) = HIDWORD(Handle);
    WPP_RECORDER_AND_TRACE_SF_qD(
      WPP_GLOBAL_Control->Logger,
      v10,
      v11,
      *(void **)(UserSessionState + 56728),
      v38,
      1u,
      0x27u,
      (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids);
  }
  Object = 0LL;
  v15 = RawInputManagerInputObserverObjectResolveHandle(Handle, a2, PreviousMode, &Object);
  if ( v15 >= 0 )
  {
    v16 = W32GetUserSessionState(v14, v13);
    RIMLockExclusive((PULONG_PTR)(v16 + 64));
    v17 = Object;
    RIMLockExclusive((PULONG_PTR)Object + 22);
    v19 = *((_DWORD *)v17 + 28);
    v20 = *((_DWORD *)v17 + 27);
    v21 = *((_DWORD *)v17 + 29);
    LODWORD(Object) = v19;
    if ( a4 >= 0x30 )
    {
      *((_DWORD *)v17 + 27) = 3;
      *((_DWORD *)v17 + 28) = 0;
      if ( rimObsCheckForRegistrationConflicts(v7, v20, v19, v21) )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || WPP_GLOBAL_Control->Level < 4u )
        {
          v9 = 0;
        }
        v28 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( !v9 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v30 = (int)Object;
        }
        else
        {
          v29 = W32GetUserSessionState(WPP_GLOBAL_Control, v18);
          v30 = (int)Object;
          WPP_RECORDER_AND_TRACE_SF_dddq(
            WPP_GLOBAL_Control->Logger,
            v9,
            v28,
            *(void **)(v29 + 56728),
            v38,
            v39,
            v40,
            v41);
        }
        *((_DWORD *)v17 + 27) = v20;
        *((_DWORD *)v17 + 28) = v30;
        *((_DWORD *)v17 + 30) = v7;
        if ( a3 )
        {
          *((_QWORD *)v17 + 12) = a3;
          *((_DWORD *)v17 + 26) = a4;
        }
        goto LABEL_41;
      }
      v15 = -1073741823;
    }
    else
    {
      v22 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
         && WPP_GLOBAL_Control->Level >= 3u;
      v23 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v22 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v24 = W32GetUserSessionState(WPP_GLOBAL_Control, v18);
        LODWORD(v42) = a4;
        WPP_RECORDER_AND_TRACE_SF_d(
          WPP_GLOBAL_Control->Logger,
          v22,
          v23,
          *(void **)(v24 + 56728),
          3u,
          1u,
          0x28u,
          (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids,
          v42);
      }
      v15 = -1073741789;
    }
    v25 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 3u;
    v26 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v25 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v27 = W32GetUserSessionState(WPP_GLOBAL_Control, v18);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v25,
        v26,
        *(void **)(v27 + 56728),
        3u,
        1u,
        0x2Au,
        (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids,
        Handle);
    }
    ObCloseHandle(Handle, PreviousMode);
LABEL_41:
    RIMUnlockExclusive((unsigned __int64 *)v17 + 22);
    ObfDereferenceObject(v17);
    v33 = W32GetUserSessionState(v32, v31);
    RIMUnlockExclusive((unsigned __int64 *)(v33 + 64));
    return (unsigned int)v15;
  }
  v34 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
     && WPP_GLOBAL_Control->Level >= 3u;
  v35 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v34 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v36 = W32GetUserSessionState(WPP_GLOBAL_Control, v13);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v34,
      v35,
      *(void **)(v36 + 56728),
      3u,
      1u,
      0x2Bu,
      (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids,
      Handle);
  }
  return (unsigned int)v15;
}
