/*
 * XREFs of RIMFreeInputBuffer
 * Callers:
 *     NtRIMFreeInputBuffer
 * Callees:
 *     RawInputManagerObjectResolveHandle
 *     RIMFreeUserMem
 *     RIMLockExclusive
 *     RIMUnlockExclusive
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

NTSTATUS __fastcall RIMFreeInputBuffer(char *a1, void *a2)
{
  char v4; // bl
  char v5; // di
  __int64 UserSessionState; // rax
  NTSTATUS result; // eax
  __int64 v8; // rdx
  int v9; // r14d
  unsigned __int64 *v10; // rdi
  __int64 v11; // rdx
  char v12; // bl
  char v13; // si
  __int64 v14; // rax
  char v15; // bl
  char v16; // di
  __int64 v17; // rax
  PVOID Object; // [rsp+90h] [rbp+18h] BYREF

  Object = 0LL;
  v4 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v5 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v4 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(a1, a2);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v4,
      v5,
      *(void **)(UserSessionState + 20520),
      4u,
      1u,
      0x51u,
      (GUID *)&WPP_f956a81fc432330409c3e087763cb35d_Traceguids);
  }
  result = RawInputManagerObjectResolveHandle(a1, 3u, 1, &Object);
  v9 = result;
  if ( result >= 0 )
  {
    v10 = (unsigned __int64 *)Object;
    RIMLockExclusive((PULONG_PTR)Object + 13);
    if ( *((_BYTE *)v10 + 81) || *((_BYTE *)v10 + 82) )
    {
      v9 = -1073741637;
      v12 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
         && WPP_GLOBAL_Control->Level >= 3u;
      v13 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v12 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v14 = W32GetUserSessionState(WPP_GLOBAL_Control, v11);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v12,
          v13,
          *(void **)(v14 + 20520),
          3u,
          1u,
          0x52u,
          (GUID *)&WPP_f956a81fc432330409c3e087763cb35d_Traceguids);
      }
    }
    else
    {
      RIMLockExclusive(v10 + 95);
      RIMFreeUserMem((RTL_AVL_TABLE *)v10, a2);
      RIMUnlockExclusive(v10 + 95);
    }
    RIMUnlockExclusive(v10 + 13);
    result = ObfDereferenceObject(v10);
  }
  v15 = 0;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
  {
    result = WPP_GLOBAL_Control->Flags[0];
    if ( (result & 1) != 0 && WPP_GLOBAL_Control->Level >= 4u )
    {
      v15 = 1;
    }
  }
  v16 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v15 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v17 = W32GetUserSessionState(WPP_GLOBAL_Control, v8);
    return WPP_RECORDER_AND_TRACE_SF_d(
             WPP_GLOBAL_Control->Logger,
             v15,
             v16,
             *(void **)(v17 + 20520),
             4u,
             1u,
             0x53u,
             (GUID *)&WPP_f956a81fc432330409c3e087763cb35d_Traceguids,
             v9);
  }
  return result;
}
