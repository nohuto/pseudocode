/*
 * XREFs of ?_IsFirstToSetEvent@@YAKPEBGAEAH@Z @ 0x140043BA4
 * Callers:
 *     ?Initialize@CSession@@QEAAKPEAVCGlobalStore@@@Z @ 0x140035184 (-Initialize@CSession@@QEAAKPEAVCGlobalStore@@@Z.c)
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140052470 (-WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140054040 (-WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x14000F1D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     WPP_SF_S @ 0x140011B80 (WPP_SF_S.c)
 *     MicrosoftTelemetryAssertTriggeredArgs @ 0x1400121D4 (MicrosoftTelemetryAssertTriggeredArgs.c)
 *     WPP_SF_ @ 0x140042AC4 (WPP_SF_.c)
 *     __security_check_cookie @ 0x140065C90 (__security_check_cookie.c)
 *     memset_0 @ 0x140066DC0 (memset_0.c)
 *     ?wcschr@@YAPEAGPEAGG@Z @ 0x140088DC8 (-wcschr@@YAPEAGPEAGG@Z.c)
 *     ?wcsrchr@@YAPEAGPEAGG@Z @ 0x140088DDC (-wcsrchr@@YAPEAGPEAGG@Z.c)
 */

__int64 __fastcall _IsFirstToSetEvent(LPCWSTR lpName, int *a2)
{
  HANDLE EventW; // r14
  unsigned __int16 v5; // dx
  wchar_t *v6; // rbx
  unsigned __int16 *v7; // rax
  HANDLE MutexW; // rax
  void *v9; // r15
  DWORD LastError; // eax
  DWORD v11; // ebx
  CUser *v12; // rcx
  unsigned __int16 v13; // dx
  DWORD v14; // eax
  int v15; // r14d
  CUser *v16; // rcx
  unsigned __int16 v17; // dx
  DWORD v18; // eax
  BOOL v19; // r12d
  DWORD v20; // eax
  CUser *v21; // rcx
  unsigned __int16 v22; // dx
  int v23; // r9d
  DWORD v24; // eax
  int v26; // [rsp+38h] [rbp-260h]
  wchar_t Str[264]; // [rsp+50h] [rbp-248h] BYREF

  EventW = 0LL;
  v26 = 0;
  memset_0(Str, 0, 0x208uLL);
  *a2 = 0;
  if ( (int)StringCchPrintfW(Str, 260LL, L"Global\\WinLogon-%hs-%ls", "_IsFirstToSetEvent", lpName) < 0
    && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
  {
    WPP_SF_S(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x54u,
      (__int64)&WPP_8db7074c3a363144fa3225136116bd81_Traceguids,
      (const char *)Str);
  }
  v6 = wcschr(Str, 0x5Cu);
  while ( 1 )
  {
    v7 = wcsrchr(Str, v5);
    if ( v6 == v7 )
      break;
    *v7 = 95;
  }
  MutexW = CreateMutexW(0LL, 0, (LPCWSTR)Str);
  v9 = MutexW;
  if ( !MutexW )
  {
    LastError = GetLastError();
    v11 = LastError;
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_55;
    }
    v13 = 85;
    goto LABEL_14;
  }
  v14 = WaitForSingleObject(MutexW, 0x493E0u);
  v15 = v14;
  if ( v14 )
  {
    if ( v14 == 258 )
    {
      v11 = 258;
      v16 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_31;
      }
      v17 = 87;
    }
    else
    {
      if ( v14 == -1 )
      {
        v18 = GetLastError();
        v11 = v18;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x56u,
            (__int64)&WPP_8db7074c3a363144fa3225136116bd81_Traceguids,
            v18);
        }
        goto LABEL_31;
      }
      v11 = 1;
      v16 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
LABEL_31:
        MicrosoftTelemetryAssertTriggeredArgs((__int64)"winlogon.exe", v15, v11);
        EventW = 0LL;
        goto LABEL_55;
      }
      v17 = 88;
    }
    WPP_SF_(*((_QWORD *)v16 + 2), v17, (__int64)&WPP_8db7074c3a363144fa3225136116bd81_Traceguids);
    goto LABEL_31;
  }
  v26 = 1;
  EventW = CreateEventW(0LL, 1, 0, lpName);
  if ( !EventW )
  {
    LastError = GetLastError();
    v11 = LastError;
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_55;
    }
    v13 = 89;
LABEL_14:
    WPP_SF_d(*((_QWORD *)v12 + 2), v13, (__int64)&WPP_8db7074c3a363144fa3225136116bd81_Traceguids, LastError);
LABEL_55:
    v19 = 0;
    goto LABEL_56;
  }
  v19 = GetLastError() == 183;
  v20 = WaitForSingleObject(EventW, 0);
  if ( v20 == -1 )
  {
    v11 = GetLastError();
    v21 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v22 = 90;
      v23 = -1;
LABEL_42:
      WPP_SF_d(*((_QWORD *)v21 + 2), v22, (__int64)&WPP_8db7074c3a363144fa3225136116bd81_Traceguids, v23);
      goto LABEL_56;
    }
    goto LABEL_56;
  }
  if ( v20 != 258 )
  {
LABEL_54:
    v11 = 0;
    goto LABEL_56;
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x5Bu, (__int64)&WPP_8db7074c3a363144fa3225136116bd81_Traceguids);
  }
  if ( SetEvent(EventW) )
  {
    *a2 = 1;
    goto LABEL_54;
  }
  v24 = GetLastError();
  v11 = v24;
  v21 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v22 = 92;
    v23 = v24;
    goto LABEL_42;
  }
LABEL_56:
  if ( v19 )
    CloseHandle(EventW);
  if ( v26 )
    ReleaseMutex(v9);
  if ( v9 )
    CloseHandle(v9);
  return v11;
}
