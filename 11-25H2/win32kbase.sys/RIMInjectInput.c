/*
 * XREFs of RIMInjectInput
 * Callers:
 *     <none>
 * Callees:
 *     memmove
 *     RawInputManagerDeviceObjectResolveHandle
 *     RawInputManagerObjectResolveHandle
 *     RIMLockExclusive
 *     rimProcessDeviceBufferAndStartRead
 *     RIMUnlockExclusive
 *     RtlCopyVolatileMemory
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall RIMInjectInput(char *a1, char *a2, int a3, char *a4, unsigned int Size)
{
  char v7; // si
  char v8; // r14
  __int64 UserSessionState; // rax
  __int64 v10; // rdx
  int v11; // r15d
  unsigned __int64 *v12; // r14
  __int64 v13; // rdx
  __int64 v14; // rdx
  PVOID v15; // r13
  char *v16; // rsi
  __int64 v17; // rcx
  __int64 v18; // rax
  char *v19; // rcx
  volatile void *v20; // r9
  char v21; // si
  char v22; // r12
  __int64 v23; // rax
  char v24; // si
  char v25; // r12
  __int64 v26; // rax
  char v27; // si
  char v28; // r14
  __int64 v29; // rax
  PVOID v31; // [rsp+50h] [rbp-48h] BYREF
  PVOID Object[3]; // [rsp+58h] [rbp-40h] BYREF

  v31 = 0LL;
  Object[0] = 0LL;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v7 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v7 = 0;
  }
  v8 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, a2);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v7,
      v8,
      *(void **)(UserSessionState + 20520),
      4u,
      1u,
      0x54u,
      (GUID *)&WPP_f956a81fc432330409c3e087763cb35d_Traceguids);
  }
  v11 = RawInputManagerObjectResolveHandle(a1, 3u, 0, &v31);
  if ( v11 >= 0 )
  {
    v12 = (unsigned __int64 *)v31;
    RIMLockExclusive((PULONG_PTR)v31 + 13);
    if ( *((_BYTE *)v12 + 81) || *((_BYTE *)v12 + 82) )
    {
      v11 = -1073741637;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v24 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v24 = 0;
      }
      v25 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v24 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v26 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v13);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v24,
          v25,
          *(void **)(v26 + 20520),
          3u,
          1u,
          0x57u,
          (GUID *)&WPP_f956a81fc432330409c3e087763cb35d_Traceguids);
      }
    }
    else
    {
      v11 = RawInputManagerDeviceObjectResolveHandle(a2, 3u, 1, Object);
      if ( v11 >= 0 )
      {
        v15 = Object[0];
        v16 = (char *)Object[0] + 72;
        if ( !Object[0] )
        {
          v16 = 0LL;
        }
        Object[1] = v16;
        if ( (*((_DWORD *)v16 + 42) & 0x2000) != 0 )
        {
          RIMLockExclusive(v12 + 95);
          *((_DWORD *)v16 + 60) = 0;
          v17 = *((_QWORD *)v16 + 58);
          v18 = *(unsigned __int16 *)(v17 + 44);
          if ( Size < (unsigned int)v18 )
          {
            v18 = Size;
          }
          *((_QWORD *)v16 + 31) = (unsigned int)v18;
          if ( a3 )
          {
            v20 = *(volatile void **)(v17 + 24);
            if ( &a4[v18] < a4 || (unsigned __int64)&a4[v18] > MmUserProbeAddress )
            {
              *(_BYTE *)MmUserProbeAddress = 0;
            }
            RtlCopyVolatileMemory(v20, a4, (unsigned int)v18);
          }
          else
          {
            v19 = *(char **)(v17 + 24);
            if ( a4 != v19 )
            {
              memmove(v19, a4, (unsigned int)v18);
            }
          }
          rimProcessDeviceBufferAndStartRead((struct RawInputManagerObject *)v12, (struct RIMDEV *)v16, 1);
          RIMUnlockExclusive(v12 + 95);
        }
        else
        {
          v11 = -1073741811;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (v21 = 1, WPP_GLOBAL_Control->Level < 3u) )
          {
            v21 = 0;
          }
          v22 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v21 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v23 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v14);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v21,
              v22,
              *(void **)(v23 + 20520),
              3u,
              1u,
              0x56u,
              (GUID *)&WPP_f956a81fc432330409c3e087763cb35d_Traceguids);
          }
        }
        ObfDereferenceObject(v15);
      }
    }
    RIMUnlockExclusive(v12 + 13);
    ObfDereferenceObject(v12);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v27 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v27 = 0;
  }
  v28 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v27 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v29 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v10);
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v27,
      v28,
      *(void **)(v29 + 20520),
      4u,
      1u,
      0x58u,
      (GUID *)&WPP_f956a81fc432330409c3e087763cb35d_Traceguids,
      v11);
  }
  return (unsigned int)v11;
}
