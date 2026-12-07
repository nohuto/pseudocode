/*
 * XREFs of ?GrepGetTextFaceW@@YAHAEAVUDCOBJ@@HPEAGH@Z
 * Callers:
 *     NtGdiGetTextFaceW
 * Callees:
 *     ?bGetDeviceFonts@PDEVOBJ@@QEAAHXZ
 *     ?BuildMapperParameters@@YAXAEAUPARAMETERS@MAPPER@@AEAVUDCOBJ@@_N2@Z
 *     ?IsCurrentProcessUmfdHost@UmfdHostLifeTimeManager@@SA_NXZ
 *     ?IsCurrentThreadAddInitialFontsThread@UmfdHostLifeTimeManager@@SA_NXZ
 *     ?ppfeMapFont@LFONTCOREOBJ@@QEAAPEAVPFE@@AEAUPARAMETERS@MAPPER@@PEAKPEAU_POINTL@@1@Z
 *     ?vUnlock@?$SEMOBJ@$0BB@@@QEAAXXZ
 *     __security_check_cookie
 *     GrepReleasePublicPFTSemaphoreEx
 *     memmove
 *     memset_0
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 *     W32GetCurrentWin32kSessionId
 */

__int64 __fastcall GrepGetTextFaceW(struct UDCOBJ *a1, __int64 a2, unsigned __int16 *a3, int a4)
{
  int v4; // esi
  HDEV HDEV; // r15
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rax
  _DWORD *v12; // rbx
  bool v13; // zf
  __int64 v14; // r14
  int v15; // edx
  __int64 v16; // rbx
  _KEVENT *v17; // rcx
  int v18; // eax
  struct _KTHREAD *CurrentThread; // r14
  __int64 v20; // rdi
  __int64 *ThreadWin32Thread; // rax
  __int64 *v22; // rbx
  __int64 v23; // r8
  char v24; // cl
  int v25; // edx
  struct PFE *v26; // r9
  _DWORD *v27; // rax
  int v28; // ecx
  __int64 v29; // rcx
  const wchar_t *v30; // rdi
  void *v31; // r15
  int v32; // edx
  __int64 v33; // rsi
  struct _KTHREAD *v34; // r14
  __int64 v35; // rdi
  __int64 *v36; // rax
  __int64 v37; // rax
  __int64 v38; // rdi
  _QWORD *v39; // rcx
  __int64 v41; // rbx
  LONG StateEvent; // edi
  int v43; // edx
  int v44; // ecx
  __int64 v45; // rsi
  int v46; // r15d
  const wchar_t *v47; // rbx
  int v48; // r15d
  const wchar_t *v49; // r12
  __int64 v50; // rax
  int v51; // edi
  int v52; // edi
  int v53; // edi
  __int64 v54; // rcx
  int v55; // edx
  unsigned __int64 i; // rcx
  int v57; // eax
  int CurrentWin32kSessionId; // ebx
  __int64 CurrentThreadProcess; // rax
  int v60; // ebx
  __int64 v61; // rax
  const wchar_t *v62; // rbx
  const wchar_t *v63; // r12
  __int64 v64; // rax
  unsigned int v65; // [rsp+30h] [rbp-89h] BYREF
  int v66; // [rsp+34h] [rbp-85h]
  _DWORD *v67; // [rsp+38h] [rbp-81h] BYREF
  _DWORD *v68; // [rsp+40h] [rbp-79h]
  unsigned int v69; // [rsp+48h] [rbp-71h] BYREF
  __int64 v70; // [rsp+50h] [rbp-69h] BYREF
  HDEV v71; // [rsp+58h] [rbp-61h] BYREF
  void *v72; // [rsp+60h] [rbp-59h]
  struct _POINTL v73; // [rsp+68h] [rbp-51h] BYREF
  _BYTE v74[96]; // [rsp+70h] [rbp-49h] BYREF

  v72 = a3;
  v4 = 0;
  v66 = a2;
  v71 = *(HDEV *)(*(_QWORD *)a1 + 48LL);
  if ( ((_DWORD)v71[10] & 0x40) == 0 )
  {
    PDEVOBJ::bGetDeviceFonts(&v71);
  }
  LOBYTE(a2) = 10;
  HDEV = v71;
  v8 = HmgShareLock(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 976LL) + 296LL), a2);
  v10 = v8 + 24;
  v11 = -v8;
  v12 = (_DWORD *)(v10 & -(__int64)(v11 != 0));
  v67 = v12;
  if ( !v12 )
  {
    v14 = 0LL;
    v68 = 0LL;
    goto LABEL_5;
  }
  v13 = (*(_BYTE *)((v10 & -(__int64)(v11 != 0)) + 4) & 1) == 0;
  v14 = (__int64)(v12 - 6);
  v68 = v12 - 6;
  if ( !v13 )
  {
    v51 = *v12;
    DEC_SHARE_REF_CNT_LAZY_DEL_LOGFONT((__int64)(v12 - 6));
    v9 = 0LL;
    v68 = 0LL;
    v14 = 0LL;
    if ( HDEV || (HDEV = (HDEV)UserGetHDEV()) != 0LL )
    {
      v52 = v51 - 4;
      if ( v52 )
      {
        v53 = v52 - 1;
        if ( v53 )
        {
          if ( v53 != 1 )
          {
LABEL_75:
            LODWORD(v10) = v14 + 24;
            v12 = (_DWORD *)((v14 + 24) & -(__int64)(v14 != 0));
            v67 = v12;
            goto LABEL_5;
          }
          v54 = *((_QWORD *)HDEV + 181);
        }
        else
        {
          v54 = *((_QWORD *)HDEV + 180);
        }
      }
      else
      {
        v54 = *((_QWORD *)HDEV + 179);
      }
      if ( v54 )
      {
        LOBYTE(v9) = 10;
        v14 = HmgShareLock(v54, v9);
        v68 = (_DWORD *)v14;
      }
      goto LABEL_75;
    }
  }
LABEL_5:
  if ( !v12 )
  {
    goto LABEL_42;
  }
  v16 = *(_QWORD *)(W32GetSessionState(v10, v9) + 96);
  v17 = *(_KEVENT **)(v16 + 24224);
  if ( !v17 || !*(_QWORD *)(v16 + 24232) )
  {
    v18 = -1073741595;
LABEL_12:
    if ( v18 < 0 )
    {
      goto LABEL_42;
    }
    goto LABEL_13;
  }
  if ( KeReadStateEvent(v17) )
  {
    v17 = *(_KEVENT **)(W32GetSessionState((_DWORD)v17, v15) + 96);
    if ( v17[1012].Header.Size )
    {
      if ( KeReadStateEvent(*(PRKEVENT *)(v16 + 24232)) )
      {
        v18 = 0;
        goto LABEL_12;
      }
    }
  }
  v41 = *(_QWORD *)(W32GetSessionState((_DWORD)v17, v15) + 96);
  StateEvent = KeReadStateEvent(*(PRKEVENT *)(v41 + 24232));
  if ( !UmfdHostLifeTimeManager::IsCurrentProcessUmfdHost()
    && !UmfdHostLifeTimeManager::IsCurrentThreadAddInitialFontsThread() )
  {
    if ( !StateEvent && (unsigned int)UserIsUserCritSecIn()
      || KeWaitForSingleObject(*(PVOID *)(v41 + 24224), Executive, 0, 0, 0LL) < 0
      || !*(_BYTE *)(*(_QWORD *)(W32GetSessionState(v44, v43) + 96) + 24290LL) )
    {
      goto LABEL_42;
    }
    KeWaitForSingleObject(*(PVOID *)(v41 + 24232), Executive, 0, 0, 0LL);
  }
LABEL_13:
  v70 = *(_QWORD *)(*(_QWORD *)(W32GetSessionState((_DWORD)v17, v15) + 96) + 20344LL);
  GreAcquireSemaphoreInternal(v70);
  CurrentThread = KeGetCurrentThread();
  v20 = 0LL;
  if ( !(unsigned __int8)KeIsAttachedProcess()
    || (CurrentWin32kSessionId = W32GetCurrentWin32kSessionId(),
        CurrentThreadProcess = PsGetCurrentThreadProcess(),
        CurrentWin32kSessionId == (unsigned int)PsGetProcessSessionIdEx(CurrentThreadProcess)) )
  {
    ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)CurrentThread);
    if ( ThreadWin32Thread )
    {
      v20 = *ThreadWin32Thread;
    }
  }
  v22 = (__int64 *)((v20 + 8) & -(__int64)(v20 != 0));
  if ( v22 )
  {
    if ( (*v22 & 0xFFFFFFFFFFFE0000uLL) != 0 && (*v22 & 0x20000) == 0 )
    {
      v55 = 37;
      for ( i = 0LL; i < 0x40; ++i )
      {
        v57 = i;
        v23 = *v22;
        if ( !_bittest64(&v23, i) )
        {
          v57 = v55;
        }
        v55 = v57;
      }
      if ( v57 > 17 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM(i, (unsigned int)v57);
      }
    }
    v24 = *(_BYTE *)(((v20 + 8) & -(__int64)(v20 != 0)) + 0x19);
    *(_BYTE *)(((v20 + 8) & -(__int64)(v20 != 0)) + 0x19) = v24 + 1;
    if ( !v24 )
    {
      *v22 |= 0x20000uLL;
    }
  }
  v69 = 0;
  v65 = 0;
  v73 = 0LL;
  memset_0(v74, 0, sizeof(v74));
  v14 = (__int64)v68;
  BuildMapperParameters((struct MAPPER::PARAMETERS *)v74, a1, (v68[7] & 2) != 0, 0);
  v26 = LFONTCOREOBJ::ppfeMapFont((LFONTCOREOBJ *)&v67, (struct MAPPER::PARAMETERS *)v74, &v69, &v73, &v65);
  if ( !v26 )
  {
    SEMOBJ<17>::vUnlock(&v70, v25);
    DEC_SHARE_REF_CNT_LAZY_DEL_LOGFONT(v14);
    return 0LL;
  }
  v27 = v67;
  *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 976LL) + 4LL) = v65 >> 8;
  v28 = 0;
  *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 976LL) + 152LL) &= ~0x10u;
  if ( (v65 & 2) == 0 || (v30 = (const wchar_t *)(v27 + 70), !*((_WORD *)v27 + 140)) )
  {
    v29 = *((_QWORD *)v26 + 4);
    v30 = (const wchar_t *)(v29 + *(int *)(v29 + 8));
    v28 = (*(_DWORD *)(v29 + 48) >> 27) & 1;
  }
  v31 = v72;
  if ( v72 )
  {
    v32 = v66;
    if ( v66 >= 1 )
    {
      v33 = -1LL;
      if ( a4 && v28 )
      {
        v47 = v30;
        v48 = 0;
        if ( *v30 )
        {
          v49 = (const wchar_t *)(v27 + 70);
          do
          {
            if ( !_wcsicmp(v49, v47) )
            {
              break;
            }
            v50 = -1LL;
            do
            {
              ++v50;
            }
            while ( v47[v50] );
            v48 += v50 + 1;
            v47 = &v30[v48];
          }
          while ( *v47 );
          v32 = v66;
        }
        v31 = v72;
        if ( *v47 )
        {
          v30 = v47;
        }
      }
      do
      {
        ++v33;
      }
      while ( v30[v33] );
      v4 = v33 + 1;
      if ( v32 < v4 )
      {
        v4 = v32;
      }
      memmove(v31, v30, 2LL * v4);
      *((_WORD *)v31 + v4 - 1) = 0;
    }
  }
  else
  {
    v45 = -1LL;
    v46 = 0;
    if ( a4 && v28 )
    {
      v62 = v30;
      if ( *v30 )
      {
        v63 = (const wchar_t *)(v27 + 70);
        do
        {
          if ( !_wcsicmp(v63, v62) )
          {
            break;
          }
          v64 = -1LL;
          do
          {
            ++v64;
          }
          while ( v62[v64] );
          v46 += v64 + 1;
          v62 = &v30[v46];
        }
        while ( *v62 );
      }
      if ( *v62 )
      {
        v30 = v62;
      }
    }
    do
    {
      ++v45;
    }
    while ( v30[v45] );
    v4 = v45 + 1;
  }
  if ( v70 == -2 )
  {
    GrepReleasePublicPFTSemaphoreEx(v28, -2);
  }
  else if ( v70 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"PublicPFT", v70);
    v34 = KeGetCurrentThread();
    v35 = 0LL;
    if ( !(unsigned __int8)KeIsAttachedProcess()
      || (v60 = W32GetCurrentWin32kSessionId(),
          v61 = PsGetCurrentThreadProcess(),
          v60 == (unsigned int)PsGetProcessSessionIdEx(v61)) )
    {
      v36 = (__int64 *)PsGetThreadWin32Thread((__int64)v34);
      if ( v36 )
      {
        v35 = *v36;
      }
    }
    v37 = v35 + 8;
    v38 = -v35;
    v39 = (_QWORD *)(v37 & -(__int64)(v38 != 0));
    if ( v39 )
    {
      v13 = (*(_BYTE *)((v37 & -(__int64)(v38 != 0)) + 0x19))-- == 1;
      if ( v13 )
      {
        *v39 &= ~0x20000uLL;
      }
      if ( !*v39 )
      {
        GrepOnAllLocksReleased();
      }
    }
    GreReleaseSemaphoreExclusiveInternal(v70);
    v14 = (__int64)v68;
  }
LABEL_42:
  if ( v14 )
  {
    DEC_SHARE_REF_CNT_LAZY_DEL_LOGFONT(v14);
  }
  return (unsigned int)v4;
}
