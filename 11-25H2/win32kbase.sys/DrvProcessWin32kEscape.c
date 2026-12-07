/*
 * XREFs of ?DrvProcessWin32kEscape@@YAJPEAU_D3DKMT_ESCAPE@@@Z
 * Callers:
 *     ?DxgkEngProcessWin32kEscape@@YAJPEAU_D3DKMT_ESCAPE@@@Z
 * Callees:
 *     ?DrvCollectColorProfileForUser@@YAJPEAU_D3DKMT_ESCAPE_WIN32K_COLOR_PROFILE@@I@Z
 *     ?DrvGetCurrentDpiInfoFromHDC@@YAJPEAUHDC__@@QEAU_DPI_INFORMATION@@@Z
 *     _guard_dispatch_icall
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DrvSetMonitorsDimState
 *     DxgkEngIsDwmProcess
 *     GreDeleteFastMutex
 *     GreIsInLowBox
 *     HMUnlockObject
 *     memmove
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PALLOCMEM
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserGetSystemDpi
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     xxxDisplayDiagBlackScreenDetected
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall DrvProcessWin32kEscape(struct _D3DKMT_ESCAPE *a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v5; // ebx
  _BYTE *v6; // rsi
  UINT *p_PrivateDriverDataSize; // r15
  SIZE_T PrivateDriverDataSize; // rcx
  size_t v10; // r8
  char *pPrivateDriverData; // rdx
  __int64 Type; // rdx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 DxgkWin32kInterface; // rax
  __int64 v16; // rcx
  int CurrentDpiInfoFromHDC; // eax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 (*v22)(void); // rax
  __int64 (__fastcall *v23)(_BYTE *); // rax
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rdx
  __int64 UserSessionState; // r13
  __int64 v28; // rax
  __int64 v29; // rdx
  __int64 v30; // r8
  __int64 CurrentProcessWin32Process; // rax
  __int64 v32; // rax
  char v33; // al
  __int64 *v34; // rbx
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // r8
  size_t v38; // r8
  char *v39; // rcx
  __int128 v40; // [rsp+30h] [rbp-68h] BYREF
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-58h] BYREF
  UNICODE_STRING v42; // [rsp+50h] [rbp-48h] BYREF
  struct _D3DKMT_ESCAPE *v43; // [rsp+A0h] [rbp+8h] BYREF
  UINT *v44; // [rsp+A8h] [rbp+10h]
  _BYTE *v45; // [rsp+B0h] [rbp+18h]

  v43 = a1;
  v5 = 0;
  v6 = 0LL;
  v45 = 0LL;
  p_PrivateDriverDataSize = &a1->PrivateDriverDataSize;
  v44 = &a1->PrivateDriverDataSize;
  PrivateDriverDataSize = a1->PrivateDriverDataSize;
  if ( (_DWORD)PrivateDriverDataSize )
  {
    v6 = (_BYTE *)PALLOCMEM(PrivateDriverDataSize, 1886221383LL, a3);
    v45 = v6;
    if ( !v6 )
    {
      WdLogSingleEntry1(6LL, *p_PrivateDriverDataSize);
      WdLogGlobalForLineNumber = 29176;
      return 3221225495LL;
    }
    v10 = *p_PrivateDriverDataSize;
    pPrivateDriverData = (char *)a1->pPrivateDriverData;
    if ( &pPrivateDriverData[v10] < pPrivateDriverData
      || (unsigned __int64)&pPrivateDriverData[v10] > MmUserProbeAddress )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
    memmove(v6, pPrivateDriverData, v10);
  }
  Type = a1->Type;
  if ( (int)Type > 1030 )
  {
    v24 = (unsigned int)(Type - 1031);
    if ( (_DWORD)Type != 1031 )
    {
      if ( (_DWORD)Type == 1035 )
      {
        v5 = -1073741811;
        if ( *p_PrivateDriverDataSize == 8 )
        {
          v5 = -1073741637;
        }
        goto LABEL_90;
      }
      if ( (_DWORD)Type == 1036 )
      {
        v26 = *p_PrivateDriverDataSize;
        if ( (unsigned int)v26 < 0x64 )
        {
          goto LABEL_16;
        }
        CurrentDpiInfoFromHDC = DrvCollectColorProfileForUser(v6, v26, a3, a4);
        goto LABEL_28;
      }
      v25 = (unsigned int)(Type - 1037);
      if ( (_DWORD)Type == 1037 )
      {
        if ( gbOSTestSigningEnabled )
        {
          if ( !*p_PrivateDriverDataSize )
          {
            goto LABEL_16;
          }
          v40 = 0uLL;
          LOBYTE(v25) = *v6;
          DrvSetMonitorsDimState(v25, &v40, a3, a4);
          v5 = 0;
          goto LABEL_90;
        }
      }
      else
      {
        if ( (_DWORD)Type != 1038 )
        {
          goto LABEL_50;
        }
        if ( gbOSTestSigningEnabled )
        {
LABEL_53:
          v5 = -1073741637;
          goto LABEL_90;
        }
      }
LABEL_41:
      v5 = -1073741790;
      goto LABEL_96;
    }
    if ( !gbOSTestSigningEnabled && !(unsigned int)DxgkEngIsDwmProcess(v24, Type, a3, a4) )
    {
      if ( (unsigned int)GreIsInLowBox() )
      {
        LOBYTE(v43) = 0;
        DestinationString = 0LL;
        v42 = 0LL;
        RtlInitUnicodeString(&DestinationString, L"shellExperienceComposer");
        RtlInitUnicodeString(&v42, L"shellDisplayManagement");
        if ( ((int)RtlCapabilityCheckForSingleSessionSku(0LL, (__int64)&DestinationString, (__int64)&v43) < 0
           || !(_BYTE)v43)
          && ((int)RtlCapabilityCheckForSingleSessionSku(0LL, (__int64)&v42, (__int64)&v43) < 0 || !(_BYTE)v43) )
        {
          v5 = -1073741790;
          WdLogSingleEntry1(2LL, -1073741790LL);
          WdLogGlobalForLineNumber = 29348;
          goto LABEL_90;
        }
      }
    }
    if ( *p_PrivateDriverDataSize != 24 )
    {
      v5 = -1073741811;
      WdLogSingleEntry2(2LL, *p_PrivateDriverDataSize, -1073741811LL);
      WdLogGlobalForLineNumber = 29357;
      goto LABEL_90;
    }
    if ( *((_DWORD *)v6 + 5) >= 4u )
    {
      v5 = -1073741811;
      WdLogSingleEntry1(2LL, -1073741811LL);
      WdLogGlobalForLineNumber = 29366;
      goto LABEL_90;
    }
    UserSessionState = W32GetUserSessionState(v24, Type);
    v28 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
            (struct _FAST_ERESOURCE **)UserSessionState,
            1,
            0,
            (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
    *(_QWORD *)(UserSessionState + 16) = v28;
    if ( v28 )
    {
      if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v28 + 536), 0, 0) & 0x1000000) == 0
        || *(char *)(v28 + 1376) < 0 )
      {
        v33 = 0;
        goto LABEL_82;
      }
      CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v28);
      if ( CurrentProcessWin32Process )
      {
        v29 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
        v32 = v29 & CurrentProcessWin32Process;
        if ( v32 )
        {
          v33 = *(_BYTE *)(v32 + 1204);
          if ( v33 == 1 )
          {
LABEL_82:
            if ( v33 )
            {
              while ( 1 )
              {
                v34 = *(__int64 **)(UserSessionState + 20896);
                if ( !v34 )
                {
                  break;
                }
                *(_QWORD *)(UserSessionState + 20896) = v34[2];
                v34[2] = 0LL;
                if ( !*(_DWORD *)(*v34 + 8) )
                {
                  LODWORD(v44) = 0x20000;
                  MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4674);
                }
                HMUnlockObject(*v34, v29, v30);
              }
              DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20928));
              DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20912));
            }
          }
        }
      }
    }
    xxxDisplayDiagBlackScreenDetected(4u, *((_DWORD *)v6 + 5) & 1, (*((_DWORD *)v6 + 5) & 2) != 0, (UUID *)(v6 + 4), v6);
    v5 = 0;
    UserSessionSwitchLeaveCritWithNonPaged(v36, v35, v37);
    goto LABEL_90;
  }
  switch ( (_DWORD)Type )
  {
    case 0x406:
      if ( *p_PrivateDriverDataSize != 4 )
      {
        goto LABEL_16;
      }
      if ( gbOSTestSigningEnabled )
      {
        if ( (*(_DWORD *)v6 & 3) == 2 )
        {
          WdLogSingleEntry1(2LL, Type);
          WdLogGlobalForLineNumber = 29312;
          goto LABEL_16;
        }
        g_OutputDuplicationTestControl = *(_DWORD *)v6;
        goto LABEL_90;
      }
      goto LABEL_41;
    case 0x400:
      if ( *p_PrivateDriverDataSize < 4 || *p_PrivateDriverDataSize != *(_DWORD *)v6 )
      {
        goto LABEL_16;
      }
      v19 = *(_QWORD *)(W32GetWin32kBaseApiSetTable((unsigned int)(Type - 1024), Type, a3, a4) + 24);
      v22 = *(__int64 (**)(void))(v19 + 1056);
      if ( v22 )
      {
        v5 = v22();
      }
      else
      {
        v5 = -1073741637;
      }
      if ( v5 < 0 )
      {
        goto LABEL_96;
      }
      v23 = *(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v19, v18, v20, v21) + 24)
                                              + 1064LL);
      if ( !v23 )
      {
        v5 = -1073741637;
        goto LABEL_90;
      }
      CurrentDpiInfoFromHDC = v23(v6);
      goto LABEL_28;
    case 0x401:
      v5 = -1073741637;
      goto LABEL_96;
  }
  v13 = (unsigned int)(Type - 1026);
  if ( (_DWORD)Type == 1026 )
  {
    if ( *p_PrivateDriverDataSize != 104 )
    {
      v5 = -1073741811;
      goto LABEL_20;
    }
    CurrentDpiInfoFromHDC = DrvGetCurrentDpiInfoFromHDC(*(HDC *)v6, (struct _DPI_INFORMATION *const)(v6 + 8), a3, a4);
LABEL_28:
    v5 = CurrentDpiInfoFromHDC;
    goto LABEL_90;
  }
  v13 = (unsigned int)(Type - 1027);
  if ( (_DWORD)Type == 1027 )
  {
LABEL_20:
    if ( *p_PrivateDriverDataSize < 8 )
    {
      goto LABEL_16;
    }
    if ( *(_DWORD *)v6 != 1 )
    {
      if ( *(_DWORD *)v6 == 2 )
      {
        v16 = *(_QWORD *)(W32GetSessionState(v13, Type, a3, a4) + 88);
        if ( gbOSTestSigningEnabled )
        {
          *(_DWORD *)(v16 + 1260) = *((_DWORD *)v6 + 1);
          goto LABEL_90;
        }
      }
      goto LABEL_51;
    }
    if ( *(_QWORD *)(DxDdGetDxgkWin32kInterface(v13) + 536) )
    {
      DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(v14);
      *((_DWORD *)v6 + 1) = (*(unsigned __int8 (**)(void))(DxgkWin32kInterface + 536))() != 0;
      goto LABEL_90;
    }
    goto LABEL_53;
  }
  if ( (_DWORD)Type != 1028 )
  {
LABEL_50:
    WdLogSingleEntry1(2LL, Type);
    WdLogGlobalForLineNumber = 29435;
LABEL_51:
    v5 = -1073741811;
    goto LABEL_90;
  }
  if ( *p_PrivateDriverDataSize != 6 )
  {
LABEL_16:
    v5 = -1073741811;
    goto LABEL_96;
  }
  *(_WORD *)v6 = *(_WORD *)(*(_QWORD *)(W32GetSessionState(v13, Type, a3, a4) + 88) + 1080LL);
  UserGetSystemDpi((_WORD *)v6 + 1, (_WORD *)v6 + 2);
LABEL_90:
  if ( v5 < 0 )
  {
LABEL_96:
    if ( v6 )
    {
      GreDeleteFastMutex(v6);
    }
    return (unsigned int)v5;
  }
  if ( v6 )
  {
    v38 = *p_PrivateDriverDataSize;
    v39 = (char *)a1->pPrivateDriverData;
    if ( (unsigned __int64)&v39[v38] > MmUserProbeAddress || &v39[v38] <= v39 )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
    memmove(v39, v6, v38);
    goto LABEL_96;
  }
  return (unsigned int)v5;
}
