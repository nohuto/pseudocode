/*
 * XREFs of RIMOnTimerNotification
 * Callers:
 *     ?OnTimerNotification@CBaseInput@@AEAAJXZ
 *     NtRIMOnTimerNotification
 * Callees:
 *     RIMEndAllStaleContacts
 *     RIMLockExclusive
 *     RIMUnlockExclusive
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall RIMOnTimerNotification(char *Handle)
{
  unsigned __int64 *v2; // rbx
  WPP_TRACE_CONTROL_BLOCK *v3; // rdx
  char v4; // di
  char v5; // si
  __int64 UserSessionState; // rax
  NTSTATUS v7; // edi
  __int64 v8; // rdx
  __int64 v9; // rdx
  char v10; // si
  char v11; // bp
  __int64 v12; // rax
  void *v13; // rcx
  char v14; // bl
  char v15; // si
  __int64 v16; // rax
  char v18; // si
  char v19; // bp
  __int64 v20; // rax
  PVOID Object; // [rsp+80h] [rbp+8h] BYREF
  LARGE_INTEGER DueTime; // [rsp+88h] [rbp+10h] BYREF

  v2 = 0LL;
  v3 = WPP_GLOBAL_Control;
  v4 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v5 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v4 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(Handle, WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v4,
      v5,
      *(void **)(UserSessionState + 20520),
      4u,
      1u,
      0x40u,
      (GUID *)&WPP_f956a81fc432330409c3e087763cb35d_Traceguids);
  }
  if ( (unsigned __int64)(Handle - 1) > 0xFFFFFFFFFFFFFFFDuLL )
  {
    v7 = STATUS_INVALID_HANDLE;
  }
  else
  {
    Object = 0LL;
    v7 = ObReferenceObjectByHandle(Handle, 3u, ExRawInputManagerObjectType, 1, &Object, 0LL);
    if ( v7 >= 0 )
    {
      if ( *((_DWORD *)Object + 1) == 1 )
      {
        v2 = (unsigned __int64 *)Object;
      }
      else
      {
        v7 = STATUS_OBJECT_TYPE_MISMATCH;
        ObfDereferenceObject(Object);
      }
    }
    if ( v7 >= 0 )
    {
      RIMLockExclusive(v2 + 13);
      if ( *((_BYTE *)v2 + 81) || *((_BYTE *)v2 + 82) )
      {
        v7 = STATUS_NOT_SUPPORTED;
        v18 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
           && WPP_GLOBAL_Control->Level >= 3u;
        v19 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v18 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v20 = W32GetUserSessionState(WPP_GLOBAL_Control, v8);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v18,
            v19,
            *(void **)(v20 + 20520),
            3u,
            1u,
            0x42u,
            (GUID *)&WPP_f956a81fc432330409c3e087763cb35d_Traceguids);
        }
      }
      else
      {
        RIMLockExclusive(v2 + 95);
        v10 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
           && WPP_GLOBAL_Control->Level >= 4u;
        v11 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v10 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v12 = W32GetUserSessionState(WPP_GLOBAL_Control, v9);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v10,
            v11,
            *(void **)(v12 + 20520),
            4u,
            1u,
            0x41u,
            (GUID *)&WPP_f956a81fc432330409c3e087763cb35d_Traceguids);
        }
        RIMEndAllStaleContacts((struct RawInputManagerObject *)v2);
        v13 = (void *)v2[42];
        if ( *((_DWORD *)v2 + 116) )
        {
          DueTime.QuadPart = -1000000LL;
          ZwSetTimer(v13, &DueTime, 0LL, 0LL, 0, 0, 0LL);
        }
        else
        {
          ZwCancelTimer(v13, 0LL);
          *((_DWORD *)v2 + 117) = 0;
        }
        RIMUnlockExclusive(v2 + 95);
      }
      RIMUnlockExclusive(v2 + 13);
      ObfDereferenceObject(v2);
    }
  }
  v14 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  v15 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v14 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v16 = W32GetUserSessionState(WPP_GLOBAL_Control, v3);
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v14,
      v15,
      *(void **)(v16 + 20520),
      4u,
      1u,
      0x43u,
      (GUID *)&WPP_f956a81fc432330409c3e087763cb35d_Traceguids,
      v7);
  }
  return (unsigned int)v7;
}
