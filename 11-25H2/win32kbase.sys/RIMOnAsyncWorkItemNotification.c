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
  __int64 v17; // r8
  __int64 v18; // rbx
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // rdx
  __int64 v27; // r8
  char v28; // bl
  char v29; // di
  __int64 v30; // rax
  __int64 v32; // r13
  const wchar_t *v33; // r12
  int v34; // ebx
  int v35; // edi
  __int64 v36; // rsi
  __int64 v37; // rax
  __int64 v38; // rdx
  __int64 v39; // r8
  __int64 v40; // rax
  __int64 v41; // rcx
  __int64 v42; // rcx
  char v43; // bl
  char v44; // di
  __int64 v45; // rax
  char v46; // di
  char v47; // si
  __int64 v48; // rax
  __int64 v49; // rdx
  __int64 v50; // r8
  char v51; // di
  char v52; // si
  __int64 v53; // rax
  __int64 v54; // [rsp+20h] [rbp-88h]
  __int64 v55; // [rsp+28h] [rbp-80h]
  __int64 v56; // [rsp+30h] [rbp-78h]
  __int64 v57; // [rsp+38h] [rbp-70h]
  __int64 v58; // [rsp+40h] [rbp-68h]
  PVOID Object; // [rsp+B8h] [rbp+10h] BYREF
  int v60; // [rsp+C0h] [rbp+18h]

  Object = 0LL;
  v60 = RawInputManagerObjectResolveHandle(a1, 3u, 1, &Object);
  v2 = v60;
  if ( v60 < 0 )
  {
    LODWORD(v58) = 0;
    DbgkWerCaptureLiveKernelDump(
      (__int64)L"win32kbase.sys",
      400LL,
      (__int64)a1,
      (__int64)Object,
      0LL,
      0LL,
      0LL,
      0LL,
      v58);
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
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v8, v9);
      HIDWORD(v58) = HIDWORD(v3);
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
      v32 = v6[7];
      if ( v32 )
      {
        v33 = *(const wchar_t **)(v32 + 272);
      }
      else
      {
        v33 = (const wchar_t *)v6[6];
      }
      v34 = *((_DWORD *)v6 + 4);
      v35 = *((_DWORD *)v6 + 8);
      v36 = v6[3];
      v37 = W32GetUserSessionState(WPP_GLOBAL_Control, v8, v9);
      WPP_RECORDER_AND_TRACE_SF_qqDdS(
        WPP_GLOBAL_Control->Logger,
        v14,
        (char)Object,
        *(void **)(v37 + 20520),
        v54,
        v55,
        v56,
        v57,
        v36,
        v32,
        v35,
        v34,
        v33);
    }
    if ( (unsigned int)RIMApiSetIsRemoteConnection((__int64)v13, v8, v9) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v43 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v43 = 0;
      }
      v44 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v43 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v45 = W32GetUserSessionState(WPP_GLOBAL_Control, v15, v17);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v43,
          v44,
          *(void **)(v45 + 20520),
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
            || (v51 = 1, WPP_GLOBAL_Control->Level < 3u) )
          {
            v51 = 0;
          }
          v52 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v51 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v53 = W32GetUserSessionState(WPP_GLOBAL_Control, v49, v50);
            WPP_RECORDER_AND_TRACE_SF_q(
              WPP_GLOBAL_Control->Logger,
              v51,
              v52,
              *(void **)(v53 + 20520),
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
        v18 = W32GetUserSessionState(v16, v15, v17);
        v19 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
                (struct _FAST_ERESOURCE **)v18,
                1,
                0,
                (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
        *(_QWORD *)(v18 + 16) = v19;
        if ( v19 && UserCritInternal::_anonymous_namespace_::IsValidGuiContext(v19) )
        {
          DestroySharedUserCritDeferredUnlockList(v18 + 20872, v38, v39);
          DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v18 + 20928));
          DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v18 + 20912));
        }
        RIMLockExclusive(v3 + 13);
        if ( *((_BYTE *)v3 + 80) || *((_BYTE *)v3 + 81) )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (v46 = 1, WPP_GLOBAL_Control->Level < 3u) )
          {
            v46 = 0;
          }
          v47 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v46 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v48 = W32GetUserSessionState(WPP_GLOBAL_Control, v20, v21);
            WPP_RECORDER_AND_TRACE_SF_q(
              WPP_GLOBAL_Control->Logger,
              v46,
              v47,
              *(void **)(v48 + 20520),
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
                rimDoRimDevChangeAsyncWorkItem((__int64)v6, v20, v21);
              }
              break;
            case 3:
              v22 = (v6[7] + 72LL) & -(__int64)(v6[7] != 0LL);
              if ( (*(_DWORD *)(v22 + 0x50) & 4) == 0 )
              {
                ApiSetProcessHidRawInput(v22, v6[13], *((_DWORD *)v6 + 25));
              }
              break;
            case 4:
              v40 = v6[7];
              v41 = v40 + 552;
              if ( !v40 )
              {
                v41 = 480LL;
              }
              v42 = *(_QWORD *)v41;
              if ( *((_DWORD *)v6 + 24) )
              {
                ApiSetPostPointerDeviceInRangeMessage(v42);
              }
              else
              {
                ApiSetPostPointerDeviceOutOfRangeMessage(v42, 480LL);
              }
              break;
            case 5:
              rimDoUpdateInputGlobalsWorkItem((__int64)v6, v20, v21);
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
        UserSessionSwitchLeaveCritWithNonPaged(v24, v23, v25);
      }
      v2 = v60;
    }
    RIMFreeAsyncWorkItem((const struct RawInputManagerObject **)v6);
    ObfDereferenceObject(v3);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v28 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v28 = 0;
  }
  v29 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v28 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v30 = W32GetUserSessionState(WPP_GLOBAL_Control, v26, v27);
    LODWORD(v58) = v2;
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v28,
      v29,
      *(void **)(v30 + 20520),
      4u,
      1u,
      0xA0u,
      (GUID *)&WPP_f956a81fc432330409c3e087763cb35d_Traceguids,
      v58);
  }
  return v2;
}
