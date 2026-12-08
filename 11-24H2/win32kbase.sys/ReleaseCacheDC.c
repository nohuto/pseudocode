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
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 i; // rsi
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rcx
  int (*v15)(void); // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  void (__fastcall *v20)(__int64, _QWORD, _QWORD, _QWORD, _DWORD); // rax
  struct HOBJ__ *v21; // rbx
  __int64 v22; // r8
  int v23; // eax
  int v24; // ebx
  __int64 v25; // rdi
  _DWORD *v26; // rdi
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rax
  LARGE_INTEGER PerformanceCounter; // r14
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // rax
  LONGLONG v36; // rcx
  __int64 v37; // rdx
  unsigned int v38; // ebx
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // rbx
  DC *v42; // rax
  DC *v43; // rdi
  char v44; // bl
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // r8
  __int64 v48; // r9
  int (*v49)(void); // rax
  __int64 v50; // r8
  __int64 v51; // r9
  __int64 v52; // rbx
  void (__fastcall *v53)(__int64, _QWORD); // rax
  __int64 v54; // rax
  __int64 v55; // rdx
  __int64 v56; // rcx
  __int64 v57; // r8
  int v58; // eax
  __int64 v59; // rax
  __int64 v61; // rax
  __int64 v62; // rax
  LONGLONG v63; // rcx
  __int64 v64; // rdx
  __int64 v65; // rbx
  __int64 v66; // rdx
  __int64 v67; // rcx
  __int64 v68; // rax
  __int64 v69; // r8
  __int64 v70; // rdx
  __int64 v71; // rcx
  __int64 v72; // rbx
  __int64 v73; // rdx
  __int64 v74; // rcx
  __int64 v75; // rax
  __int64 v76; // rdx
  __int64 v77; // rdx
  __int64 v78; // rcx
  __int64 v79; // rax
  __int64 v80; // [rsp+30h] [rbp-79h] BYREF
  DC *v81; // [rsp+40h] [rbp-69h] BYREF
  int v82; // [rsp+48h] [rbp-61h]
  __int64 v83; // [rsp+50h] [rbp-59h]
  __int64 v84; // [rsp+58h] [rbp-51h]
  int v85; // [rsp+60h] [rbp-49h]
  _OWORD v86[2]; // [rsp+68h] [rbp-41h] BYREF
  _QWORD v87[4]; // [rsp+88h] [rbp-21h] BYREF
  char v88; // [rsp+A8h] [rbp-1h]
  __int64 v89; // [rsp+B0h] [rbp+7h] BYREF
  char v90; // [rsp+B8h] [rbp+Fh]
  struct _RECTL v91; // [rsp+C0h] [rbp+17h] BYREF

  v3 = a2;
  UserSessionState = W32GetUserSessionState(a1, a2);
  GreLockVisRgn(*(_QWORD *)(*(_QWORD *)(UserSessionState + 44480) + 48LL));
  v9 = *(_QWORD *)(W32GetUserSessionState(v7, v6) + 44480);
  for ( i = *(_QWORD *)(v9 + 24); ; i = *(_QWORD *)i )
  {
    v9 = *(_QWORD *)(W32GetUserSessionState(v9, v8) + 44480) + 24LL;
    if ( i == v9 )
    {
      v79 = W32GetUserSessionState(v9, v11);
      GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v79 + 44480) + 48LL));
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
    if ( (unsigned int)DestroyCacheDC((_QWORD *)i, v8, v12) )
    {
LABEL_43:
      v61 = W32GetUserSessionState(v14, v8);
      GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v61 + 44480) + 48LL));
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
    v15 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v14, v8, v12, v13) + 24) + 2616LL);
    if ( v15 )
    {
      if ( v15() >= 0 )
      {
        v20 = *(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, _DWORD))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(
                                                                                             v17,
                                                                                             v16,
                                                                                             v18,
                                                                                             v19)
                                                                                         + 24)
                                                                             + 2624LL);
        if ( v20 )
        {
          v20(a1, 0LL, 0LL, 0LL, 0);
        }
      }
    }
    v21 = *(struct HOBJ__ **)(i + 16);
    APIDCOBJ::APIDCOBJ((APIDCOBJ *)&v81, (HDC)v21);
    if ( !v81
      || !(unsigned int)XDCOBJ::bCleanDC(&v81, 0, v22)
      || (v23 = GreSetDCOwnerEx(v21, -2147483630, 0, 0), v24 = 1, !v23) )
    {
      v24 = 0;
    }
    if ( v88 )
    {
      XDCOBJ::vUnlock((XDCOBJ *)&v81);
    }
    else
    {
      v81 = 0LL;
    }
    PopThreadGuardedObject(v87);
    XDCOBJ::vUnlockNoNullSet(&v81);
    PopThreadGuardedObject(v86);
    if ( v24 )
    {
      v25 = *(_QWORD *)(i + 56);
      if ( v25 )
      {
        v26 = *(_DWORD **)(v25 + 464);
      }
      else
      {
        v26 = *(_DWORD **)(i + 64);
      }
      if ( !*(_DWORD *)(W32GetUserSessionState(v14, v8) + 20840) )
      {
        if ( !*(_QWORD *)(W32GetUserSessionState(v28, v27) + 20816) )
        {
          v63 = gliQpcFreq.QuadPart * *(_QWORD *)(W32GetUserSessionState(v30, v29) + 20824);
          *(_QWORD *)(W32GetUserSessionState(v63, v64) + 20816) = 60 * v63;
        }
        --v26[272];
        v31 = W32GetUserSessionState(v30, v29);
        --*(_DWORD *)(v31 + 20848);
        PerformanceCounter = KeQueryPerformanceCounter(0LL);
        v35 = W32GetUserSessionState(v34, v33);
        HIDWORD(v37) = 0;
        v36 = *(unsigned int *)(v35 + 20836);
        LODWORD(v37) = v26[273] % (unsigned int)v36;
        if ( !(_DWORD)v37 )
        {
          v65 = *(_QWORD *)(W32GetUserSessionState(v36, 0LL) + 20792);
          v68 = W32GetUserSessionState(v67, v66);
          v36 = PerformanceCounter.QuadPart - v65;
          if ( PerformanceCounter.QuadPart - v65 >= *(_QWORD *)(v68 + 20816) )
          {
            TraceLoggingProcessDCsInUse(v26[273], v26[14], v69);
            *(LARGE_INTEGER *)(W32GetUserSessionState(v71, v70) + 20792) = PerformanceCounter;
          }
        }
        v38 = *(_DWORD *)(W32GetUserSessionState(v36, v37) + 20808);
        v28 = W32GetUserSessionState(v40, v39);
        if ( !(v38 % *(_DWORD *)(v28 + 20832)) )
        {
          v72 = *(_QWORD *)(W32GetUserSessionState(v28, 0LL) + 20800);
          v75 = W32GetUserSessionState(v74, v73);
          v28 = PerformanceCounter.QuadPart - v72;
          if ( PerformanceCounter.QuadPart - v72 >= *(_QWORD *)(v75 + 20816) )
          {
            W32GetUserSessionState(v28, v76);
            TraceLoggingGlobalDCsInUse();
            *(LARGE_INTEGER *)(W32GetUserSessionState(v78, v77) + 20800) = PerformanceCounter;
          }
        }
      }
      *(_DWORD *)(i + 48) &= ~0x1000u;
      v41 = *(_QWORD *)(i + 16);
      *(_QWORD *)(i + 56) = 0LL;
      *(_QWORD *)(i + 64) = 0LL;
      v83 = *(_QWORD *)(W32GetSessionState(v28) + 88);
      v84 = 0LL;
      v81 = 0LL;
      v82 = 0;
      v85 = 0;
      memset(v86, 0, sizeof(v86));
      PushThreadGuardedObject(
        v86,
        (__int64)&v81,
        (__int64)UnexpectedThreadTerminationHandler<DCOBJA>::OnUnexpectedThreadTerminationStatic);
      v42 = (DC *)HmgShareLockEx(v41, 1, 0);
      v81 = v42;
      if ( v42 )
      {
        *((_DWORD *)v42 + 9) &= ~0x100000u;
        v43 = v81;
        RIMLockShared((PULONG_PTR)v81 + 139);
        v44 = GrepValidateVisRgn(v81, *((struct REGION **)v81 + 142), (struct ERECTL *)&v91);
        CPushLock::ReleaseLock((PULONG_PTR)v43 + 139);
        if ( !v44 )
        {
          DC::AcquireDcVisRgnExclusive(v81, (__int64)&v89);
          v80 = *((_QWORD *)v81 + 142);
          if ( v80 )
          {
            RGNOBJ::vSet((RGNOBJ *)&v80, &v91);
          }
          if ( v90 )
          {
            CPushLock::ReleaseLock((PULONG_PTR)(v89 + 1112));
          }
        }
      }
      XDCOBJ::vAltUnlockNoNullSet(&v81);
      PopThreadGuardedObject(v86);
      if ( (*(_DWORD *)(i + 48) & 0x4000) != 0 )
      {
        v46 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v46, v45, v47, v48) + 24);
        v49 = *(int (**)(void))(v46 + 2584);
        if ( v49 )
        {
          if ( v49() >= 0 )
          {
            v52 = *(_QWORD *)(i + 16);
            v45 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v46, v45, v50, v51) + 24);
            v53 = *(void (__fastcall **)(__int64, _QWORD))(v45 + 2592);
            if ( v53 )
            {
              v53(v52, 0LL);
            }
          }
        }
      }
      v54 = W32GetUserSessionState(v46, v45);
      ++*(_DWORD *)(v54 + 20844);
      if ( *(int *)(W32GetUserSessionState(v56, v55) + 20844) > 32
        && (unsigned int)DestroyCacheDC((_QWORD *)i, *(_QWORD *)(i + 16), v57) )
      {
        goto LABEL_43;
      }
      goto LABEL_34;
    }
LABEL_46:
    v62 = W32GetUserSessionState(v14, v8);
    GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v62 + 44480) + 48LL));
    return 2LL;
  }
LABEL_34:
  v58 = *(_DWORD *)(i + 48);
  if ( (v58 & 0xC0) != 0 && ((v58 & 2) != 0 || v3) && (int)IsDeleteHrgnClipSupported() >= 0 )
  {
    DeleteHrgnClip(i);
  }
  v59 = W32GetUserSessionState(v14, v8);
  GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v59 + 44480) + 48LL));
  return 0LL;
}
