/*
 * XREFs of DrvpDisplayConfigGetDisplayDeviceInfo
 * Callers:
 *     ?DrvDisplayConfigGetDeviceInfoInternal@@YAJPEAUDISPLAYCONFIG_DEVICE_INFO_HEADER@@_N@Z
 * Callees:
 *     ??$GreAcquireSemaphore@$0BD@$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GrepReleaseLockValidate@$0BD@@@YAXXZ
 *     ?GreReleaseSemaphoreSharedInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     _guard_dispatch_icall
 *     DCompositionIsShellProcess
 *     McTemplateK0pz_EtwWriteTransfer
 *     UserIsConsoleConnection
 *     UserIsCurrentProcessDwm
 *     UserIsWddmConnectedSession
 */

__int64 __fastcall DrvpDisplayConfigGetDisplayDeviceInfo(int *a1)
{
  int v1; // edi
  int v2; // r12d
  __int64 DxgkWin32kInterface; // rax
  int v5; // eax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  unsigned int v10; // r15d
  __int64 v11; // rdx
  __int64 v12; // r8
  _ERESOURCE **v13; // r13
  _ERESOURCE *v14; // rbp
  int v15; // ecx
  ULONG SharedWaiters_high; // eax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  char v24; // r14
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 *i; // rsi
  _ERESOURCE *v29; // r14
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // r8
  _WORD *v33; // rcx
  __int64 v34; // rdx
  __int64 v35; // rbp
  __int16 v36; // ax
  _WORD *v37; // rax
  int IsWddmConnectedSession; // eax
  int v40; // ecx
  __int64 v41; // rax
  __int64 v42; // rax
  int v43; // ecx
  unsigned int v44; // eax
  unsigned int v45; // eax
  __int64 v46; // rax
  unsigned int v47; // edx
  int v48; // eax
  unsigned int v49; // edx
  int v50; // eax
  __int64 v51; // rax
  __int64 v52; // rax
  __int64 v53; // rax
  __int64 v54; // rax
  __int64 v55; // rax
  __int64 v56; // rax
  int v57; // eax
  int v58; // edx

  v1 = 0;
  v2 = *a1;
  if ( (unsigned int)a1[1] < 0x808 )
  {
    v10 = -1073741789;
    if ( v2 == -21 )
    {
      v1 = 1144084225;
      WdLogSingleEntry3(2LL, (unsigned int)a1[1], 2056LL, 1144084225LL);
      WdLogGlobalForLineNumber = 18907;
      goto LABEL_72;
    }
    return v10;
  }
  a1[513] = 0;
  DxgkWin32kInterface = DxDdGetDxgkWin32kInterface();
  v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, int *))(DxgkWin32kInterface + 256))(
         *((_QWORD *)a1 + 1),
         (unsigned int)a1[4],
         0LL,
         a1);
  v10 = v5;
  if ( v5 < 0 && v2 == -21 )
  {
    WdLogSingleEntry4(2LL, a1[3], (unsigned int)a1[2], (unsigned int)a1[4], v5);
    v1 = a1[506];
    WdLogGlobalForLineNumber = 18931;
    goto LABEL_72;
  }
  if ( a1[4] == -1 )
  {
    goto LABEL_30;
  }
  v13 = *(_ERESOURCE ***)(W32GetSessionState(v7, v6, v8, v9) + 88);
  v14 = v13[137];
  if ( !v14 )
  {
    goto LABEL_90;
  }
  v15 = a1[2];
  while ( _bittest((const signed __int32 *)&v14[1].OwnerEntry.EntryCounts.Value, 0x17u) )
  {
    if ( v15 == LODWORD(v14[2].SharedWaiters) )
    {
      SharedWaiters_high = HIDWORD(v14[2].SharedWaiters);
      goto LABEL_9;
    }
LABEL_10:
    v14 = *(_ERESOURCE **)&v14[1].ActiveCount;
    if ( !v14 )
    {
      goto LABEL_13;
    }
  }
  if ( v15 != *(_DWORD *)&v14[2].MiscFlags )
  {
    goto LABEL_10;
  }
  SharedWaiters_high = v14[2].ResourceTimeoutCount;
LABEL_9:
  if ( a1[3] != SharedWaiters_high || LODWORD(v14[2].ExclusiveWaiters) != a1[4] )
  {
    goto LABEL_10;
  }
LABEL_13:
  if ( v14 && (v14[1].ExclusiveWaiters || v14[2].CreatorBackTraceIndex) )
  {
    if ( !_bittest((const signed __int32 *)&v14[1].OwnerEntry.EntryCounts.Value, 0x17u)
      && !*(_DWORD *)&v14[2].MiscFlags
      && !v14[2].ResourceTimeoutCount )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 19004;
    }
    if ( (*(_DWORD *)(&v14[1].OwnerEntry.8 + 1) & 1) != 0 )
    {
      v10 = -1073741130;
      if ( v2 == -21 )
      {
        v1 = 1144084228;
        WdLogSingleEntry5(
          2LL,
          a1[3],
          (unsigned int)a1[2],
          (unsigned int)a1[4],
          v14[1].OwnerEntry.EntryCounts.Value,
          1144084228LL);
        WdLogGlobalForLineNumber = 19021;
      }
      else
      {
        WdLogSingleEntry1(4LL, -1073741130LL);
        WdLogGlobalForLineNumber = 19026;
      }
    }
    else
    {
      GreAcquireSemaphore<19,>(v13, v11, v12);
      if ( !UserIsCurrentProcessDwm(v18, v17, v19) && !DCompositionIsShellProcess(v21) && v2 != -30
        || (v24 = 1, !(unsigned int)UserIsWddmConnectedSession(v21, v20, v22)) )
      {
        v24 = 0;
      }
      v26 = *(_QWORD *)(W32GetSessionState(v21, v20, v22, v23) + 88);
      for ( i = *(__int64 **)(v26 + 3848); i; i = (__int64 *)*i )
      {
        v26 = *((unsigned int *)i + 10);
        if ( (i[5] & 0x401) == 1 )
        {
          if ( v24 )
          {
            if ( (v26 & 0x20000) == 0 )
            {
              v26 = i[321];
              if ( ((v26 + 4) & 0xFFFFFFFFFFFFFFFBuLL) != 0 && (*(_DWORD *)(v26 + 160) & 0x800000) != 0 )
              {
                v26 = *((unsigned int *)i + 644);
                if ( a1[411] == (_DWORD)v26 )
                {
                  v25 = *((unsigned int *)i + 645);
                  if ( a1[412] == (_DWORD)v25 )
                  {
                    v46 = i[267];
                    v26 = (unsigned int)(v46 + v26);
                    if ( a1[413] == (_DWORD)v26 )
                    {
                      v26 = (unsigned int)(v25 + HIDWORD(v46));
                      if ( a1[414] == (_DWORD)v26 )
                      {
                        v47 = a1[513] & 0xFFFFFFFE;
                        a1[513] = v47;
                        if ( *((_DWORD *)i + 644) || (v48 = 2, *((_DWORD *)i + 645)) )
                        {
                          v48 = 0;
                        }
                        v26 = 4LL;
                        v49 = v48 | v47 & 0xFFFFFFFD;
                        v50 = 0;
                        a1[513] = v49;
                        if ( (_ERESOURCE *)i[321] == v14 )
                        {
                          v50 = 4;
                        }
                        v45 = v49 & 0xFFFFFFFB | v50;
                        goto LABEL_43;
                      }
                    }
                  }
                }
              }
            }
          }
          else if ( (_ERESOURCE *)i[321] == v14 )
          {
            IsWddmConnectedSession = UserIsWddmConnectedSession(v26, v25, v27);
            v27 = 0x20000LL;
            a1[411] = *((_DWORD *)i + 644);
            a1[412] = *((_DWORD *)i + 645);
            v40 = i[5] & 0x20000;
            if ( IsWddmConnectedSession )
            {
              if ( v40 )
              {
                v41 = *(__int64 *)((char *)i + 1700);
              }
              else
              {
                v41 = i[267];
              }
              a1[413] = v41 + *((_DWORD *)i + 644);
              if ( (i[5] & 0x20000) != 0 )
              {
                v42 = *(__int64 *)((char *)i + 1700);
              }
              else
              {
                v42 = i[267];
              }
              v43 = HIDWORD(v42) + *((_DWORD *)i + 645);
              v44 = a1[513] & 0xFFFFFFFE;
              a1[513] = v44;
              a1[414] = v43;
              if ( *((_DWORD *)i + 644) || (v26 = 2LL, *((_DWORD *)i + 645)) )
              {
                v26 = 0LL;
              }
              v45 = v26 | v44 & 0xFFFFFFFD | 4;
            }
            else
            {
              if ( v40 )
              {
                v51 = *(__int64 *)((char *)i + 1700);
              }
              else
              {
                v51 = i[267];
              }
              a1[413] = v51 + *((_DWORD *)i + 644);
              if ( (i[5] & 0x20000) != 0 )
              {
                v52 = *(__int64 *)((char *)i + 1700);
              }
              else
              {
                v52 = i[267];
              }
              LODWORD(v52) = a1[4];
              a1[414] = HIDWORD(v52) + *((_DWORD *)i + 645);
              *(_QWORD *)(a1 + 479) = (unsigned int)v52;
              if ( (i[5] & 0x20000) != 0 )
              {
                v53 = *(__int64 *)((char *)i + 1700);
              }
              else
              {
                v53 = i[267];
              }
              a1[481] = v53;
              if ( (i[5] & 0x20000) != 0 )
              {
                v54 = *(__int64 *)((char *)i + 1700);
              }
              else
              {
                v54 = i[267];
              }
              a1[482] = HIDWORD(v54);
              *((_QWORD *)a1 + 244) = 0LL;
              if ( (i[5] & 0x20000) != 0 )
              {
                v55 = *(__int64 *)((char *)i + 1700);
              }
              else
              {
                v55 = i[267];
              }
              a1[490] = v55;
              if ( (i[5] & 0x20000) != 0 )
              {
                v56 = *(__int64 *)((char *)i + 1700);
              }
              else
              {
                v56 = i[267];
              }
              v26 = 4LL;
              a1[491] = HIDWORD(v56);
              v57 = a1[513] | 1;
              a1[483] = 4;
              a1[513] = v57;
              a1[484] = 60000;
              a1[485] = 1000;
              *((_QWORD *)a1 + 243) = 1LL;
              if ( *((_DWORD *)i + 644) || (v58 = 2, *((_DWORD *)i + 645)) )
              {
                v58 = 0;
              }
              v45 = v58 | v57 & 0xFFFFFFFD | 4;
            }
LABEL_43:
            a1[513] = v45;
            break;
          }
        }
      }
      v29 = *v13;
      if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
      {
        McTemplateK0pz_EtwWriteTransfer(v26, &LockRelease, v27, *v13, L"DriverMgmt");
      }
      GrepReleaseLockValidate<19>();
      GreReleaseSemaphoreSharedInternal(v29);
      if ( !i && (!a1[507] || !(unsigned int)UserIsWddmConnectedSession(v31, v30, v32)) )
      {
        *(_QWORD *)(a1 + 481) = 0LL;
        *(_QWORD *)(a1 + 483) = 5LL;
        a1[485] = 1;
        *((_QWORD *)a1 + 243) = 1LL;
        *(_OWORD *)(a1 + 411) = 0LL;
        *((_OWORD *)a1 + 122) = 0LL;
        a1[513] = !UserIsConsoleConnection(v31, v30, v32) | a1[513] & 0xFFFFFFF8;
      }
      v33 = a1 + 415;
      v34 = 128LL;
      v35 = (char *)v14 - (char *)(a1 + 415);
      do
      {
        if ( v34 == 96 )
        {
          break;
        }
        v36 = *(_WORD *)((char *)v33 + v35 + 64);
        if ( !v36 )
        {
          break;
        }
        *v33++ = v36;
        --v34;
      }
      while ( v34 );
      v37 = v33 - 1;
      if ( v34 )
      {
        v37 = v33;
      }
      *v37 = 0;
LABEL_30:
      if ( (v10 & 0x80000000) == 0 )
      {
        return 0LL;
      }
    }
    if ( v2 == -21 )
    {
LABEL_72:
      a1[506] = v1;
    }
    return v10;
  }
LABEL_90:
  v10 = -1073741275;
  if ( v2 == -21 )
  {
    if ( v14 )
    {
      v1 = 1144084227;
      WdLogSingleEntry5(
        2LL,
        a1[3],
        (unsigned int)a1[2],
        (unsigned int)a1[4],
        v14[1].OwnerEntry.EntryCounts.Value,
        1144084227LL);
      WdLogGlobalForLineNumber = 18990;
    }
    else
    {
      v1 = 1144084226;
      WdLogSingleEntry4(2LL, a1[3], (unsigned int)a1[2], (unsigned int)a1[4], 1144084226LL);
      WdLogGlobalForLineNumber = 18980;
    }
    goto LABEL_72;
  }
  WdLogSingleEntry0(3LL);
  WdLogGlobalForLineNumber = 18995;
  return v10;
}
