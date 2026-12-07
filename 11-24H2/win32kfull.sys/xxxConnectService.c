/*
 * XREFs of xxxConnectService
 * Callers:
 *     xxxResolveDesktop
 * Callees:
 *     ??0?$Win32RawLockedItemNoCleanup@U_ACCESS_ALLOWED_ACE@@$0A@@@QEAA@PEAU_ACCESS_ALLOWED_ACE@@P6AXPEAX@Z@Z
 *     ??1?$Win32RawLockedItemNoCleanup@UtagINTDDEINFO@@$0A@@@QEAA@XZ
 *     ?xxxCreateWindowStation@@YAJPEAU_OBJECT_ATTRIBUTES@@DKPEAXKKPEAUtagKBDTABLE_MULT_INTERNAL@@PEBGIW4tagWINDOWSTATIONFLAGS@@KPEAPEAUHWINSTA__@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_
 *     xxxCreateDesktopEx
 */

__int64 __fastcall xxxConnectService(__int64 a1, HANDLE *a2, HANDLE *a3)
{
  __int64 result; // rax
  __int64 *v4; // r14
  void *v5; // rsi
  void *SecurityDescriptor; // r15
  char v7; // r12
  int Desktop; // edi
  __int64 v9; // r13
  __int64 v10; // r8
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // r8
  __int64 v14; // rax
  __int64 v15; // rdx
  char v16; // di
  char v17; // r13
  __int64 v18; // rdx
  __int64 v19; // rdx
  char v20; // r13
  __int64 v21; // rax
  __int64 UserSessionState; // rax
  HANDLE TokenHandle; // [rsp+60h] [rbp-F8h] BYREF
  HANDLE Handle; // [rsp+68h] [rbp-F0h] BYREF
  __int128 v25; // [rsp+70h] [rbp-E8h] BYREF
  __int128 v26; // [rsp+80h] [rbp-D8h]
  __int128 v27; // [rsp+90h] [rbp-C8h]
  __int64 *v28; // [rsp+A0h] [rbp-B8h]
  void *v29; // [rsp+A8h] [rbp-B0h]
  __int64 v30; // [rsp+B0h] [rbp-A8h]
  UNICODE_STRING DestinationString; // [rsp+B8h] [rbp-A0h] BYREF
  _QWORD v32[3]; // [rsp+D0h] [rbp-88h] BYREF
  _QWORD v33[3]; // [rsp+E8h] [rbp-70h] BYREF
  _QWORD v34[11]; // [rsp+100h] [rbp-58h] BYREF
  ULONG TokenInformationLength; // [rsp+178h] [rbp+20h] BYREF

  TokenHandle = 0LL;
  TokenInformationLength = 0;
  v25 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  DestinationString = 0LL;
  result = OpenEffectiveToken((__int64)&TokenHandle);
  if ( (int)result < 0 )
  {
    return result;
  }
  v4 = 0LL;
  v5 = 0LL;
  SecurityDescriptor = 0LL;
  Handle = 0LL;
  v7 = 1;
  Desktop = ZwQueryInformationToken(TokenHandle, TokenUser, 0LL, 0, &TokenInformationLength);
  if ( (int)(Desktop + 0x80000000) >= 0 && Desktop != -1073741789 )
  {
    ZwClose(TokenHandle);
    goto LABEL_18;
  }
  v4 = (__int64 *)Win32AllocPoolZInit(TokenInformationLength, 1869902677LL);
  v28 = v4;
  if ( !v4 )
  {
    ZwClose(TokenHandle);
LABEL_37:
    Desktop = -1073741801;
    goto LABEL_18;
  }
  Desktop = ZwQueryInformationToken(TokenHandle, TokenUser, v4, TokenInformationLength, &TokenInformationLength);
  ZwClose(TokenHandle);
  if ( Desktop >= 0 )
  {
    v9 = *v4;
    v5 = (void *)AllocAce(0LL, 0LL, 0LL, 983150LL, *v4, (__int64)&TokenInformationLength);
    if ( v5 )
    {
      LOBYTE(v10) = 13;
      v11 = AllocAce((__int64)v5, 0LL, v10, 983247LL, v9, (__int64)&TokenInformationLength);
      if ( v11 )
      {
        v5 = (void *)v11;
        v12 = AllocAce(v11, 0LL, 0LL, 256LL, (__int64)SeExports->SeAliasAdminsSid, (__int64)&TokenInformationLength);
        if ( v12 )
        {
          v5 = (void *)v12;
          LOBYTE(v13) = 13;
          v14 = AllocAce(v12, 0LL, v13, 193LL, (__int64)SeExports->SeAliasAdminsSid, (__int64)&TokenInformationLength);
          if ( v14 )
          {
            v5 = (void *)v14;
            v30 = v14;
            SecurityDescriptor = (void *)CreateSecurityDescriptor(v14, TokenInformationLength, 0LL);
            v29 = SecurityDescriptor;
            if ( SecurityDescriptor )
            {
              Win32RawLockedItemNoCleanup<_ACCESS_ALLOWED_ACE,0>::Win32RawLockedItemNoCleanup<_ACCESS_ALLOWED_ACE,0>(
                v34,
                (__int64)v4,
                (__int64)Win32FreePool);
              Win32RawLockedItemNoCleanup<_ACCESS_ALLOWED_ACE,0>::Win32RawLockedItemNoCleanup<_ACCESS_ALLOWED_ACE,0>(
                v33,
                (__int64)v5,
                (__int64)Win32FreePool);
              Win32RawLockedItemNoCleanup<_ACCESS_ALLOWED_ACE,0>::Win32RawLockedItemNoCleanup<_ACCESS_ALLOWED_ACE,0>(
                v32,
                (__int64)SecurityDescriptor,
                (__int64)Win32FreePool);
              LODWORD(v25) = 48;
              *((_QWORD *)&v25 + 1) = 0LL;
              DWORD2(v26) = 128;
              *(_QWORD *)&v26 = a1;
              v27 = (unsigned __int64)SecurityDescriptor;
              Desktop = xxxCreateWindowStation((__int64)&v25, 0, 0x2000000u, 0LL, 0, 0, 0LL, 0LL, 0, 0, -1, &Handle);
              if ( Desktop < 0 )
              {
                *a2 = 0LL;
              }
              else
              {
                v16 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                   && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
                   && WPP_GLOBAL_Control->Level >= 4u;
                v17 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
                if ( v16 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
                {
                  UserSessionState = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED);
                  WPP_RECORDER_AND_TRACE_SF_(
                    WPP_GLOBAL_Control->Logger,
                    v16,
                    v17,
                    *(void **)(UserSessionState + 56744),
                    4u,
                    3u,
                    0xAu,
                    &WPP_f59640b178de34a03197c9252588230b_Traceguids);
                }
                RtlInitUnicodeString(&DestinationString, L"Default");
                LODWORD(v25) = 48;
                *((_QWORD *)&v25 + 1) = Handle;
                DWORD2(v26) = 192;
                *(_QWORD *)&v26 = &DestinationString;
                v27 = 0LL;
                Desktop = xxxCreateDesktopEx((__int64)&v25, 0LL, 0x2000000, 0, a2, 1);
                if ( Desktop >= 0 )
                {
                  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                    || (WPP_GLOBAL_Control->Flags[0] & 4) == 0
                    || WPP_GLOBAL_Control->Level < 4u )
                  {
                    v7 = 0;
                  }
                  v20 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
                  if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
                  {
                    v21 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED);
                    WPP_RECORDER_AND_TRACE_SF_(
                      WPP_GLOBAL_Control->Logger,
                      v7,
                      v20,
                      *(void **)(v21 + 56744),
                      4u,
                      3u,
                      0xBu,
                      &WPP_f59640b178de34a03197c9252588230b_Traceguids);
                  }
                  *a3 = Handle;
                }
                else
                {
                  ObCloseHandle(Handle, 1);
                  Handle = 0LL;
                }
              }
              Win32RawLockedItemNoCleanup<tagINTDDEINFO,0>::~Win32RawLockedItemNoCleanup<tagINTDDEINFO,0>(v32, v15);
              Win32RawLockedItemNoCleanup<tagINTDDEINFO,0>::~Win32RawLockedItemNoCleanup<tagINTDDEINFO,0>(v33, v18);
              Win32RawLockedItemNoCleanup<tagINTDDEINFO,0>::~Win32RawLockedItemNoCleanup<tagINTDDEINFO,0>(v34, v19);
              goto LABEL_18;
            }
          }
        }
      }
    }
    goto LABEL_37;
  }
LABEL_18:
  if ( v4 )
  {
    Win32FreePool(v4);
  }
  if ( v5 )
  {
    Win32FreePool(v5);
  }
  if ( SecurityDescriptor )
  {
    Win32FreePool(SecurityDescriptor);
  }
  return (unsigned int)Desktop;
}
