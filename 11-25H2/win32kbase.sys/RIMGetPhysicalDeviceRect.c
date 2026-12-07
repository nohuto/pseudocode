/*
 * XREFs of RIMGetPhysicalDeviceRect
 * Callers:
 *     NtRIMGetPhysicalDeviceRect
 * Callees:
 *     RawInputManagerDeviceObjectResolveHandle
 *     RawInputManagerObjectResolveHandle
 *     RIMLockExclusive
 *     RIMUnlockExclusive
 *     RtlCopyVolatileMemory
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall RIMGetPhysicalDeviceRect(char *a1, char *a2, ULONG64 a3)
{
  char v4; // di
  char v5; // si
  __int64 UserSessionState; // rax
  __int64 v7; // rdx
  int v8; // edi
  _BYTE *v9; // r15
  __int64 v10; // rdx
  __int64 v11; // rdx
  PVOID v12; // rsi
  char *v13; // rcx
  volatile void *v14; // rax
  char v15; // r14
  char v16; // r15
  __int64 v17; // rax
  char v18; // si
  char v19; // r14
  __int64 v20; // rax
  char v21; // si
  char v22; // r14
  __int64 v23; // rax
  PVOID Object; // [rsp+50h] [rbp-38h] BYREF
  unsigned __int64 *v26; // [rsp+58h] [rbp-30h]
  PVOID v29; // [rsp+A8h] [rbp+20h] BYREF

  v29 = 0LL;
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
      0x82u,
      (GUID *)&WPP_f956a81fc432330409c3e087763cb35d_Traceguids);
  }
  v8 = RawInputManagerObjectResolveHandle(a1, 3u, 1, &v29);
  if ( v8 >= 0 )
  {
    v9 = v29;
    v26 = (unsigned __int64 *)((char *)v29 + 104);
    RIMLockExclusive((PULONG_PTR)v29 + 13);
    if ( v9[81] )
    {
      v8 = -1073741637;
      v18 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
         && WPP_GLOBAL_Control->Level >= 3u;
      v19 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v18 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v20 = W32GetUserSessionState(WPP_GLOBAL_Control, v10);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v18,
          v19,
          *(void **)(v20 + 20520),
          3u,
          1u,
          0x84u,
          (GUID *)&WPP_f956a81fc432330409c3e087763cb35d_Traceguids);
      }
    }
    else
    {
      v8 = RawInputManagerDeviceObjectResolveHandle(a2, 3u, 1, &Object);
      if ( v8 >= 0 )
      {
        v12 = Object;
        if ( Object )
        {
          v13 = (char *)Object + 72;
        }
        else
        {
          v13 = 0LL;
        }
        if ( (*((_DWORD *)v13 + 46) & 0x80u) == 0 )
        {
          v8 = -1073741637;
          v15 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
             && WPP_GLOBAL_Control->Level >= 3u;
          v16 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v15 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v17 = W32GetUserSessionState(WPP_GLOBAL_Control, v11);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v15,
              v16,
              *(void **)(v17 + 20520),
              3u,
              1u,
              0x83u,
              (GUID *)&WPP_f956a81fc432330409c3e087763cb35d_Traceguids);
          }
          v9 = v29;
        }
        else
        {
          v14 = (volatile void *)a3;
          if ( a3 >= MmUserProbeAddress )
          {
            v14 = (volatile void *)MmUserProbeAddress;
          }
          RtlCopyVolatileMemory(v14, (const volatile void *)(*((_QWORD *)v13 + 60) + 140LL), 0x10uLL);
        }
        ObfDereferenceObject(v12);
      }
    }
    RIMUnlockExclusive(v26);
    ObfDereferenceObject(v9);
  }
  v21 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  v22 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v21 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v23 = W32GetUserSessionState(WPP_GLOBAL_Control, v7);
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v21,
      v22,
      *(void **)(v23 + 20520),
      4u,
      1u,
      0x85u,
      (GUID *)&WPP_f956a81fc432330409c3e087763cb35d_Traceguids,
      v8);
  }
  return (unsigned int)v8;
}
