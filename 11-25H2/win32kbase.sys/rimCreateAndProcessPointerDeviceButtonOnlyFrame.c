/*
 * XREFs of rimCreateAndProcessPointerDeviceButtonOnlyFrame
 * Callers:
 *     rimDoProcessAnyPointerDeviceInput
 * Callees:
 *     RIMAbArbitratePointerDeviceFrame
 *     RIMCompletePointerDeviceFrame
 *     rimProcessMissingPointerDeviceContacts
 *     rimProcessPointerDeviceButtonContact
 *     RIMStartPointerDeviceFrame
 *     RIMStoreRawDataInPointerDeviceFrame
 *     WPP_RECORDER_AND_TRACE_SF_
 */

NTSTATUS __fastcall rimCreateAndProcessPointerDeviceButtonOnlyFrame(
        struct RawInputManagerObject *a1,
        const struct RIMDEV *a2,
        void *a3,
        unsigned int a4,
        __int64 a5)
{
  char v9; // bl
  char v10; // di
  __int64 UserSessionState; // rax
  NTSTATUS result; // eax
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r8
  char v16; // bl
  char v17; // di
  __int64 v18; // rax
  char v19; // bl
  char v20; // di
  __int64 v21; // rax
  int v22[4]; // [rsp+40h] [rbp-28h] BYREF

  v22[0] = 0;
  v9 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v10 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(a1, a2, a3);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v9,
      v10,
      *(void **)(UserSessionState + 20520),
      4u,
      1u,
      0x22u,
      (GUID *)&WPP_3dca57b3ab913ba8c52471887c34582c_Traceguids);
  }
  result = RIMStartPointerDeviceFrame((__int64)a1, a2, a5);
  if ( result )
  {
    RIMStoreRawDataInPointerDeviceFrame((__int64)a1, (__int64)a2, a3, a4, v22);
    rimProcessPointerDeviceButtonContact(a1, (__int64)a2, (CHAR *)a3, a4, v22[0]);
    rimProcessMissingPointerDeviceContacts((__int64)a1, (__int64)a2, 0);
    RIMAbArbitratePointerDeviceFrame(a1, (__int64)a2, v15);
    result = RIMCompletePointerDeviceFrame(a1, (__int64)a2, 1u);
  }
  else
  {
    v19 = 0;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
    {
      result = WPP_GLOBAL_Control->Flags[0];
      if ( (result & 1) != 0 && WPP_GLOBAL_Control->Level >= 4u )
      {
        v19 = 1;
      }
    }
    v20 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v19 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v21 = W32GetUserSessionState(WPP_GLOBAL_Control, v13, v14);
      result = WPP_RECORDER_AND_TRACE_SF_(
                 WPP_GLOBAL_Control->Logger,
                 v19,
                 v20,
                 *(void **)(v21 + 20520),
                 4u,
                 1u,
                 0x23u,
                 (GUID *)&WPP_3dca57b3ab913ba8c52471887c34582c_Traceguids);
    }
  }
  v16 = 0;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
  {
    result = WPP_GLOBAL_Control->Flags[0];
    if ( (result & 1) != 0 && WPP_GLOBAL_Control->Level >= 4u )
    {
      v16 = 1;
    }
  }
  v17 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v16 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v18 = W32GetUserSessionState(WPP_GLOBAL_Control, v13, v14);
    return WPP_RECORDER_AND_TRACE_SF_(
             WPP_GLOBAL_Control->Logger,
             v16,
             v17,
             *(void **)(v18 + 20520),
             4u,
             1u,
             0x24u,
             (GUID *)&WPP_3dca57b3ab913ba8c52471887c34582c_Traceguids);
  }
  return result;
}
