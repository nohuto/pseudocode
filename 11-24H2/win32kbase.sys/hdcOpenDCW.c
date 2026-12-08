/*
 * XREFs of hdcOpenDCW
 * Callers:
 *     NtGdiOpenDCW
 * Callees:
 *     ??$GreAcquireSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0PDEVOBJ@@QEAA@PEAU_LDEV@@PEAU_devicemodeW@@PEBG22PEAXPEAU_GDIINFO@@PEAUtagDEVINFO@@HKK@Z
 *     ?DrvCreateMDEV@@YAPEAU_MDEV@@PEAU_UNICODE_STRING@@PEAU_devicemodeW@@PEAXKPEAU1@KHHPEAUD3DKMT_GETPATHSMODALITY@@@Z
 *     ?vUnreferencePdev@PDEVOBJ@@QEAAXXZ
 *     ?vUnreferencePdevFast@PDEVOBJ@@QEAAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     _guard_dispatch_icall
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     DrvDestroyMDEV
 *     DrvGetHDEV
 *     EngSetLastError
 *     GreCreateDisplayDC
 *     GreDeleteFastMutex
 *     GrepDeleteDC
 *     IsUMPD_ldevUnloadImageSupported
 *     UMPD_ldevUnloadImageWrap
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserCritInternal::_anonymous_namespace_::IsValidGuiContext
 *     UserGetCurrentDesktopId
 *     UserGetMonitorDC
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

HDC __fastcall hdcOpenDCW(
        WCHAR *SourceString,
        struct _devicemodeW *a2,
        __int64 a3,
        __int64 a4,
        void *a5,
        HDC a6,
        ULONG64 a7,
        int a8)
{
  int v8; // r13d
  struct _devicemodeW *v9; // r12
  HDC v11; // r14
  HDC MonitorDC; // rdi
  _BOOL8 v13; // rcx
  struct _MDEV *v14; // rbx
  HDEV HDEV; // rsi
  __int64 v16; // rdx
  __int64 v17; // rcx
  int v18; // r12d
  struct _FAST_ERESOURCE **v19; // rax
  __int64 v20; // rcx
  __int64 v21; // r15
  struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *v22; // rax
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  bool v26; // zf
  unsigned int v27; // r13d
  __int64 SessionState; // rax
  void *v30; // r15
  __int64 v31; // rcx
  __int64 (*v32)(void); // rax
  int v33; // eax
  __int64 v34; // rbx
  __int64 v35; // rdx
  __int64 (__fastcall *v36)(__int64, __int64); // rax
  struct _LDEV *v37; // rbx
  HDEV v38; // rcx
  signed __int32 v39; // ett
  __int64 v40; // rcx
  __int64 v41; // rax
  __int64 UserSessionState; // r15
  __int64 v43; // rax
  __int64 v44; // rdx
  __int64 v45; // r8
  _QWORD *v46; // r8
  _QWORD *v47; // rdx
  void *v48; // [rsp+60h] [rbp-58h] BYREF
  HDEV v49; // [rsp+68h] [rbp-50h] BYREF
  struct _UNICODE_STRING v50; // [rsp+70h] [rbp-48h] BYREF
  HDEV v51; // [rsp+C0h] [rbp+8h] BYREF
  struct _devicemodeW *v52; // [rsp+C8h] [rbp+10h]
  unsigned int v53; // [rsp+D0h] [rbp+18h]

  v53 = a3;
  v52 = a2;
  v51 = (HDEV)SourceString;
  v8 = a4;
  v9 = a2;
  v11 = a6;
  MonitorDC = 0LL;
  v13 = a6 != 0LL;
  LODWORD(a6) = a6 != 0LL;
  if ( !SourceString || v11 )
  {
    v27 = v53;
    goto LABEL_19;
  }
  v14 = 0LL;
  HDEV = 0LL;
  v50 = 0LL;
  RtlInitUnicodeString(&v50, SourceString);
  v18 = a8;
  if ( !a8 && v52 )
  {
    UserSessionState = W32GetUserSessionState(v17, v16);
    v43 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
            (struct _FAST_ERESOURCE **)UserSessionState,
            1,
            0,
            (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
    *(_QWORD *)(UserSessionState + 16) = v43;
    if ( v43 && UserCritInternal::_anonymous_namespace_::IsValidGuiContext(v43) )
    {
      DestroySharedUserCritDeferredUnlockList(UserSessionState + 20872, v44, v45);
      DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20928));
      DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20912));
    }
  }
  else
  {
    v19 = (struct _FAST_ERESOURCE **)W32GetUserSessionState(v17, v16);
    UserCritInternal::_anonymous_namespace_::EnterCritInternal(
      v19,
      1,
      1,
      (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))lambda_5b4fd5b3c990349c66a8ee94c55a5de4_::_lambda_invoker_cdecl_);
  }
  v21 = **(_QWORD **)(W32GetSessionState(v20) + 88) + 624LL;
  GreAcquireSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>((void (__fastcall *)(__int64))GreAcquireSemaphoreInternal, v21);
  if ( v18 )
  {
    HDEV = (HDEV)DrvGetHDEV(&v50);
    v9 = v52;
  }
  else
  {
    v9 = v52;
    if ( !v52 )
    {
      v22 = DrvGetHDEV(&v50);
      HDEV = (HDEV)v22;
      v26 = v8 == 0;
      v27 = v53;
      if ( !v26 && !v53 )
      {
        MonitorDC = (HDC)UserGetMonitorDC(v22, v23);
      }
      goto LABEL_11;
    }
    v14 = DrvCreateMDEV(&v50, v52, (void *)0xFFFFFFFFLL, 3u, 0LL, 0, 0, 0, 0LL);
    if ( !v14 )
    {
      v48 = 0LL;
      if ( (unsigned int)UserGetCurrentDesktopId(&v48) )
      {
        v14 = DrvCreateMDEV(&v50, v9, v48, 3u, 0LL, 0, 0, 0, 0LL);
      }
    }
    if ( v14 )
    {
      HDEV = (HDEV)*((_QWORD *)v14 + 5);
    }
  }
  v27 = v53;
LABEL_11:
  if ( HDEV )
  {
    if ( MonitorDC || (MonitorDC = (HDC)GreCreateDisplayDC(HDEV, 0, 0)) != 0LL )
    {
      v49 = HDEV;
      SessionState = W32GetSessionState(v24);
      PDEVOBJ::vUnreferencePdevFast(&v49, *(HDEV **)(SessionState + 88));
    }
    else if ( v14 )
    {
      DrvDestroyMDEV((__int64)v14);
    }
    else
    {
      v49 = HDEV;
      PDEVOBJ::vUnreferencePdev(&v49);
    }
  }
  if ( v14 )
  {
    GreDeleteFastMutex((char *)v14);
  }
  if ( v21 )
  {
    GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(
      (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
      v21,
      v25);
  }
  UserSessionSwitchLeaveCritWithNonPaged(v24, v23, v25);
LABEL_19:
  if ( !MonitorDC )
  {
    v30 = a5;
    if ( a5 )
    {
      if ( ((unsigned __int64)v11 & -(__int64)(v11 != 0LL)) != 0 )
      {
        if ( v11
          && ((v31 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v13) + 24), (v32 = *(__int64 (**)(void))(v31 + 1512)) == 0LL)
            ? (v33 = -1073741637)
            : (v33 = v32()),
              v33 >= 0
           && (v34 = *(_QWORD *)(((unsigned __int64)v11 & -(__int64)(v11 != 0LL)) + 0x18),
               v35 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v31) + 24),
               (v36 = *(__int64 (__fastcall **)(__int64, __int64))(v35 + 1520)) != 0LL)) )
        {
          LOBYTE(v35) = 2;
          v37 = (struct _LDEV *)v36(v34, v35);
        }
        else
        {
          v37 = 0LL;
        }
        if ( v37 )
        {
          PDEVOBJ::PDEVOBJ(
            (PDEVOBJ *)&v51,
            v37,
            v9,
            (const unsigned __int16 *)v51,
            *(const unsigned __int16 **)(((unsigned __int64)v11 & -(__int64)(v11 != 0LL)) + 0x20),
            *(unsigned __int16 **)(((unsigned __int64)v11 & -(__int64)(v11 != 0LL)) + 8),
            v30,
            0LL,
            0LL,
            (unsigned int)a6,
            0,
            0);
          v38 = v51;
          if ( v51 )
          {
            _m_prefetchw(v51 + 10);
            do
            {
              v39 = *((_DWORD *)v38 + 10);
            }
            while ( v39 != _InterlockedCompareExchange((volatile signed __int32 *)v38 + 10, v39 | 0x80, v39) );
            MonitorDC = (HDC)GreCreateDisplayDC(v51, v27, 1);
            a6 = MonitorDC;
            if ( MonitorDC )
            {
              if ( v11 )
              {
                v46 = (_QWORD *)a7;
                if ( a7 )
                {
                  v47 = (_QWORD *)a7;
                  if ( a7 >= MmUserProbeAddress )
                  {
                    v47 = (_QWORD *)MmUserProbeAddress;
                  }
                  *v47 = *v47;
                  v40 = *((_QWORD *)v51 + 223);
                  *v46 = v40;
                }
              }
            }
            v41 = W32GetSessionState(v40);
            PDEVOBJ::vUnreferencePdevFast(&v51, *(HDEV **)(v41 + 88));
          }
          else if ( v11 && (int)IsUMPD_ldevUnloadImageSupported() >= 0 )
          {
            UMPD_ldevUnloadImageWrap((__int64)v37);
          }
        }
        else
        {
          EngSetLastError(0x77u);
        }
      }
    }
  }
  return MonitorDC;
}
