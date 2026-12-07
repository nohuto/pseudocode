/*
 * XREFs of rimObsCheckForObservationPermissions
 * Callers:
 *     NtRIMAddInputObserver
 *     NtRIMUpdateInputObserverRegistration
 * Callees:
 *     ?rimIsProcessLocalSystem@@YAHPEAU_EPROCESS@@@Z
 *     RIMIsTestSigningOn
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall rimObsCheckForObservationPermissions(char a1)
{
  int v1; // ebx
  int v2; // edi
  int v3; // esi
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  struct _EPROCESS *CurrentProcess; // rax
  __int64 v9; // rdx
  char v10; // bl
  char v11; // di
  void *v12; // r9
  char v13; // bl
  char v14; // di
  __int64 UserSessionState; // rax
  NTSTATUS v16; // esi
  char v17; // bl
  char v18; // di
  void *v19; // r9
  NTSTATUS v20; // esi
  char v21; // bl
  char v22; // di
  void *v23; // r9
  char v25; // bl
  char v26; // di
  void *v27; // r9
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-18h] BYREF
  BOOLEAN HasCapability; // [rsp+70h] [rbp+8h] BYREF

  v1 = a1 & 2;
  v2 = a1 & 1;
  v3 = RIMIsTestSigningOn();
  CurrentProcess = (struct _EPROCESS *)PsGetCurrentProcess(v5, v4, v6, v7);
  if ( !(unsigned int)rimIsProcessLocalSystem(CurrentProcess) )
  {
    if ( v3 )
    {
      HasCapability = 0;
      DestinationString = 0LL;
      if ( !v2
        || (RtlInitUnicodeString(&DestinationString, L"inputObservation"),
            v16 = RtlCapabilityCheck(0LL, &DestinationString, &HasCapability),
            v16 >= 0)
        && HasCapability )
      {
        if ( !v1
          || (RtlInitUnicodeString(&DestinationString, L"inputSuppression"),
              v20 = RtlCapabilityCheck(0LL, &DestinationString, &HasCapability),
              v20 >= 0)
          && HasCapability )
        {
          v25 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
             && WPP_GLOBAL_Control->Level >= 4u;
          v26 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v25 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v27 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v9) + 56728);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v25,
              v26,
              v27,
              4u,
              1u,
              0x4Eu,
              (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids);
          }
          return 1LL;
        }
        v21 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
           && WPP_GLOBAL_Control->Level >= 3u;
        v22 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v21 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v23 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v9) + 56728);
          WPP_RECORDER_AND_TRACE_SF_d(
            WPP_GLOBAL_Control->Logger,
            v21,
            v22,
            v23,
            3u,
            1u,
            0x4Du,
            (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids,
            v20);
        }
      }
      else
      {
        v17 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
           && WPP_GLOBAL_Control->Level >= 3u;
        v18 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v17 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v19 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v9) + 56728);
          WPP_RECORDER_AND_TRACE_SF_d(
            WPP_GLOBAL_Control->Logger,
            v17,
            v18,
            v19,
            3u,
            1u,
            0x4Cu,
            (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids,
            v16);
        }
      }
    }
    else
    {
      v13 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
         && WPP_GLOBAL_Control->Level >= 3u;
      v14 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v13 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v9);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v13,
          v14,
          *(void **)(UserSessionState + 56728),
          3u,
          1u,
          0x4Bu,
          (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids);
      }
    }
    return 0LL;
  }
  v10 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  v11 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v10 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v12 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v9) + 56728);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v10,
      v11,
      v12,
      4u,
      1u,
      0x4Au,
      (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids);
  }
  return 1LL;
}
