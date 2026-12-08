/*
 * XREFs of ReleaseCacheDC
 * Callers:
 *     _ReleaseDC
 *     NtUserReleaseDC
 *     UserReleaseDC
 *     xxxEnumDisplayMonitors
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ?AcquireDcVisRgnExclusive@DC@@QEAA@XZ
 *     ?bCleanDC@XDCOBJ@@QEAAHH@Z
 *     ?GrepValidateVisRgn@@YA_NPEAVDC@@PEAVREGION@@AEAVERECTL@@@Z
 *     ?HmgShareLockEx@@YAPEAU_BASEOBJECT@@PEAUHOBJ__@@EW4HandleLockOptions@@@Z
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     ?TraceLoggingGlobalDCsInUse@@YAXK@Z
 *     ?TraceLoggingProcessDCsInUse@@YAXKK@Z
 *     ?vAltUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 *     ?vSet@RGNOBJ@@QEAAXQEBU_RECTL@@@Z
 *     ?vUnlock@XDCOBJ@@QEAAXXZ
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DeleteHrgnClip
 *     DestroyCacheDC
 *     FlushWEFCOMPOSITEDDCEBounds
 *     GreLockVisRgn
 *     GreSetDCOwnerEx
 *     GreUnlockVisRgn
 *     IsDeleteHrgnClipSupported
 *     IsFlushWEFCOMPOSITEDDCEBoundsSupported
 *     PopThreadGuardedObject
 *     PushThreadGuardedObject
 *     RIMLockShared
 *     UserSetLastError
 */

__int64 __fastcall ReleaseCacheDC(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // r15d
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 i; // rsi
  __int64 v12; // rdx
  __int64 v13; // r9
  __int64 v14; // rcx
  int (*v15)(void); // rax
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // rdx
  __int64 v19; // rcx
  void (__fastcall *v20)(__int64, _QWORD, _QWORD, _QWORD, _DWORD); // rax
  struct HOBJ__ *v21; // rbx
  __int64 v22; // r8
  __int64 v23; // r9
  int v24; // eax
  int v25; // ebx
  __int64 v26; // rdi
  _DWORD *v27; // rdi
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // r9
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 UserSessionState; // rax
  LARGE_INTEGER PerformanceCounter; // r14
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // r8
  __int64 v40; // rax
  __int64 v41; // r8
  LONGLONG v42; // rcx
  __int64 v43; // rdx
  unsigned int v44; // ebx
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // r8
  __int64 v48; // rbx
  DC *v49; // rax
  DC *v50; // rdi
  char v51; // bl
  __int64 v52; // rdx
  __int64 v53; // rcx
  __int64 v54; // r8
  __int64 v55; // r9
  int (*v56)(void); // rax
  __int64 v57; // r9
  __int64 v58; // rbx
  void (__fastcall *v59)(__int64, _QWORD); // rax
  __int64 v60; // rax
  __int64 v61; // rdx
  __int64 v62; // rcx
  __int64 v63; // r8
  int v64; // eax
  __int64 v66; // r9
  LONGLONG v67; // rcx
  __int64 v68; // rdx
  __int64 v69; // r8
  __int64 v70; // rbx
  __int64 v71; // rdx
  __int64 v72; // rcx
  __int64 v73; // r8
  __int64 v74; // rax
  __int64 v75; // rdx
  __int64 v76; // rcx
  __int64 v77; // r8
  __int64 v78; // rbx
  __int64 v79; // rdx
  __int64 v80; // rcx
  __int64 v81; // r8
  __int64 v82; // rax
  __int64 v83; // rdx
  __int64 v84; // rcx
  __int64 v85; // r8
  __int64 v86; // [rsp+30h] [rbp-79h] BYREF
  DC *v87; // [rsp+40h] [rbp-69h] BYREF
  int v88; // [rsp+48h] [rbp-61h]
  __int64 v89; // [rsp+50h] [rbp-59h]
  __int64 v90; // [rsp+58h] [rbp-51h]
  int v91; // [rsp+60h] [rbp-49h]
  _OWORD v92[2]; // [rsp+68h] [rbp-41h] BYREF
  _QWORD v93[4]; // [rsp+88h] [rbp-21h] BYREF
  char v94; // [rsp+A8h] [rbp-1h]
  __int64 v95; // [rsp+B0h] [rbp+7h] BYREF
  char v96; // [rsp+B8h] [rbp+Fh]
  struct _RECTL v97; // [rsp+C0h] [rbp+17h] BYREF

  v3 = a2;
  W32GetUserSessionState(a1, a2, a3);
  GreLockVisRgn();
  v9 = *(_QWORD *)(W32GetUserSessionState(v6, v5, v7) + 44480);
  for ( i = *(_QWORD *)(v9 + 24); ; i = *(_QWORD *)i )
  {
    v9 = *(_QWORD *)(W32GetUserSessionState(v9, v8, v10) + 44480) + 24LL;
    if ( i == v9 )
    {
      W32GetUserSessionState(v9, v12, v10);
      GreUnlockVisRgn();
      UserSetLastError(1425);
      return 2LL;
    }
    v8 = *(_QWORD *)(i + 16);
    if ( v8 == a1 )
    {
      break;
    }
  }
  v14 = *(unsigned int *)(i + 48);
  if ( (int)v14 < 0 )
  {
    if ( (unsigned int)DestroyCacheDC((PVOID)i) )
    {
LABEL_43:
      W32GetUserSessionState(v14, v8, v10);
      GreUnlockVisRgn();
      return 1LL;
    }
    goto LABEL_46;
  }
  if ( (v14 & 0x401800) != 0x1000 )
  {
    goto LABEL_46;
  }
  if ( (v14 & 0x4000) != 0 )
  {
    v14 = *(_QWORD *)(*(_QWORD *)(i + 96) + 40LL);
    if ( (*(_BYTE *)(v14 + 27) & 2) != 0 && (int)IsFlushWEFCOMPOSITEDDCEBoundsSupported(v14, v8, v10, v13) >= 0 )
    {
      FlushWEFCOMPOSITEDDCEBounds(i, v8, v10, v13);
    }
  }
  if ( (*(_DWORD *)(i + 48) & 2) != 0 )
  {
    v15 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v14, v8, v10, v13) + 24) + 2616LL);
    if ( v15 )
    {
      if ( v15() >= 0 )
      {
        v20 = *(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, _DWORD))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(
                                                                                             v19,
                                                                                             v18,
                                                                                             v16,
                                                                                             v17)
                                                                                         + 24)
                                                                             + 2624LL);
        if ( v20 )
        {
          v20(a1, 0LL, 0LL, 0LL, 0);
        }
      }
    }
    v21 = *(struct HOBJ__ **)(i + 16);
    APIDCOBJ::APIDCOBJ((APIDCOBJ *)&v87, (HDC)v21, v16, v17);
    if ( !v87
      || !(unsigned int)XDCOBJ::bCleanDC(&v87, 0, v22, v23)
      || (v24 = GreSetDCOwnerEx(v21, 2147483666LL, 0LL, 0LL), v25 = 1, !v24) )
    {
      v25 = 0;
    }
    if ( v94 )
    {
      XDCOBJ::vUnlock(&v87);
    }
    else
    {
      v87 = 0LL;
    }
    PopThreadGuardedObject(v93);
    XDCOBJ::vUnlockNoNullSet(&v87);
    PopThreadGuardedObject(v92);
    if ( v25 )
    {
      v26 = *(_QWORD *)(i + 56);
      if ( v26 )
      {
        v27 = *(_DWORD **)(v26 + 464);
      }
      else
      {
        v27 = *(_DWORD **)(i + 64);
      }
      if ( !*(_DWORD *)(W32GetUserSessionState(v14, v8, v10) + 20840) )
      {
        if ( !*(_QWORD *)(W32GetUserSessionState(v29, v28, v30) + 20816) )
        {
          v67 = gliQpcFreq.QuadPart * *(_QWORD *)(W32GetUserSessionState(v33, v32, v34) + 20824);
          *(_QWORD *)(W32GetUserSessionState(v67, v68, v69) + 20816) = 60 * v67;
        }
        --v27[272];
        UserSessionState = W32GetUserSessionState(v33, v32, v34);
        --*(_DWORD *)(UserSessionState + 20848);
        PerformanceCounter = KeQueryPerformanceCounter(0LL);
        v40 = W32GetUserSessionState(v38, v37, v39);
        HIDWORD(v43) = 0;
        v42 = *(unsigned int *)(v40 + 20836);
        LODWORD(v43) = v27[273] % (unsigned int)v42;
        if ( !(_DWORD)v43 )
        {
          v70 = *(_QWORD *)(W32GetUserSessionState(v42, 0LL, v41) + 20792);
          v74 = W32GetUserSessionState(v72, v71, v73);
          v42 = PerformanceCounter.QuadPart - v70;
          if ( PerformanceCounter.QuadPart - v70 >= *(_QWORD *)(v74 + 20816) )
          {
            TraceLoggingProcessDCsInUse(v27[273], v27[14], v41);
            *(LARGE_INTEGER *)(W32GetUserSessionState(v76, v75, v77) + 20792) = PerformanceCounter;
          }
        }
        v44 = *(_DWORD *)(W32GetUserSessionState(v42, v43, v41) + 20808);
        v29 = W32GetUserSessionState(v46, v45, v47);
        v28 = v44 % *(_DWORD *)(v29 + 20832);
        if ( !(_DWORD)v28 )
        {
          v78 = *(_QWORD *)(W32GetUserSessionState(v29, 0LL, v30) + 20800);
          v82 = W32GetUserSessionState(v80, v79, v81);
          v29 = PerformanceCounter.QuadPart - v78;
          if ( PerformanceCounter.QuadPart - v78 >= *(_QWORD *)(v82 + 20816) )
          {
            W32GetUserSessionState(v29, v28, v30);
            TraceLoggingGlobalDCsInUse();
            *(LARGE_INTEGER *)(W32GetUserSessionState(v84, v83, v85) + 20800) = PerformanceCounter;
          }
        }
      }
      *(_DWORD *)(i + 48) &= ~0x1000u;
      v48 = *(_QWORD *)(i + 16);
      *(_QWORD *)(i + 56) = 0LL;
      *(_QWORD *)(i + 64) = 0LL;
      v89 = *(_QWORD *)(W32GetSessionState(v29, v28, v30, v31) + 88);
      v90 = 0LL;
      v87 = 0LL;
      v88 = 0;
      v91 = 0;
      memset(v92, 0, sizeof(v92));
      PushThreadGuardedObject(
        v92,
        (__int64)&v87,
        (__int64)UnexpectedThreadTerminationHandler<DCOBJA>::OnUnexpectedThreadTerminationStatic);
      v49 = (DC *)HmgShareLockEx(v48, 1, 0);
      v87 = v49;
      if ( v49 )
      {
        *((_DWORD *)v49 + 9) &= ~0x100000u;
        v50 = v87;
        RIMLockShared((PULONG_PTR)v87 + 139);
        v51 = GrepValidateVisRgn(v87, *((struct REGION **)v87 + 142), (struct ERECTL *)&v97);
        CPushLock::ReleaseLock((PULONG_PTR)v50 + 139);
        if ( !v51 )
        {
          DC::AcquireDcVisRgnExclusive(v87, (__int64)&v95);
          v86 = *((_QWORD *)v87 + 142);
          if ( v86 )
          {
            RGNOBJ::vSet((RGNOBJ *)&v86, &v97);
          }
          if ( v96 )
          {
            CPushLock::ReleaseLock((PULONG_PTR)(v95 + 1112));
          }
        }
      }
      XDCOBJ::vAltUnlockNoNullSet(&v87);
      PopThreadGuardedObject(v92);
      if ( (*(_DWORD *)(i + 48) & 0x4000) != 0 )
      {
        v53 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v53, v52, v54, v55) + 24);
        v56 = *(int (**)(void))(v53 + 2584);
        if ( v56 )
        {
          if ( v56() >= 0 )
          {
            v58 = *(_QWORD *)(i + 16);
            v52 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v53, v52, v54, v57) + 24);
            v59 = *(void (__fastcall **)(__int64, _QWORD))(v52 + 2592);
            if ( v59 )
            {
              v59(v58, 0LL);
            }
          }
        }
      }
      v60 = W32GetUserSessionState(v53, v52, v54);
      ++*(_DWORD *)(v60 + 20844);
      if ( *(int *)(W32GetUserSessionState(v62, v61, v63) + 20844) > 32 && (unsigned int)DestroyCacheDC((PVOID)i) )
      {
        goto LABEL_43;
      }
      goto LABEL_34;
    }
LABEL_46:
    W32GetUserSessionState(v14, v8, v10);
    GreUnlockVisRgn();
    return 2LL;
  }
LABEL_34:
  v64 = *(_DWORD *)(i + 48);
  if ( (v64 & 0xC0) != 0 && ((v64 & 2) != 0 || v3) && (int)IsDeleteHrgnClipSupported(v14, v8, v10, v13) >= 0 )
  {
    DeleteHrgnClip(i, v8, v10, v66);
  }
  W32GetUserSessionState(v14, v8, v10);
  GreUnlockVisRgn();
  return 0LL;
}
