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
  __int64 UserSessionState; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 i; // rsi
  __int64 v13; // rdx
  __int64 v14; // r9
  __int64 v15; // rcx
  int (*v16)(void); // rax
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // rdx
  __int64 v20; // rcx
  void (__fastcall *v21)(__int64, _QWORD, _QWORD, _QWORD, _DWORD); // rax
  struct HOBJ__ *v22; // rbx
  __int64 v23; // r8
  __int64 v24; // r9
  int v25; // eax
  int v26; // ebx
  __int64 v27; // rdi
  _DWORD *v28; // rdi
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // r9
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // rax
  LARGE_INTEGER PerformanceCounter; // r14
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // r8
  __int64 v41; // rax
  __int64 v42; // r8
  LONGLONG v43; // rcx
  __int64 v44; // rdx
  unsigned int v45; // ebx
  __int64 v46; // rdx
  __int64 v47; // rcx
  __int64 v48; // r8
  __int64 v49; // rbx
  DC *v50; // rax
  DC *v51; // rdi
  char v52; // bl
  __int64 v53; // rdx
  __int64 v54; // rcx
  __int64 v55; // r8
  __int64 v56; // r9
  int (*v57)(void); // rax
  __int64 v58; // r9
  __int64 v59; // rbx
  void (__fastcall *v60)(__int64, _QWORD); // rax
  __int64 v61; // rax
  __int64 v62; // rdx
  __int64 v63; // rcx
  __int64 v64; // r8
  int v65; // eax
  __int64 v66; // rax
  __int64 v68; // r9
  __int64 v69; // rax
  __int64 v70; // rax
  LONGLONG v71; // rcx
  __int64 v72; // rdx
  __int64 v73; // r8
  __int64 v74; // rbx
  __int64 v75; // rdx
  __int64 v76; // rcx
  __int64 v77; // r8
  __int64 v78; // rax
  __int64 v79; // rdx
  __int64 v80; // rcx
  __int64 v81; // r8
  __int64 v82; // rbx
  __int64 v83; // rdx
  __int64 v84; // rcx
  __int64 v85; // r8
  __int64 v86; // rax
  __int64 v87; // rdx
  __int64 v88; // rcx
  __int64 v89; // r8
  __int64 v90; // rax
  __int64 v91; // [rsp+30h] [rbp-79h] BYREF
  DC *v92; // [rsp+40h] [rbp-69h] BYREF
  int v93; // [rsp+48h] [rbp-61h]
  __int64 v94; // [rsp+50h] [rbp-59h]
  __int64 v95; // [rsp+58h] [rbp-51h]
  int v96; // [rsp+60h] [rbp-49h]
  _OWORD v97[2]; // [rsp+68h] [rbp-41h] BYREF
  _QWORD v98[4]; // [rsp+88h] [rbp-21h] BYREF
  char v99; // [rsp+A8h] [rbp-1h]
  __int64 v100; // [rsp+B0h] [rbp+7h] BYREF
  char v101; // [rsp+B8h] [rbp+Fh]
  struct _RECTL v102; // [rsp+C0h] [rbp+17h] BYREF

  v3 = a2;
  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  GreLockVisRgn(*(_QWORD *)(*(_QWORD *)(UserSessionState + 44480) + 48LL));
  v10 = *(_QWORD *)(W32GetUserSessionState(v7, v6, v8) + 44480);
  for ( i = *(_QWORD *)(v10 + 24); ; i = *(_QWORD *)i )
  {
    v10 = *(_QWORD *)(W32GetUserSessionState(v10, v9, v11) + 44480) + 24LL;
    if ( i == v10 )
    {
      v90 = W32GetUserSessionState(v10, v13, v11);
      GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v90 + 44480) + 48LL));
      UserSetLastError(1425);
      return 2LL;
    }
    v9 = *(_QWORD *)(i + 16);
    if ( v9 == a1 )
    {
      break;
    }
  }
  v15 = *(unsigned int *)(i + 48);
  if ( (int)v15 < 0 )
  {
    if ( (unsigned int)DestroyCacheDC((PVOID)i) )
    {
LABEL_43:
      v69 = W32GetUserSessionState(v15, v9, v11);
      GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v69 + 44480) + 48LL));
      return 1LL;
    }
    goto LABEL_46;
  }
  if ( (v15 & 0x401800) != 0x1000 )
  {
    goto LABEL_46;
  }
  if ( (v15 & 0x4000) != 0 )
  {
    v15 = *(_QWORD *)(*(_QWORD *)(i + 96) + 40LL);
    if ( (*(_BYTE *)(v15 + 27) & 2) != 0 && (int)IsFlushWEFCOMPOSITEDDCEBoundsSupported(v15, v9, v11, v14) >= 0 )
    {
      FlushWEFCOMPOSITEDDCEBounds(i, v9, v11, v14);
    }
  }
  if ( (*(_DWORD *)(i + 48) & 2) != 0 )
  {
    v16 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v15, v9, v11, v14) + 24) + 2616LL);
    if ( v16 )
    {
      if ( v16() >= 0 )
      {
        v21 = *(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, _DWORD))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(
                                                                                             v20,
                                                                                             v19,
                                                                                             v17,
                                                                                             v18)
                                                                                         + 24)
                                                                             + 2624LL);
        if ( v21 )
        {
          v21(a1, 0LL, 0LL, 0LL, 0);
        }
      }
    }
    v22 = *(struct HOBJ__ **)(i + 16);
    APIDCOBJ::APIDCOBJ((APIDCOBJ *)&v92, (HDC)v22, v17, v18);
    if ( !v92
      || !(unsigned int)XDCOBJ::bCleanDC(&v92, 0, v23, v24)
      || (v25 = GreSetDCOwnerEx(v22, 2147483666LL, 0LL, 0LL), v26 = 1, !v25) )
    {
      v26 = 0;
    }
    if ( v99 )
    {
      XDCOBJ::vUnlock(&v92);
    }
    else
    {
      v92 = 0LL;
    }
    PopThreadGuardedObject(v98);
    XDCOBJ::vUnlockNoNullSet(&v92);
    PopThreadGuardedObject(v97);
    if ( v26 )
    {
      v27 = *(_QWORD *)(i + 56);
      if ( v27 )
      {
        v28 = *(_DWORD **)(v27 + 464);
      }
      else
      {
        v28 = *(_DWORD **)(i + 64);
      }
      if ( !*(_DWORD *)(W32GetUserSessionState(v15, v9, v11) + 20840) )
      {
        if ( !*(_QWORD *)(W32GetUserSessionState(v30, v29, v31) + 20816) )
        {
          v71 = gliQpcFreq.QuadPart * *(_QWORD *)(W32GetUserSessionState(v34, v33, v35) + 20824);
          *(_QWORD *)(W32GetUserSessionState(v71, v72, v73) + 20816) = 60 * v71;
        }
        --v28[272];
        v36 = W32GetUserSessionState(v34, v33, v35);
        --*(_DWORD *)(v36 + 20848);
        PerformanceCounter = KeQueryPerformanceCounter(0LL);
        v41 = W32GetUserSessionState(v39, v38, v40);
        HIDWORD(v44) = 0;
        v43 = *(unsigned int *)(v41 + 20836);
        LODWORD(v44) = v28[273] % (unsigned int)v43;
        if ( !(_DWORD)v44 )
        {
          v74 = *(_QWORD *)(W32GetUserSessionState(v43, 0LL, v42) + 20792);
          v78 = W32GetUserSessionState(v76, v75, v77);
          v43 = PerformanceCounter.QuadPart - v74;
          if ( PerformanceCounter.QuadPart - v74 >= *(_QWORD *)(v78 + 20816) )
          {
            TraceLoggingProcessDCsInUse(v28[273], v28[14], v42);
            *(LARGE_INTEGER *)(W32GetUserSessionState(v80, v79, v81) + 20792) = PerformanceCounter;
          }
        }
        v45 = *(_DWORD *)(W32GetUserSessionState(v43, v44, v42) + 20808);
        v30 = W32GetUserSessionState(v47, v46, v48);
        v29 = v45 % *(_DWORD *)(v30 + 20832);
        if ( !(_DWORD)v29 )
        {
          v82 = *(_QWORD *)(W32GetUserSessionState(v30, 0LL, v31) + 20800);
          v86 = W32GetUserSessionState(v84, v83, v85);
          v30 = PerformanceCounter.QuadPart - v82;
          if ( PerformanceCounter.QuadPart - v82 >= *(_QWORD *)(v86 + 20816) )
          {
            W32GetUserSessionState(v30, v29, v31);
            TraceLoggingGlobalDCsInUse();
            *(LARGE_INTEGER *)(W32GetUserSessionState(v88, v87, v89) + 20800) = PerformanceCounter;
          }
        }
      }
      *(_DWORD *)(i + 48) &= ~0x1000u;
      v49 = *(_QWORD *)(i + 16);
      *(_QWORD *)(i + 56) = 0LL;
      *(_QWORD *)(i + 64) = 0LL;
      v94 = *(_QWORD *)(W32GetSessionState(v30, v29, v31, v32) + 88);
      v95 = 0LL;
      v92 = 0LL;
      v93 = 0;
      v96 = 0;
      memset(v97, 0, sizeof(v97));
      PushThreadGuardedObject(
        v97,
        (__int64)&v92,
        (__int64)UnexpectedThreadTerminationHandler<DCOBJA>::OnUnexpectedThreadTerminationStatic);
      v50 = (DC *)HmgShareLockEx(v49, 1, 0);
      v92 = v50;
      if ( v50 )
      {
        *((_DWORD *)v50 + 9) &= ~0x100000u;
        v51 = v92;
        RIMLockShared((PULONG_PTR)v92 + 139);
        v52 = GrepValidateVisRgn(v92, *((struct REGION **)v92 + 142), (struct ERECTL *)&v102);
        CPushLock::ReleaseLock((PULONG_PTR)v51 + 139);
        if ( !v52 )
        {
          DC::AcquireDcVisRgnExclusive(v92, (__int64)&v100);
          v91 = *((_QWORD *)v92 + 142);
          if ( v91 )
          {
            RGNOBJ::vSet((RGNOBJ *)&v91, &v102);
          }
          if ( v101 )
          {
            CPushLock::ReleaseLock((PULONG_PTR)(v100 + 1112));
          }
        }
      }
      XDCOBJ::vAltUnlockNoNullSet(&v92);
      PopThreadGuardedObject(v97);
      if ( (*(_DWORD *)(i + 48) & 0x4000) != 0 )
      {
        v54 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v54, v53, v55, v56) + 24);
        v57 = *(int (**)(void))(v54 + 2584);
        if ( v57 )
        {
          if ( v57() >= 0 )
          {
            v59 = *(_QWORD *)(i + 16);
            v53 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v54, v53, v55, v58) + 24);
            v60 = *(void (__fastcall **)(__int64, _QWORD))(v53 + 2592);
            if ( v60 )
            {
              v60(v59, 0LL);
            }
          }
        }
      }
      v61 = W32GetUserSessionState(v54, v53, v55);
      ++*(_DWORD *)(v61 + 20844);
      if ( *(int *)(W32GetUserSessionState(v63, v62, v64) + 20844) > 32 && (unsigned int)DestroyCacheDC((PVOID)i) )
      {
        goto LABEL_43;
      }
      goto LABEL_34;
    }
LABEL_46:
    v70 = W32GetUserSessionState(v15, v9, v11);
    GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v70 + 44480) + 48LL));
    return 2LL;
  }
LABEL_34:
  v65 = *(_DWORD *)(i + 48);
  if ( (v65 & 0xC0) != 0 && ((v65 & 2) != 0 || v3) && (int)IsDeleteHrgnClipSupported(v15, v9, v11, v14) >= 0 )
  {
    DeleteHrgnClip(i, v9, v11, v68);
  }
  v66 = W32GetUserSessionState(v15, v9, v11);
  GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v66 + 44480) + 48LL));
  return 0LL;
}
