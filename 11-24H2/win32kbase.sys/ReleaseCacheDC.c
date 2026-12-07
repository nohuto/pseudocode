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
  __int64 v14; // rcx
  int (*v15)(void); // rax
  void (__fastcall *v16)(__int64, _QWORD, _QWORD, _QWORD, _DWORD); // rax
  struct HOBJ__ *v17; // rbx
  __int64 v18; // r8
  int v19; // eax
  int v20; // ebx
  __int64 v21; // rdi
  _DWORD *v22; // rdi
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // rax
  LARGE_INTEGER PerformanceCounter; // r14
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // r8
  __int64 v34; // rax
  __int64 v35; // r8
  LONGLONG v36; // rcx
  __int64 v37; // rdx
  unsigned int v38; // ebx
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // r8
  __int64 v42; // r8
  __int64 v43; // rbx
  DC *v44; // rax
  DC *v45; // rdi
  char v46; // bl
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // r8
  int (*v50)(void); // rax
  __int64 v51; // rbx
  void (__fastcall *v52)(__int64, _QWORD); // rax
  __int64 v53; // rax
  __int64 v54; // rdx
  __int64 v55; // rcx
  __int64 v56; // r8
  int v57; // eax
  __int64 v58; // rax
  __int64 v60; // rax
  __int64 v61; // rax
  LONGLONG v62; // rcx
  __int64 v63; // rdx
  __int64 v64; // r8
  __int64 v65; // rbx
  __int64 v66; // rdx
  __int64 v67; // rcx
  __int64 v68; // r8
  __int64 v69; // rax
  __int64 v70; // rdx
  __int64 v71; // rcx
  __int64 v72; // r8
  __int64 v73; // rbx
  __int64 v74; // rdx
  __int64 v75; // rcx
  __int64 v76; // r8
  __int64 v77; // rax
  __int64 v78; // rdx
  __int64 v79; // r8
  __int64 v80; // rdx
  __int64 v81; // rcx
  __int64 v82; // r8
  __int64 v83; // rax
  __int64 v84; // [rsp+30h] [rbp-79h] BYREF
  DC *v85; // [rsp+40h] [rbp-69h] BYREF
  int v86; // [rsp+48h] [rbp-61h]
  __int64 v87; // [rsp+50h] [rbp-59h]
  __int64 v88; // [rsp+58h] [rbp-51h]
  int v89; // [rsp+60h] [rbp-49h]
  _OWORD v90[2]; // [rsp+68h] [rbp-41h] BYREF
  _QWORD v91[4]; // [rsp+88h] [rbp-21h] BYREF
  char v92; // [rsp+A8h] [rbp-1h]
  __int64 v93; // [rsp+B0h] [rbp+7h] BYREF
  char v94; // [rsp+B8h] [rbp+Fh]
  struct _RECTL v95; // [rsp+C0h] [rbp+17h] BYREF

  v3 = a2;
  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  GreLockVisRgn(*(_QWORD *)(*(_QWORD *)(UserSessionState + 44480) + 48LL));
  v10 = *(_QWORD *)(W32GetUserSessionState(v7, v6, v8) + 44480);
  for ( i = *(_QWORD *)(v10 + 24); ; i = *(_QWORD *)i )
  {
    v10 = *(_QWORD *)(W32GetUserSessionState(v10, v9, v11) + 44480) + 24LL;
    if ( i == v10 )
    {
      v83 = W32GetUserSessionState(v10, v13, v11);
      GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v83 + 44480) + 48LL));
      UserSetLastError(1425);
      return 2LL;
    }
    v9 = *(_QWORD *)(i + 16);
    if ( v9 == a1 )
    {
      break;
    }
  }
  v14 = *(unsigned int *)(i + 48);
  if ( (int)v14 < 0 )
  {
    if ( (unsigned int)DestroyCacheDC((_QWORD *)i, v9, v11) )
    {
LABEL_43:
      v60 = W32GetUserSessionState(v14, v9, v11);
      GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v60 + 44480) + 48LL));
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
    if ( (*(_BYTE *)(v14 + 27) & 2) != 0 && (int)IsFlushWEFCOMPOSITEDDCEBoundsSupported() >= 0 )
    {
      FlushWEFCOMPOSITEDDCEBounds(i);
    }
  }
  if ( (*(_DWORD *)(i + 48) & 2) != 0 )
  {
    v15 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 2616LL);
    if ( v15 )
    {
      if ( v15() >= 0 )
      {
        v16 = *(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, _DWORD))(*(_QWORD *)(W32GetWin32kBaseApiSetTable()
                                                                                         + 24)
                                                                             + 2624LL);
        if ( v16 )
        {
          v16(a1, 0LL, 0LL, 0LL, 0);
        }
      }
    }
    v17 = *(struct HOBJ__ **)(i + 16);
    APIDCOBJ::APIDCOBJ((APIDCOBJ *)&v85, (HDC)v17);
    if ( !v85
      || !(unsigned int)XDCOBJ::bCleanDC(&v85, 0, v18)
      || (v19 = GreSetDCOwnerEx(v17, -2147483630, 0, 0), v20 = 1, !v19) )
    {
      v20 = 0;
    }
    if ( v92 )
    {
      XDCOBJ::vUnlock((XDCOBJ *)&v85);
    }
    else
    {
      v85 = 0LL;
    }
    PopThreadGuardedObject(v91);
    XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v85);
    PopThreadGuardedObject(v90);
    if ( v20 )
    {
      v21 = *(_QWORD *)(i + 56);
      if ( v21 )
      {
        v22 = *(_DWORD **)(v21 + 464);
      }
      else
      {
        v22 = *(_DWORD **)(i + 64);
      }
      if ( !*(_DWORD *)(W32GetUserSessionState(v14, v9, v11) + 20840) )
      {
        if ( !*(_QWORD *)(W32GetUserSessionState(v24, v23, v25) + 20816) )
        {
          v62 = gliQpcFreq.QuadPart * *(_QWORD *)(W32GetUserSessionState(v27, v26, v28) + 20824);
          *(_QWORD *)(W32GetUserSessionState(v62, v63, v64) + 20816) = 60 * v62;
        }
        --v22[272];
        v29 = W32GetUserSessionState(v27, v26, v28);
        --*(_DWORD *)(v29 + 20848);
        PerformanceCounter = KeQueryPerformanceCounter(0LL);
        v34 = W32GetUserSessionState(v32, v31, v33);
        HIDWORD(v37) = 0;
        v36 = *(unsigned int *)(v34 + 20836);
        LODWORD(v37) = v22[273] % (unsigned int)v36;
        if ( !(_DWORD)v37 )
        {
          v65 = *(_QWORD *)(W32GetUserSessionState(v36, 0LL, v35) + 20792);
          v69 = W32GetUserSessionState(v67, v66, v68);
          v36 = PerformanceCounter.QuadPart - v65;
          if ( PerformanceCounter.QuadPart - v65 >= *(_QWORD *)(v69 + 20816) )
          {
            TraceLoggingProcessDCsInUse(v22[273], v22[14], v35);
            *(LARGE_INTEGER *)(W32GetUserSessionState(v71, v70, v72) + 20792) = PerformanceCounter;
          }
        }
        v38 = *(_DWORD *)(W32GetUserSessionState(v36, v37, v35) + 20808);
        v24 = W32GetUserSessionState(v40, v39, v41);
        if ( !(v38 % *(_DWORD *)(v24 + 20832)) )
        {
          v73 = *(_QWORD *)(W32GetUserSessionState(v24, 0LL, v42) + 20800);
          v77 = W32GetUserSessionState(v75, v74, v76);
          v24 = PerformanceCounter.QuadPart - v73;
          if ( PerformanceCounter.QuadPart - v73 >= *(_QWORD *)(v77 + 20816) )
          {
            W32GetUserSessionState(v24, v78, v79);
            TraceLoggingGlobalDCsInUse();
            *(LARGE_INTEGER *)(W32GetUserSessionState(v81, v80, v82) + 20800) = PerformanceCounter;
          }
        }
      }
      *(_DWORD *)(i + 48) &= ~0x1000u;
      v43 = *(_QWORD *)(i + 16);
      *(_QWORD *)(i + 56) = 0LL;
      *(_QWORD *)(i + 64) = 0LL;
      v87 = *(_QWORD *)(W32GetSessionState(v24) + 88);
      v88 = 0LL;
      v85 = 0LL;
      v86 = 0;
      v89 = 0;
      memset(v90, 0, sizeof(v90));
      PushThreadGuardedObject(
        v90,
        (__int64)&v85,
        (__int64)UnexpectedThreadTerminationHandler<DCOBJA>::OnUnexpectedThreadTerminationStatic);
      v44 = (DC *)HmgShareLockEx(v43, 1, 0);
      v85 = v44;
      if ( v44 )
      {
        *((_DWORD *)v44 + 9) &= ~0x100000u;
        v45 = v85;
        RIMLockShared((PULONG_PTR)v85 + 139);
        v46 = GrepValidateVisRgn(v85, *((struct REGION **)v85 + 142), (struct ERECTL *)&v95);
        CPushLock::ReleaseLock((PULONG_PTR)v45 + 139);
        if ( !v46 )
        {
          DC::AcquireDcVisRgnExclusive(v85, (__int64)&v93);
          v84 = *((_QWORD *)v85 + 142);
          if ( v84 )
          {
            RGNOBJ::vSet((RGNOBJ *)&v84, &v95);
          }
          if ( v94 )
          {
            CPushLock::ReleaseLock((PULONG_PTR)(v93 + 1112));
          }
        }
      }
      XDCOBJ::vAltUnlockNoNullSet(&v85);
      PopThreadGuardedObject(v90);
      if ( (*(_DWORD *)(i + 48) & 0x4000) != 0 )
      {
        v48 = *(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24);
        v50 = *(int (**)(void))(v48 + 2584);
        if ( v50 )
        {
          if ( v50() >= 0 )
          {
            v51 = *(_QWORD *)(i + 16);
            v47 = *(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24);
            v52 = *(void (__fastcall **)(__int64, _QWORD))(v47 + 2592);
            if ( v52 )
            {
              v52(v51, 0LL);
            }
          }
        }
      }
      v53 = W32GetUserSessionState(v48, v47, v49);
      ++*(_DWORD *)(v53 + 20844);
      if ( *(int *)(W32GetUserSessionState(v55, v54, v56) + 20844) > 32
        && (unsigned int)DestroyCacheDC((_QWORD *)i, *(_QWORD *)(i + 16), v11) )
      {
        goto LABEL_43;
      }
      goto LABEL_34;
    }
LABEL_46:
    v61 = W32GetUserSessionState(v14, v9, v11);
    GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v61 + 44480) + 48LL));
    return 2LL;
  }
LABEL_34:
  v57 = *(_DWORD *)(i + 48);
  if ( (v57 & 0xC0) != 0 && ((v57 & 2) != 0 || v3) && (int)IsDeleteHrgnClipSupported() >= 0 )
  {
    DeleteHrgnClip(i);
  }
  v58 = W32GetUserSessionState(v14, v9, v11);
  GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v58 + 44480) + 48LL));
  return 0LL;
}
