/*
 * XREFs of RIMOnAsyncWorkItemNotification
 * Callers:
 *     ?OnAsyncWorkItemNotification@CBaseInput@@AEAAJXZ
 *     NtRIMOnAsyncPnpWorkNotification
 * Callees:
 *     ?DequeueAsyncWorkItem@RIM@InputTraceLogging@@SAXPEBURawInputManagerObject@@PEBURIMAsyncWorkItem@@@Z
 *     ApiSetPostPointerDeviceInRangeMessage
 *     ApiSetPostPointerDeviceOutOfRangeMessage
 *     ApiSetProcessHidRawInput
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     RawInputManagerObjectResolveHandle
 *     RIMApiSetIsRemoteConnection
 *     RIMDeviceClassNotifyAsyncWorkItem
 *     RIMDeviceNotifyAsyncWorkItem
 *     rimDoHandleAnyPnpRemovePendingDevicesWorkItem
 *     rimDoRimDevChangeAsyncWorkItem
 *     rimDoSetInputModeWorkItem
 *     rimDoUpdateInputGlobalsWorkItem
 *     RIMFreeAsyncWorkItem
 *     RIMLockExclusive
 *     RIMUnlockExclusive
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserCritInternal::_anonymous_namespace_::IsValidGuiContext
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qq
 *     WPP_RECORDER_AND_TRACE_SF_qqDdS
 */

__int64 __fastcall RIMOnAsyncWorkItemNotification(char *a1)
{
  unsigned int v2; // esi
  _QWORD *v3; // rbp
  unsigned __int64 *v4; // rbx
  _QWORD *v5; // rdx
  _QWORD *v6; // r14
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  char v10; // bl
  char v11; // di
  __int64 UserSessionState; // rax
  WPP_TRACE_CONTROL_BLOCK *v13; // rcx
  char v14; // r15
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rbx
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // rdx
  char v26; // bl
  char v27; // di
  __int64 v28; // rax
  __int64 v30; // r13
  const wchar_t *v31; // r12
  int v32; // ebx
  int v33; // edi
  __int64 v34; // rsi
  __int64 v35; // rax
  __int64 v36; // rdx
  __int64 v37; // r8
  __int64 v38; // rax
  __int64 v39; // rcx
  __int64 v40; // rcx
  char v41; // bl
  char v42; // di
  __int64 v43; // rax
  char v44; // di
  char v45; // si
  __int64 v46; // rax
  __int64 v47; // rdx
  char v48; // di
  char v49; // si
  __int64 v50; // rax
  __int64 v51; // [rsp+20h] [rbp-88h]
  __int64 v52; // [rsp+28h] [rbp-80h]
  __int64 v53; // [rsp+30h] [rbp-78h]
  __int64 v54; // [rsp+38h] [rbp-70h]
  __int64 v55; // [rsp+40h] [rbp-68h]
  PVOID Object; // [rsp+B8h] [rbp+10h] BYREF
  int v57; // [rsp+C0h] [rbp+18h]

  Object = 0LL;
  v57 = RawInputManagerObjectResolveHandle(a1, 3u, 1, &Object);
  v2 = v57;
  if ( v57 < 0 )
  {
    LODWORD(v55) = 0;
    DbgkWerCaptureLiveKernelDump(
      (__int64)L"win32kbase.sys",
      400LL,
      (__int64)a1,
      (__int64)Object,
      0LL,
      0LL,
      0LL,
      0LL,
      v55);
  }
  else
  {
    v3 = Object;
    v4 = (unsigned __int64 *)((char *)Object + 352);
    RIMLockExclusive((PULONG_PTR)Object + 44);
    v5 = v3 + 47;
    v6 = (_QWORD *)v3[47];
    if ( (_QWORD *)v6[1] != v3 + 47 || (v7 = *v6, *(_QWORD **)(*v6 + 8LL) != v6) )
    {
      __fastfail(3u);
    }
    *v5 = v7;
    *(_QWORD *)(v7 + 8) = v5;
    RIMUnlockExclusive(v4);
    InputTraceLogging::RIM::DequeueAsyncWorkItem(
      (const struct RawInputManagerObject *)v3,
      (const struct RIMAsyncWorkItem *)v6);
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v10 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v10 = 0;
    }
    v11 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v10 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v8);
      HIDWORD(v55) = HIDWORD(v3);
      WPP_RECORDER_AND_TRACE_SF_qq(
        WPP_GLOBAL_Control->Logger,
        v10,
        v11,
        *(void **)(UserSessionState + 20520),
        4u,
        1u,
        0x9Bu,
        (GUID *)&WPP_f956a81fc432330409c3e087763cb35d_Traceguids);
    }
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v14 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v14 = 0;
    }
    LOBYTE(Object) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v14 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v30 = v6[7];
      if ( v30 )
      {
        v31 = *(const wchar_t **)(v30 + 272);
      }
      else
      {
        v31 = (const wchar_t *)v6[6];
      }
      v32 = *((_DWORD *)v6 + 4);
      v33 = *((_DWORD *)v6 + 8);
      v34 = v6[3];
      v35 = W32GetUserSessionState(WPP_GLOBAL_Control, v8);
      WPP_RECORDER_AND_TRACE_SF_qqDdS(
        WPP_GLOBAL_Control->Logger,
        v14,
        (char)Object,
        *(void **)(v35 + 20520),
        v51,
        v52,
        v53,
        v54,
        v34,
        v30,
        v33,
        v32,
        v31);
    }
    if ( (unsigned int)RIMApiSetIsRemoteConnection((__int64)v13, v8, v9) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v41 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v41 = 0;
      }
      v42 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v41 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v43 = W32GetUserSessionState(WPP_GLOBAL_Control, v15);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v41,
          v42,
          *(void **)(v43 + 20520),
          3u,
          1u,
          0x9Du,
          (GUID *)&WPP_f956a81fc432330409c3e087763cb35d_Traceguids);
      }
      v2 = 0;
    }
    else
    {
      if ( *((_DWORD *)v6 + 4) <= 1u )
      {
        RIMLockExclusive(v3 + 13);
        if ( *((_BYTE *)v3 + 80) || *((_BYTE *)v3 + 81) )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (v48 = 1, WPP_GLOBAL_Control->Level < 3u) )
          {
            v48 = 0;
          }
          v49 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v48 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v50 = W32GetUserSessionState(WPP_GLOBAL_Control, v47);
            WPP_RECORDER_AND_TRACE_SF_q(
              WPP_GLOBAL_Control->Logger,
              v48,
              v49,
              *(void **)(v50 + 20520),
              3u,
              1u,
              0x9Eu,
              (GUID *)&WPP_f956a81fc432330409c3e087763cb35d_Traceguids,
              v3);
          }
        }
        else if ( *((_DWORD *)v6 + 4) )
        {
          RIMDeviceNotifyAsyncWorkItem(v6);
        }
        else
        {
          RIMDeviceClassNotifyAsyncWorkItem((__int64)v6);
        }
        RIMUnlockExclusive(v3 + 13);
      }
      else
      {
        v17 = W32GetUserSessionState(v16, v15);
        v18 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
                (struct _FAST_ERESOURCE **)v17,
                1,
                0,
                (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
        *(_QWORD *)(v17 + 16) = v18;
        if ( v18 && UserCritInternal::_anonymous_namespace_::IsValidGuiContext(v18) )
        {
          DestroySharedUserCritDeferredUnlockList(v17 + 20872, v36, v37);
          DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v17 + 20928));
          DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v17 + 20912));
        }
        RIMLockExclusive(v3 + 13);
        if ( *((_BYTE *)v3 + 80) || *((_BYTE *)v3 + 81) )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (v44 = 1, WPP_GLOBAL_Control->Level < 3u) )
          {
            v44 = 0;
          }
          v45 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v44 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v46 = W32GetUserSessionState(WPP_GLOBAL_Control, v19);
            WPP_RECORDER_AND_TRACE_SF_q(
              WPP_GLOBAL_Control->Logger,
              v44,
              v45,
              *(void **)(v46 + 20520),
              3u,
              1u,
              0x9Fu,
              (GUID *)&WPP_f956a81fc432330409c3e087763cb35d_Traceguids,
              v3);
          }
        }
        else
        {
          switch ( *((_DWORD *)v6 + 4) )
          {
            case 2:
              if ( !*((_DWORD *)v6 + 28) )
              {
                rimDoRimDevChangeAsyncWorkItem((__int64)v6, v19, v20);
              }
              break;
            case 3:
              v21 = (v6[7] + 72LL) & -(__int64)(v6[7] != 0LL);
              if ( (*(_DWORD *)(v21 + 0x50) & 4) == 0 )
              {
                ApiSetProcessHidRawInput(v21, v6[13], *((_DWORD *)v6 + 25));
              }
              break;
            case 4:
              v38 = v6[7];
              v39 = v38 + 552;
              if ( !v38 )
              {
                v39 = 480LL;
              }
              v40 = *(_QWORD *)v39;
              if ( *((_DWORD *)v6 + 24) )
              {
                ApiSetPostPointerDeviceInRangeMessage(v40);
              }
              else
              {
                ApiSetPostPointerDeviceOutOfRangeMessage(v40);
              }
              break;
            case 5:
              rimDoUpdateInputGlobalsWorkItem((__int64)v6, v19, v20);
              break;
            case 6:
              rimDoHandleAnyPnpRemovePendingDevicesWorkItem((__int64)v6);
              break;
            case 7:
              rimDoSetInputModeWorkItem((__int64)v6);
              break;
          }
        }
        RIMUnlockExclusive(v3 + 13);
        UserSessionSwitchLeaveCritWithNonPaged(v23, v22, v24);
      }
      v2 = v57;
    }
    RIMFreeAsyncWorkItem((const struct RawInputManagerObject **)v6);
    ObfDereferenceObject(v3);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v26 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v26 = 0;
  }
  v27 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v26 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v28 = W32GetUserSessionState(WPP_GLOBAL_Control, v25);
    LODWORD(v55) = v2;
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v26,
      v27,
      *(void **)(v28 + 20520),
      4u,
      1u,
      0xA0u,
      (GUID *)&WPP_f956a81fc432330409c3e087763cb35d_Traceguids,
      v55);
  }
  return v2;
}
