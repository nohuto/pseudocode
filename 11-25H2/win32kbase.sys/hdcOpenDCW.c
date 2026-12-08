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
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 v24; // r15
  __int64 v25; // rdx
  __int64 v26; // r8
  __int64 v27; // r9
  PDEV *v28; // rax
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // r9
  bool v33; // zf
  unsigned int v34; // r13d
  __int64 SessionState; // rax
  void *v37; // r15
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 (*v40)(void); // rax
  int v41; // eax
  __int64 v42; // rbx
  __int64 v43; // rdx
  __int64 (__fastcall *v44)(__int64, __int64); // rax
  struct _LDEV *v45; // rbx
  __int64 v46; // rdx
  __int64 v47; // r8
  __int64 v48; // r9
  HDEV v49; // rcx
  signed __int32 v50; // ett
  _QWORD *v51; // rdx
  __int64 v52; // rcx
  _QWORD *v53; // r8
  __int64 v54; // r9
  __int64 v55; // rax
  __int64 UserSessionState; // r15
  __int64 v57; // rax
  __int64 v58; // rdx
  __int64 v59; // r8
  __int64 v60; // r9
  void *v61; // [rsp+60h] [rbp-58h] BYREF
  HDEV v62; // [rsp+68h] [rbp-50h] BYREF
  struct _UNICODE_STRING v63; // [rsp+70h] [rbp-48h] BYREF
  HDEV v64; // [rsp+C0h] [rbp+8h] BYREF
  struct _devicemodeW *v65; // [rsp+C8h] [rbp+10h]
  unsigned int v66; // [rsp+D0h] [rbp+18h]

  v66 = a3;
  v65 = a2;
  v64 = (HDEV)SourceString;
  v8 = a4;
  v9 = a2;
  v11 = a6;
  MonitorDC = 0LL;
  v13 = a6 != 0LL;
  LODWORD(a6) = a6 != 0LL;
  if ( !SourceString || v11 )
  {
    v34 = v66;
    goto LABEL_19;
  }
  v14 = 0LL;
  HDEV = 0LL;
  v63 = 0LL;
  RtlInitUnicodeString(&v63, SourceString);
  v18 = a8;
  if ( !a8 && v65 )
  {
    UserSessionState = W32GetUserSessionState(v17, v16);
    v57 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
            (struct _FAST_ERESOURCE **)UserSessionState,
            1,
            0,
            (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
    *(_QWORD *)(UserSessionState + 16) = v57;
    if ( v57 && UserCritInternal::_anonymous_namespace_::IsValidGuiContext(v57) )
    {
      DestroySharedUserCritDeferredUnlockList(UserSessionState + 20872, v20, v22);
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
  v24 = **(_QWORD **)(W32GetSessionState(v21, v20, v22, v23) + 88) + 624LL;
  GreAcquireSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>((void (__fastcall *)(__int64))GreAcquireSemaphoreInternal, v24);
  if ( v18 )
  {
    HDEV = (HDEV)DrvGetHDEV(&v63, v25, v26, v27);
    v9 = v65;
  }
  else
  {
    v9 = v65;
    if ( !v65 )
    {
      v28 = DrvGetHDEV(&v63, v25, v26, v27);
      HDEV = (HDEV)v28;
      v33 = v8 == 0;
      v34 = v66;
      if ( !v33 && !v66 )
      {
        MonitorDC = (HDC)UserGetMonitorDC(v28, v29);
      }
      goto LABEL_11;
    }
    v14 = DrvCreateMDEV(&v63, v65, (void *)0xFFFFFFFFLL, 3LL, 0LL, 0, 0, 0, 0LL);
    if ( !v14 )
    {
      v61 = 0LL;
      if ( (unsigned int)UserGetCurrentDesktopId(&v61) )
      {
        v14 = DrvCreateMDEV(&v63, v9, v61, 3LL, 0LL, 0, 0, 0, 0LL);
      }
    }
    if ( v14 )
    {
      HDEV = (HDEV)*((_QWORD *)v14 + 5);
    }
  }
  v34 = v66;
LABEL_11:
  if ( HDEV )
  {
    if ( MonitorDC || (MonitorDC = (HDC)GreCreateDisplayDC(HDEV, 0LL, 0LL, v32)) != 0LL )
    {
      v62 = HDEV;
      SessionState = W32GetSessionState(v30, v29, v31, v32);
      PDEVOBJ::vUnreferencePdevFast(&v62, *(HDEV **)(SessionState + 88));
    }
    else if ( v14 )
    {
      DrvDestroyMDEV((__int64)v14, v29, v31, v32);
    }
    else
    {
      v62 = HDEV;
      PDEVOBJ::vUnreferencePdev(&v62, v29, v31, v32);
    }
  }
  if ( v14 )
  {
    GreDeleteFastMutex((char *)v14);
  }
  if ( v24 )
  {
    GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(
      (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
      v24,
      v31);
  }
  UserSessionSwitchLeaveCritWithNonPaged(v30, v29, v31);
LABEL_19:
  if ( !MonitorDC )
  {
    v37 = a5;
    if ( a5 )
    {
      if ( ((unsigned __int64)v11 & -(__int64)(v11 != 0LL)) != 0 )
      {
        if ( v11
          && ((v39 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v13, a2) + 24),
               (v40 = *(__int64 (**)(void))(v39 + 1512)) == 0LL)
            ? (v41 = -1073741637)
            : (v41 = v40()),
              v41 >= 0
           && (v42 = *(_QWORD *)(((unsigned __int64)v11 & -(__int64)(v11 != 0LL)) + 0x18),
               v43 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v39, v38) + 24),
               (v44 = *(__int64 (__fastcall **)(__int64, __int64))(v43 + 1520)) != 0LL)) )
        {
          LOBYTE(v43) = 2;
          v45 = (struct _LDEV *)v44(v42, v43);
        }
        else
        {
          v45 = 0LL;
        }
        if ( v45 )
        {
          PDEVOBJ::PDEVOBJ(
            (PDEVOBJ *)&v64,
            v45,
            v9,
            (const unsigned __int16 *)v64,
            *(const unsigned __int16 **)(((unsigned __int64)v11 & -(__int64)(v11 != 0LL)) + 0x20),
            *(unsigned __int16 **)(((unsigned __int64)v11 & -(__int64)(v11 != 0LL)) + 8),
            v37,
            0LL,
            0LL,
            (unsigned int)a6,
            0,
            0);
          v49 = v64;
          if ( v64 )
          {
            _m_prefetchw(v64 + 10);
            do
            {
              v50 = *((_DWORD *)v49 + 10);
            }
            while ( v50 != _InterlockedCompareExchange((volatile signed __int32 *)v49 + 10, v50 | 0x80, v50) );
            MonitorDC = (HDC)GreCreateDisplayDC(v64, v34, 1LL, v48);
            a6 = MonitorDC;
            if ( MonitorDC )
            {
              if ( v11 )
              {
                v53 = (_QWORD *)a7;
                if ( a7 )
                {
                  v51 = (_QWORD *)a7;
                  if ( a7 >= MmUserProbeAddress )
                  {
                    v51 = (_QWORD *)MmUserProbeAddress;
                  }
                  *v51 = *v51;
                  v52 = *((_QWORD *)v64 + 223);
                  *v53 = v52;
                }
              }
            }
            v55 = W32GetSessionState(v52, v51, v53, v54);
            PDEVOBJ::vUnreferencePdevFast(&v64, *(HDEV **)(v55 + 88));
          }
          else if ( v11 && (int)IsUMPD_ldevUnloadImageSupported(0LL, v46, v47, v48) >= 0 )
          {
            UMPD_ldevUnloadImageWrap((__int64)v45, v58, v59, v60);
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
