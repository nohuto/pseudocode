/*
 * XREFs of RIMGetSourceProcessId
 * Callers:
 *     NtRIMGetSourceProcessId
 * Callees:
 *     RawInputManagerDeviceObjectResolveHandle
 *     RawInputManagerObjectResolveHandle
 *     RIMLockExclusive
 *     RIMUnlockExclusive
 *     RtlCopyVolatileMemory
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall RIMGetSourceProcessId(char *a1, char *a2, ULONG64 a3)
{
  char v4; // si
  char v5; // r14
  __int64 UserSessionState; // rax
  __int64 v7; // rdx
  int v8; // r14d
  _BYTE *v9; // r13
  unsigned __int64 *v10; // r12
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // rcx
  PVOID v14; // rsi
  char *v15; // r15
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rax
  volatile void *v21; // rax
  char v22; // si
  char v23; // r15
  __int64 v24; // rax
  char v25; // si
  char v26; // r15
  __int64 v27; // rax
  PVOID v29; // [rsp+50h] [rbp-48h] BYREF
  PVOID Object[8]; // [rsp+58h] [rbp-40h] BYREF
  int Source; // [rsp+B8h] [rbp+20h] BYREF

  v29 = 0LL;
  Object[0] = 0LL;
  Source = 0;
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
      0x86u,
      (GUID *)&WPP_f956a81fc432330409c3e087763cb35d_Traceguids);
  }
  v8 = RawInputManagerObjectResolveHandle(a1, 3u, 1, &v29);
  if ( v8 >= 0 )
  {
    v9 = v29;
    v10 = (unsigned __int64 *)((char *)v29 + 104);
    Object[1] = (char *)v29 + 104;
    RIMLockExclusive((PULONG_PTR)v29 + 13);
    if ( v9[81] )
    {
      v8 = -1073741637;
      v22 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
         && WPP_GLOBAL_Control->Level >= 3u;
      v23 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v22 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v24 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v11);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v22,
          v23,
          *(void **)(v24 + 20520),
          3u,
          1u,
          0x87u,
          (GUID *)&WPP_f956a81fc432330409c3e087763cb35d_Traceguids);
      }
    }
    else
    {
      v8 = RawInputManagerDeviceObjectResolveHandle(a2, 3u, 1, Object);
      if ( v8 >= 0 )
      {
        v14 = Object[0];
        if ( Object[0] )
        {
          v15 = (char *)Object[0] + 72;
        }
        else
        {
          v15 = 0LL;
        }
        if ( *((_QWORD *)v15 + 46) )
        {
          v16 = W32GetUserSessionState(v13, v12);
          RIMLockExclusive((PULONG_PTR)(v16 + 48));
          v19 = *(_QWORD *)(*((_QWORD *)v15 + 46) + 88LL);
          if ( v19 )
          {
            Source = *(_DWORD *)(v19 + 56);
          }
          v20 = W32GetUserSessionState(v18, v17);
          RIMUnlockExclusive((unsigned __int64 *)(v20 + 48));
        }
        v21 = (volatile void *)a3;
        if ( a3 >= MmUserProbeAddress )
        {
          v21 = (volatile void *)MmUserProbeAddress;
        }
        RtlCopyVolatileMemory(v21, &Source, 4uLL);
        ObfDereferenceObject(v14);
      }
    }
    RIMUnlockExclusive(v10);
    ObfDereferenceObject(v9);
  }
  v25 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  v26 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v25 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v27 = W32GetUserSessionState(WPP_GLOBAL_Control, v7);
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v25,
      v26,
      *(void **)(v27 + 20520),
      4u,
      1u,
      0x88u,
      (GUID *)&WPP_f956a81fc432330409c3e087763cb35d_Traceguids,
      v8);
  }
  return (unsigned int)v8;
}
