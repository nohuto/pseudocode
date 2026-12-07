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
  __int64 v6; // rcx
  unsigned int v7; // r15d
  __int64 v8; // rdx
  __int64 v9; // r8
  _ERESOURCE **v10; // r13
  _ERESOURCE *v11; // rbp
  int v12; // ecx
  ULONG SharedWaiters_high; // eax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  char v20; // r14
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 *i; // rsi
  _ERESOURCE *v25; // r14
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  _WORD *v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // rbp
  __int16 v32; // ax
  _WORD *v33; // rax
  int IsWddmConnectedSession; // eax
  int v36; // ecx
  __int64 v37; // rax
  __int64 v38; // rax
  int v39; // ecx
  unsigned int v40; // eax
  unsigned int v41; // eax
  __int64 v42; // rax
  unsigned int v43; // edx
  int v44; // eax
  unsigned int v45; // edx
  int v46; // eax
  __int64 v47; // rax
  __int64 v48; // rax
  __int64 v49; // rax
  __int64 v50; // rax
  __int64 v51; // rax
  __int64 v52; // rax
  int v53; // eax
  int v54; // edx

  v1 = 0;
  v2 = *a1;
  if ( (unsigned int)a1[1] < 0x808 )
  {
    v7 = -1073741789;
    if ( v2 == -21 )
    {
      v1 = 1144084225;
      WdLogSingleEntry3(2LL, (unsigned int)a1[1], 2056LL, 1144084225LL);
      WdLogGlobalForLineNumber = 18907;
      goto LABEL_72;
    }
    return v7;
  }
  a1[513] = 0;
  DxgkWin32kInterface = DxDdGetDxgkWin32kInterface();
  v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, int *))(DxgkWin32kInterface + 256))(
         *((_QWORD *)a1 + 1),
         (unsigned int)a1[4],
         0LL,
         a1);
  v7 = v5;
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
  v10 = *(_ERESOURCE ***)(W32GetSessionState(v6) + 88);
  v11 = v10[137];
  if ( !v11 )
  {
    goto LABEL_90;
  }
  v12 = a1[2];
  while ( _bittest((const signed __int32 *)&v11[1].OwnerEntry.EntryCounts.Value, 0x17u) )
  {
    if ( v12 == LODWORD(v11[2].SharedWaiters) )
    {
      SharedWaiters_high = HIDWORD(v11[2].SharedWaiters);
      goto LABEL_9;
    }
LABEL_10:
    v11 = *(_ERESOURCE **)&v11[1].ActiveCount;
    if ( !v11 )
    {
      goto LABEL_13;
    }
  }
  if ( v12 != *(_DWORD *)&v11[2].MiscFlags )
  {
    goto LABEL_10;
  }
  SharedWaiters_high = v11[2].ResourceTimeoutCount;
LABEL_9:
  if ( a1[3] != SharedWaiters_high || LODWORD(v11[2].ExclusiveWaiters) != a1[4] )
  {
    goto LABEL_10;
  }
LABEL_13:
  if ( v11 && (v11[1].ExclusiveWaiters || v11[2].CreatorBackTraceIndex) )
  {
    if ( !_bittest((const signed __int32 *)&v11[1].OwnerEntry.EntryCounts.Value, 0x17u)
      && !*(_DWORD *)&v11[2].MiscFlags
      && !v11[2].ResourceTimeoutCount )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 19004;
    }
    if ( (*(_DWORD *)(&v11[1].OwnerEntry.8 + 1) & 1) != 0 )
    {
      v7 = -1073741130;
      if ( v2 == -21 )
      {
        v1 = 1144084228;
        WdLogSingleEntry5(
          2LL,
          a1[3],
          (unsigned int)a1[2],
          (unsigned int)a1[4],
          v11[1].OwnerEntry.EntryCounts.Value,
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
      GreAcquireSemaphore<19,>(v10, v8, v9);
      if ( !UserIsCurrentProcessDwm(v15, v14, v16) && !DCompositionIsShellProcess(v18) && v2 != -30
        || (v20 = 1, !(unsigned int)UserIsWddmConnectedSession(v18, v17, v19)) )
      {
        v20 = 0;
      }
      v22 = *(_QWORD *)(W32GetSessionState(v18) + 88);
      for ( i = *(__int64 **)(v22 + 3848); i; i = (__int64 *)*i )
      {
        v22 = *((unsigned int *)i + 10);
        if ( (i[5] & 0x401) == 1 )
        {
          if ( v20 )
          {
            if ( (v22 & 0x20000) == 0 )
            {
              v22 = i[321];
              if ( ((v22 + 4) & 0xFFFFFFFFFFFFFFFBuLL) != 0 && (*(_DWORD *)(v22 + 160) & 0x800000) != 0 )
              {
                v22 = *((unsigned int *)i + 644);
                if ( a1[411] == (_DWORD)v22 )
                {
                  v21 = *((unsigned int *)i + 645);
                  if ( a1[412] == (_DWORD)v21 )
                  {
                    v42 = i[267];
                    v22 = (unsigned int)(v42 + v22);
                    if ( a1[413] == (_DWORD)v22 )
                    {
                      v22 = (unsigned int)(v21 + HIDWORD(v42));
                      if ( a1[414] == (_DWORD)v22 )
                      {
                        v43 = a1[513] & 0xFFFFFFFE;
                        a1[513] = v43;
                        if ( *((_DWORD *)i + 644) || (v44 = 2, *((_DWORD *)i + 645)) )
                        {
                          v44 = 0;
                        }
                        v22 = 4LL;
                        v45 = v44 | v43 & 0xFFFFFFFD;
                        v46 = 0;
                        a1[513] = v45;
                        if ( (_ERESOURCE *)i[321] == v11 )
                        {
                          v46 = 4;
                        }
                        v41 = v45 & 0xFFFFFFFB | v46;
                        goto LABEL_43;
                      }
                    }
                  }
                }
              }
            }
          }
          else if ( (_ERESOURCE *)i[321] == v11 )
          {
            IsWddmConnectedSession = UserIsWddmConnectedSession(v22, v21, v23);
            v23 = 0x20000LL;
            a1[411] = *((_DWORD *)i + 644);
            a1[412] = *((_DWORD *)i + 645);
            v36 = i[5] & 0x20000;
            if ( IsWddmConnectedSession )
            {
              if ( v36 )
              {
                v37 = *(__int64 *)((char *)i + 1700);
              }
              else
              {
                v37 = i[267];
              }
              a1[413] = v37 + *((_DWORD *)i + 644);
              if ( (i[5] & 0x20000) != 0 )
              {
                v38 = *(__int64 *)((char *)i + 1700);
              }
              else
              {
                v38 = i[267];
              }
              v39 = HIDWORD(v38) + *((_DWORD *)i + 645);
              v40 = a1[513] & 0xFFFFFFFE;
              a1[513] = v40;
              a1[414] = v39;
              if ( *((_DWORD *)i + 644) || (v22 = 2LL, *((_DWORD *)i + 645)) )
              {
                v22 = 0LL;
              }
              v41 = v22 | v40 & 0xFFFFFFFD | 4;
            }
            else
            {
              if ( v36 )
              {
                v47 = *(__int64 *)((char *)i + 1700);
              }
              else
              {
                v47 = i[267];
              }
              a1[413] = v47 + *((_DWORD *)i + 644);
              if ( (i[5] & 0x20000) != 0 )
              {
                v48 = *(__int64 *)((char *)i + 1700);
              }
              else
              {
                v48 = i[267];
              }
              LODWORD(v48) = a1[4];
              a1[414] = HIDWORD(v48) + *((_DWORD *)i + 645);
              *(_QWORD *)(a1 + 479) = (unsigned int)v48;
              if ( (i[5] & 0x20000) != 0 )
              {
                v49 = *(__int64 *)((char *)i + 1700);
              }
              else
              {
                v49 = i[267];
              }
              a1[481] = v49;
              if ( (i[5] & 0x20000) != 0 )
              {
                v50 = *(__int64 *)((char *)i + 1700);
              }
              else
              {
                v50 = i[267];
              }
              a1[482] = HIDWORD(v50);
              *((_QWORD *)a1 + 244) = 0LL;
              if ( (i[5] & 0x20000) != 0 )
              {
                v51 = *(__int64 *)((char *)i + 1700);
              }
              else
              {
                v51 = i[267];
              }
              a1[490] = v51;
              if ( (i[5] & 0x20000) != 0 )
              {
                v52 = *(__int64 *)((char *)i + 1700);
              }
              else
              {
                v52 = i[267];
              }
              v22 = 4LL;
              a1[491] = HIDWORD(v52);
              v53 = a1[513] | 1;
              a1[483] = 4;
              a1[513] = v53;
              a1[484] = 60000;
              a1[485] = 1000;
              *((_QWORD *)a1 + 243) = 1LL;
              if ( *((_DWORD *)i + 644) || (v54 = 2, *((_DWORD *)i + 645)) )
              {
                v54 = 0;
              }
              v41 = v54 | v53 & 0xFFFFFFFD | 4;
            }
LABEL_43:
            a1[513] = v41;
            break;
          }
        }
      }
      v25 = *v10;
      if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
      {
        McTemplateK0pz_EtwWriteTransfer(v22, &LockRelease, v23, *v10, L"DriverMgmt");
      }
      GrepReleaseLockValidate<19>();
      GreReleaseSemaphoreSharedInternal(v25);
      if ( !i && (!a1[507] || !(unsigned int)UserIsWddmConnectedSession(v27, v26, v28)) )
      {
        *(_QWORD *)(a1 + 481) = 0LL;
        *(_QWORD *)(a1 + 483) = 5LL;
        a1[485] = 1;
        *((_QWORD *)a1 + 243) = 1LL;
        *(_OWORD *)(a1 + 411) = 0LL;
        *((_OWORD *)a1 + 122) = 0LL;
        a1[513] = !UserIsConsoleConnection(v27, v26, v28) | a1[513] & 0xFFFFFFF8;
      }
      v29 = a1 + 415;
      v30 = 128LL;
      v31 = (char *)v11 - (char *)(a1 + 415);
      do
      {
        if ( v30 == 96 )
        {
          break;
        }
        v32 = *(_WORD *)((char *)v29 + v31 + 64);
        if ( !v32 )
        {
          break;
        }
        *v29++ = v32;
        --v30;
      }
      while ( v30 );
      v33 = v29 - 1;
      if ( v30 )
      {
        v33 = v29;
      }
      *v33 = 0;
LABEL_30:
      if ( (v7 & 0x80000000) == 0 )
      {
        return 0LL;
      }
    }
    if ( v2 == -21 )
    {
LABEL_72:
      a1[506] = v1;
    }
    return v7;
  }
LABEL_90:
  v7 = -1073741275;
  if ( v2 == -21 )
  {
    if ( v11 )
    {
      v1 = 1144084227;
      WdLogSingleEntry5(
        2LL,
        a1[3],
        (unsigned int)a1[2],
        (unsigned int)a1[4],
        v11[1].OwnerEntry.EntryCounts.Value,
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
  return v7;
}
