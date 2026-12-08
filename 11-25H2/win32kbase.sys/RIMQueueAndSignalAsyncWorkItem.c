/*
 * XREFs of RIMQueueAndSignalAsyncWorkItem
 * Callers:
 *     RIMDeviceClassNotifyUsingAsyncInputWork
 *     RIMDeviceNotifyUsingAsyncInputWork
 *     rimQueueApiSetHidRawInputAsyncWorkItem
 *     rimQueueApiSetPostPointerDeviceRangeMessageAsyncWorkItem
 *     rimQueueHandleAnyPnpRemovePendingDevicesAsyncWorkItem
 *     rimQueueRimDevChangeAsyncWorkItem
 *     rimQueueUpdateInputGlolbalsAsyncWorkItem
 * Callees:
 *     ?QueueAsyncWorkItem@RIM@InputTraceLogging@@SAXPEBURawInputManagerObject@@PEBURIMAsyncWorkItem@@@Z
 *     RIMFreeAsyncWorkItem
 *     RIMLockExclusive
 *     RIMUnlockExclusive
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_qq
 *     WPP_RECORDER_AND_TRACE_SF_qqqDSd
 */

void __fastcall RIMQueueAndSignalAsyncWorkItem(struct RawInputManagerObject *a1, struct RIMAsyncWorkItem *a2)
{
  WPP_TRACE_CONTROL_BLOCK *v4; // rdx
  char v5; // r15
  char *v6; // rbx
  struct RawInputManagerObject **v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rdx
  char v10; // bl
  char v11; // si
  __int64 UserSessionState; // rax
  struct RIMAsyncWorkItem *v13; // r14
  char v14; // r13
  char v15; // r14
  char v16; // r13
  __int64 v17; // rax
  struct RIMAsyncWorkItem **v18; // rax
  __int64 v19; // rax
  __int64 v20; // [rsp+28h] [rbp-80h]
  NTSTATUS v21; // [rsp+B0h] [rbp+8h]
  unsigned __int64 *v22; // [rsp+C0h] [rbp+18h]

  v22 = (unsigned __int64 *)((char *)a1 + 352);
  RIMLockExclusive((PULONG_PTR)a1 + 44);
  v5 = 1;
  if ( *((_BYTE *)a1 + 10) )
  {
    v13 = a2;
  }
  else
  {
    v6 = (char *)a1 + 376;
    v7 = (struct RawInputManagerObject **)*((_QWORD *)a1 + 48);
    if ( *v7 != (struct RawInputManagerObject *)((char *)a1 + 376) )
    {
      goto LABEL_21;
    }
    *(_QWORD *)a2 = v6;
    *((_QWORD *)a2 + 1) = v7;
    *v7 = a2;
    *((_QWORD *)a1 + 48) = a2;
    v21 = ZwReleaseSemaphore(*((HANDLE *)a1 + 46), 1, 0LL);
    if ( v21 >= 0 )
    {
      InputTraceLogging::RIM::QueueAsyncWorkItem(a1, a2);
      v10 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v11 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v10 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v9);
        WPP_RECORDER_AND_TRACE_SF_qq(
          WPP_GLOBAL_Control->Logger,
          v10,
          v11,
          *(void **)(UserSessionState + 20520),
          4u,
          1u,
          0xBu,
          (GUID *)&WPP_c0340dd3147d303657ef2ca4cfed9609_Traceguids,
          a1,
          a2);
      }
      v13 = 0LL;
      goto LABEL_11;
    }
    v4 = WPP_GLOBAL_Control;
    v15 = 0;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
    {
      v8 = WPP_GLOBAL_Control->Flags[0];
      if ( (v8 & 1) != 0 && WPP_GLOBAL_Control->Level >= 2u )
      {
        v15 = 1;
      }
    }
    v16 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v15 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v17 = W32GetUserSessionState(v8, WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v15,
        v16,
        *(void **)(v17 + 20520),
        2u,
        1u,
        0xAu,
        (GUID *)&WPP_c0340dd3147d303657ef2ca4cfed9609_Traceguids,
        v21);
    }
    v13 = (struct RIMAsyncWorkItem *)*((_QWORD *)a1 + 48);
    if ( *(char **)v13 != v6 || (v18 = (struct RIMAsyncWorkItem **)*((_QWORD *)v13 + 1), *v18 != v13) )
    {
LABEL_21:
      __fastfail(3u);
    }
    *((_QWORD *)a1 + 48) = v18;
    *v18 = (struct RIMAsyncWorkItem *)v6;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || WPP_GLOBAL_Control->Level < 2u )
  {
    v5 = 0;
  }
  v14 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v19 = W32GetUserSessionState(WPP_GLOBAL_Control, v4);
    WPP_RECORDER_AND_TRACE_SF_qqqDSd(
      WPP_GLOBAL_Control->Logger,
      v5,
      v14,
      *(void **)(v19 + 20520),
      2u,
      v20,
      0xCu,
      (GUID *)&WPP_c0340dd3147d303657ef2ca4cfed9609_Traceguids);
  }
LABEL_11:
  RIMUnlockExclusive(v22);
  if ( v13 )
  {
    RIMFreeAsyncWorkItem((const struct RawInputManagerObject **)v13);
  }
}
