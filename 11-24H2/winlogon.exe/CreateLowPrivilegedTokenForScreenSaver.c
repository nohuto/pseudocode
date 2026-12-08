/*
 * XREFs of ?CreateLowPrivilegedTokenForScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAPEAX@Z
 * Callers:
 *     ?RunScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@PEAPEAU_WINLOGON_JOB@@@Z
 * Callees:
 *     ?WLAlloc@@YAPEAX_K@Z
 *     AddUserToWinsta
 *     UHHeapFree
 *     WPP_SF_d
 */

__int64 __fastcall CreateLowPrivilegedTokenForScreenSaver(struct _WLSM_GLOBAL_CONTEXT *a1, void **a2)
{
  PSID *v4; // rdi
  unsigned int LastError; // ebx
  WPP_TRACE_CONTROL_BLOCK *v6; // rcx
  unsigned __int16 v7; // dx
  int v8; // ebx
  NTSTATUS v9; // eax
  int v10; // eax
  PULONG ReturnLength; // [rsp+20h] [rbp-78h]
  PSID *v13; // [rsp+68h] [rbp-30h] BYREF
  HANDLE ExistingTokenHandle[5]; // [rsp+70h] [rbp-28h] BYREF
  ULONG TokenInformationLength; // [rsp+B0h] [rbp+18h] BYREF
  HANDLE TokenHandle; // [rsp+B8h] [rbp+20h] BYREF

  ExistingTokenHandle[0] = 0LL;
  TokenHandle = 0LL;
  v4 = 0LL;
  v13 = 0LL;
  TokenInformationLength = 0;
  LODWORD(ReturnLength) = 0;
  if ( (unsigned int)LogonUserExExW(
                       (__int64)L"LocalService",
                       (__int64)L"NT AUTHORITY",
                       0LL,
                       5LL,
                       (__int64)ReturnLength,
                       0LL,
                       (__int64)ExistingTokenHandle,
                       0LL,
                       0LL,
                       0LL,
                       0LL) )
  {
    v8 = NtFilterToken(ExistingTokenHandle[0], 1u, 0LL, 0LL, 0LL, &TokenHandle);
    CloseHandle(ExistingTokenHandle[0]);
    if ( v8 >= 0 )
    {
      v9 = NtQueryInformationToken(TokenHandle, TokenUser, 0LL, 0, &TokenInformationLength);
      if ( v9 == STATUS_BUFFER_TOO_SMALL )
      {
        v4 = (PSID *)WLAlloc(TokenInformationLength);
        v13 = v4;
        if ( v4 )
        {
          v10 = NtQueryInformationToken(TokenHandle, TokenUser, v4, TokenInformationLength, &TokenInformationLength);
          if ( v10 >= 0 )
          {
            LastError = AddUserToWinsta(
                          *(HWINSTA *)(*((_QWORD *)a1 + 2) + 96LL),
                          *(char **)(*((_QWORD *)a1 + 2) + 104LL),
                          g_pSidLocalService,
                          *v4);
            if ( LastError )
            {
              v6 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0
                && WPP_GLOBAL_Control->Level >= 2u )
              {
                v7 = 16;
                goto LABEL_6;
              }
            }
            else
            {
              *a2 = TokenHandle;
              LastError = 0;
            }
          }
          else
          {
            LastError = RtlNtStatusToDosError(v10);
            v6 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0
              && WPP_GLOBAL_Control->Level >= 2u )
            {
              v7 = 15;
              goto LABEL_6;
            }
          }
        }
        else
        {
          LastError = 14;
        }
      }
      else
      {
        LastError = RtlNtStatusToDosError(v9);
        v6 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0
          && WPP_GLOBAL_Control->Level >= 2u )
        {
          v7 = 14;
          goto LABEL_6;
        }
      }
    }
    else
    {
      LastError = RtlNtStatusToDosError(v8);
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0
        && WPP_GLOBAL_Control->Level >= 2u )
      {
        v7 = 13;
        goto LABEL_6;
      }
    }
  }
  else
  {
    LastError = GetLastError();
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      v7 = 12;
LABEL_6:
      WPP_SF_d(v6->Logger, v7, (__int64)&WPP_83b5bfe897a5391513d800fc6608f521_Traceguids, LastError);
    }
  }
  if ( v4 )
  {
    UHHeapFree((void **)&v13);
  }
  if ( TokenHandle && LastError )
  {
    NtClose(TokenHandle);
  }
  return LastError;
}
