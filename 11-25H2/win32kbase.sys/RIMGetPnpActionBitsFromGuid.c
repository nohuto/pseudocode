/*
 * XREFs of RIMGetPnpActionBitsFromGuid
 * Callers:
 *     RIMDeviceNotifyAsyncWorkItem
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_LLLD
 *     WPP_RECORDER_AND_TRACE_SF_qq
 */

int __fastcall RIMGetPnpActionBitsFromGuid(__int64 a1, __int64 a2, _QWORD *a3, _DWORD *a4, _DWORD *a5, _DWORD *a6)
{
  __int64 v7; // rax
  __int64 v10; // rax
  char v11; // bl
  char v12; // di
  __int64 UserSessionState; // rax
  __int64 v15; // rax
  char v16; // bl
  char v17; // di
  __int64 v18; // rax
  char v19; // bl
  char v20; // di
  __int64 v21; // rax
  char v22; // r14
  char v23; // r15
  __int64 v24; // rax
  __int64 v26; // [rsp+20h] [rbp-58h]
  __int64 v27; // [rsp+28h] [rbp-50h]
  __int64 v28; // [rsp+30h] [rbp-48h]
  __int64 v29; // [rsp+38h] [rbp-40h]

  v7 = *a3 - *(_QWORD *)&GUID_TARGET_DEVICE_QUERY_REMOVE.Data1;
  if ( *a3 == *(_QWORD *)&GUID_TARGET_DEVICE_QUERY_REMOVE.Data1 )
  {
    v7 = a3[1] - *(_QWORD *)GUID_TARGET_DEVICE_QUERY_REMOVE.Data4;
  }
  if ( v7 )
  {
    v10 = *a3 - *(_QWORD *)&GUID_TARGET_DEVICE_REMOVE_CANCELLED.Data1;
    if ( *a3 == *(_QWORD *)&GUID_TARGET_DEVICE_REMOVE_CANCELLED.Data1 )
    {
      v10 = a3[1] - *(_QWORD *)GUID_TARGET_DEVICE_REMOVE_CANCELLED.Data4;
    }
    if ( !v10 )
    {
      v11 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v12 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v11 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3);
        WPP_RECORDER_AND_TRACE_SF_qq(
          WPP_GLOBAL_Control->Logger,
          v11,
          v12,
          *(void **)(UserSessionState + 20520),
          4u,
          1u,
          0xBu,
          (GUID *)&WPP_1ba86c03915830a8f9a223f96d953441_Traceguids,
          a1,
          a2);
      }
LABEL_13:
      *a5 = 1;
      return (int)a5;
    }
    v15 = *a3 - *(_QWORD *)&GUID_TARGET_DEVICE_REMOVE_COMPLETE.Data1;
    if ( *a3 == *(_QWORD *)&GUID_TARGET_DEVICE_REMOVE_COMPLETE.Data1 )
    {
      v15 = a3[1] - *(_QWORD *)GUID_TARGET_DEVICE_REMOVE_COMPLETE.Data4;
    }
    if ( !v15 )
    {
      v16 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v17 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v16 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v18 = W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3);
        WPP_RECORDER_AND_TRACE_SF_qq(
          WPP_GLOBAL_Control->Logger,
          v16,
          v17,
          *(void **)(v18 + 20520),
          4u,
          1u,
          0xCu,
          (GUID *)&WPP_1ba86c03915830a8f9a223f96d953441_Traceguids,
          a1,
          a2);
      }
      a5 = a6;
      goto LABEL_13;
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (v22 = 1, (WPP_GLOBAL_Control->Flags[0] & 1) == 0)
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v22 = 0;
    }
    a5 = &WPP_RECORDER_INITIALIZED;
    v23 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v22 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v24 = W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3);
      LODWORD(a5) = WPP_RECORDER_AND_TRACE_SF_LLLD(
                      WPP_GLOBAL_Control->Logger,
                      v22,
                      v23,
                      *(void **)(v24 + 20520),
                      v26,
                      v27,
                      v28,
                      v29);
    }
  }
  else
  {
    v19 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    a5 = &WPP_RECORDER_INITIALIZED;
    v20 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v19 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v21 = W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3);
      LODWORD(a5) = WPP_RECORDER_AND_TRACE_SF_qq(
                      WPP_GLOBAL_Control->Logger,
                      v19,
                      v20,
                      *(void **)(v21 + 20520),
                      4u,
                      1u,
                      0xAu,
                      (GUID *)&WPP_1ba86c03915830a8f9a223f96d953441_Traceguids,
                      a1,
                      a2);
    }
    *a4 = 1;
  }
  return (int)a5;
}
