/*
 * XREFs of RIMAreSiblingDevices
 * Callers:
 *     NtRIMAreSiblingDevices
 * Callees:
 *     RawInputManagerDeviceObjectResolveHandle
 *     RtlCopyVolatileMemory
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall RIMAreSiblingDevices(char *a1, char *a2, _DWORD *a3, int a4)
{
  char v7; // bl
  char v8; // si
  __int64 UserSessionState; // rax
  unsigned int v10; // r14d
  int v11; // r15d
  int v12; // eax
  const void *v13; // rdx
  int v14; // r12d
  PVOID v15; // rsi
  const void *v16; // rcx
  unsigned int v17; // eax
  int v18; // r9d
  char v19; // bl
  char v20; // si
  __int64 v21; // rax
  _DWORD Source[4]; // [rsp+50h] [rbp-38h] BYREF
  PVOID Object; // [rsp+60h] [rbp-28h] BYREF
  PVOID v25; // [rsp+68h] [rbp-20h] BYREF

  Object = 0LL;
  v25 = 0LL;
  v7 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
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
      0x7Cu,
      (GUID *)&WPP_f956a81fc432330409c3e087763cb35d_Traceguids);
  }
  v10 = 0;
  v11 = RawInputManagerDeviceObjectResolveHandle(a1, 3u, 1, &Object);
  Source[1] = v11;
  v12 = RawInputManagerDeviceObjectResolveHandle(a2, 3u, 1, &v25);
  v14 = v12;
  Source[2] = v12;
  if ( v11 < 0 || v12 < 0 )
  {
    v10 = v12;
    if ( v11 < 0 )
    {
      v10 = v11;
    }
    v15 = Object;
  }
  else
  {
    Source[0] = 0;
    v15 = Object;
    v16 = (const void *)*((_QWORD *)Object + 47);
    if ( v16 )
    {
      v13 = (const void *)*((_QWORD *)v25 + 47);
      if ( v13 )
      {
        v17 = *((_DWORD *)Object + 96);
        if ( v17 )
        {
          v18 = *((_DWORD *)v25 + 96);
          if ( v18 )
          {
            if ( v17 == v18 )
            {
              Source[0] = RtlCompareMemory(v16, v13, v17) == v17;
            }
          }
        }
      }
    }
    if ( a4 )
    {
      if ( (unsigned __int64)a3 >= MmUserProbeAddress )
      {
        a3 = (_DWORD *)MmUserProbeAddress;
      }
      RtlCopyVolatileMemory(a3, Source, 4uLL);
    }
    else
    {
      *a3 = Source[0];
    }
  }
  if ( v11 >= 0 )
  {
    ObfDereferenceObject(v15);
  }
  if ( v14 >= 0 )
  {
    ObfDereferenceObject(v25);
  }
  v19 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  v20 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v19 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v21 = W32GetUserSessionState(WPP_GLOBAL_Control, v13);
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v19,
      v20,
      *(void **)(v21 + 20520),
      4u,
      1u,
      0x7Du,
      (GUID *)&WPP_f956a81fc432330409c3e087763cb35d_Traceguids,
      v10);
  }
  return v10;
}
