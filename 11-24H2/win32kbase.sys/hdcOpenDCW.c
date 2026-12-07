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
  unsigned __int64 v11; // r14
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
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // r8
  __int64 v34; // r9
  __int64 (*v35)(void); // rax
  int v36; // eax
  __int64 v37; // rbx
  __int64 v38; // rdx
  __int64 (__fastcall *v39)(__int64, __int64); // rax
  struct _LDEV *v40; // rbx
  HDEV v41; // rcx
  signed __int32 v42; // ett
  __int64 v43; // rcx
  __int64 v44; // rax
  __int64 UserSessionState; // r15
  __int64 v46; // rax
  __int64 v47; // rdx
  __int64 v48; // r8
  _QWORD *v49; // r8
  _QWORD *v50; // rdx
  void *v51; // [rsp+60h] [rbp-58h] BYREF
  HDEV v52; // [rsp+68h] [rbp-50h] BYREF
  struct _UNICODE_STRING v53; // [rsp+70h] [rbp-48h] BYREF
  HDEV v54; // [rsp+C0h] [rbp+8h] BYREF
  struct _devicemodeW *v55; // [rsp+C8h] [rbp+10h]
  unsigned int v56; // [rsp+D0h] [rbp+18h]

  v56 = a3;
  v55 = a2;
  v54 = (HDEV)SourceString;
  v8 = a4;
  v9 = a2;
  v11 = (unsigned __int64)a6;
  MonitorDC = 0LL;
  v13 = a6 != 0LL;
  LODWORD(a6) = a6 != 0LL;
  if ( !SourceString || v11 )
  {
    v27 = v56;
    goto LABEL_19;
  }
  v14 = 0LL;
  HDEV = 0LL;
  v53 = 0LL;
  RtlInitUnicodeString(&v53, SourceString);
  v18 = a8;
  if ( !a8 && v55 )
  {
    UserSessionState = W32GetUserSessionState(v17, v16);
    v46 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
            (struct _FAST_ERESOURCE **)UserSessionState,
            1,
            0,
            (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
    *(_QWORD *)(UserSessionState + 16) = v46;
    if ( v46 && UserCritInternal::_anonymous_namespace_::IsValidGuiContext(v46) )
    {
      DestroySharedUserCritDeferredUnlockList(UserSessionState + 20872, v47, v48);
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
    HDEV = (HDEV)DrvGetHDEV(&v53);
    v9 = v55;
  }
  else
  {
    v9 = v55;
    if ( !v55 )
    {
      v22 = DrvGetHDEV(&v53);
      HDEV = (HDEV)v22;
      v26 = v8 == 0;
      v27 = v56;
      if ( !v26 && !v56 )
      {
        MonitorDC = (HDC)UserGetMonitorDC(v22, v23);
      }
      goto LABEL_11;
    }
    v14 = DrvCreateMDEV(&v53, v55, (void *)0xFFFFFFFFLL, 3u, 0LL, 0, 0, 0, 0LL);
    if ( !v14 )
    {
      v51 = 0LL;
      if ( (unsigned int)UserGetCurrentDesktopId(&v51) )
      {
        v14 = DrvCreateMDEV(&v53, v9, v51, 3u, 0LL, 0, 0, 0, 0LL);
      }
    }
    if ( v14 )
    {
      HDEV = (HDEV)*((_QWORD *)v14 + 5);
    }
  }
  v27 = v56;
LABEL_11:
  if ( HDEV )
  {
    if ( MonitorDC || (MonitorDC = (HDC)GreCreateDisplayDC(HDEV, 0, 0)) != 0LL )
    {
      v52 = HDEV;
      SessionState = W32GetSessionState(v24);
      PDEVOBJ::vUnreferencePdevFast(&v52, *(HDEV **)(SessionState + 88));
    }
    else if ( v14 )
    {
      DrvDestroyMDEV((__int64)v14);
    }
    else
    {
      v52 = HDEV;
      PDEVOBJ::vUnreferencePdev(&v52);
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
      if ( (v11 & -(__int64)(v11 != 0)) != 0 )
      {
        if ( v11
          && ((v32 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v13, a2, a3, a4) + 24),
               (v35 = *(__int64 (**)(void))(v32 + 1512)) == 0LL)
            ? (v36 = -1073741637)
            : (v36 = v35()),
              v36 >= 0
           && (v37 = *(_QWORD *)((v11 & -(__int64)(v11 != 0)) + 0x18),
               v38 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v32, v31, v33, v34) + 24),
               (v39 = *(__int64 (__fastcall **)(__int64, __int64))(v38 + 1520)) != 0LL)) )
        {
          LOBYTE(v38) = 2;
          v40 = (struct _LDEV *)v39(v37, v38);
        }
        else
        {
          v40 = 0LL;
        }
        if ( v40 )
        {
          PDEVOBJ::PDEVOBJ(
            (PDEVOBJ *)&v54,
            v40,
            v9,
            (const unsigned __int16 *)v54,
            *(const unsigned __int16 **)((v11 & -(__int64)(v11 != 0)) + 0x20),
            *(unsigned __int16 **)((v11 & -(__int64)(v11 != 0)) + 8),
            v30,
            0LL,
            0LL,
            (unsigned int)a6,
            0,
            0);
          v41 = v54;
          if ( v54 )
          {
            _m_prefetchw(v54 + 10);
            do
            {
              v42 = *((_DWORD *)v41 + 10);
            }
            while ( v42 != _InterlockedCompareExchange((volatile signed __int32 *)v41 + 10, v42 | 0x80, v42) );
            MonitorDC = (HDC)GreCreateDisplayDC(v54, v27, 1);
            a6 = MonitorDC;
            if ( MonitorDC )
            {
              if ( v11 )
              {
                v49 = (_QWORD *)a7;
                if ( a7 )
                {
                  v50 = (_QWORD *)a7;
                  if ( a7 >= MmUserProbeAddress )
                  {
                    v50 = (_QWORD *)MmUserProbeAddress;
                  }
                  *v50 = *v50;
                  v43 = *((_QWORD *)v54 + 223);
                  *v49 = v43;
                }
              }
            }
            v44 = W32GetSessionState(v43);
            PDEVOBJ::vUnreferencePdevFast(&v54, *(HDEV **)(v44 + 88));
          }
          else if ( v11 && (int)IsUMPD_ldevUnloadImageSupported() >= 0 )
          {
            UMPD_ldevUnloadImageWrap((__int64)v40);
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
