/*
 * XREFs of InitCreateUserSubsystem
 * Callers:
 *     Win32UserInitialize
 * Callees:
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z
 *     ?Win32AllocPoolWithQuotaZInitImpl@@YAPEAX_K0K@Z
 *     GreDeleteFastMutex
 *     OpenCacheKeyEx
 *     wcschr
 *     wcsstr
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall InitCreateUserSubsystem(__int64 a1, __int64 a2)
{
  WPP_TRACE_CONTROL_BLOCK *v2; // rcx
  unsigned int v3; // r15d
  char v4; // bl
  char v5; // di
  __int64 UserSessionState; // rax
  __int64 result; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  char *v10; // rdi
  __int64 v11; // rcx
  HANDLE v12; // r14
  __int64 v13; // rbx
  NTSTATUS v14; // eax
  int v15; // ecx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rax
  int v19; // esi
  int v20; // ebx
  __int64 v21; // rdx
  __int64 v22; // rcx
  int v23; // esi
  wchar_t *v24; // rax
  wchar_t *v25; // rax
  wchar_t *v26; // r14
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // rdx
  __int64 v35; // rcx
  int v36; // ebx
  __int64 v37; // rdx
  __int64 v38; // rcx
  wchar_t *v39; // rax
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // rax
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // rdx
  __int64 v46; // rcx
  UNICODE_STRING String; // [rsp+40h] [rbp-20h] BYREF
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-10h] BYREF
  ULONG Length; // [rsp+90h] [rbp+30h] BYREF
  int v50; // [rsp+98h] [rbp+38h] BYREF

  String = 0LL;
  v2 = WPP_GLOBAL_Control;
  v3 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
    || (v4 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v4 = 0;
  }
  v5 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v4 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v4,
      v5,
      *(void **)(UserSessionState + 56728),
      4u,
      0xEu,
      0x14u,
      (GUID *)&WPP_6d190bb1d9a23028ed418d37738bcc99_Traceguids);
  }
  result = Win32AllocPoolWithQuotaZInitImpl((__int64)v2, 0x500uLL, 2020897621LL);
  v10 = (char *)result;
  if ( result )
  {
    Length = 0;
    DestinationString = 0LL;
    v50 = *(_DWORD *)(W32GetUserSessionState(v9, v8) + 50296);
    while ( 1 )
    {
      v12 = OpenCacheKeyEx(0LL, 10LL, 131097LL, &v50);
      if ( !v12 )
      {
        goto LABEL_17;
      }
      Length = 1226;
      v13 = Win32AllocPoolWithQuotaZInitImpl(v11, 0x4CAuLL, 1919972181LL);
      if ( !v13 )
      {
        goto LABEL_16;
      }
      RtlInitUnicodeString(&DestinationString, L"Windows");
      v14 = ZwQueryValueKey(v12, &DestinationString, KeyValuePartialInformation, (PVOID)v13, Length, &Length);
      v15 = 0;
      if ( v14 != STATUS_BUFFER_OVERFLOW )
      {
        v15 = v14;
      }
      if ( v15 >= 0 )
      {
        break;
      }
      if ( !v50 )
      {
        GreDeleteFastMutex((char *)v13);
LABEL_16:
        ZwClose(v12);
LABEL_17:
        if ( (int)RtlStringCchCopyW(v10, 607LL, (char *)L"SharedSection=,3072") >= 0 )
        {
          v18 = -1LL;
          do
          {
            ++v18;
          }
          while ( *(_WORD *)&v10[2 * v18] );
          v19 = v18 + 1;
          goto LABEL_27;
        }
        goto LABEL_38;
      }
      GreDeleteFastMutex((char *)v13);
      ZwClose(v12);
    }
    v19 = 607;
    if ( *(_DWORD *)(v13 + 8) >> 1 < 0x25Fu )
    {
      v19 = *(_DWORD *)(v13 + 8) >> 1;
    }
    if ( *(_DWORD *)(v13 + 8) < 2u )
    {
      *(_WORD *)v10 = 0;
    }
    else
    {
      *(_WORD *)(v13 + 2LL * (unsigned int)(v19 - 1) + 12) = 0;
      RtlStringCchCopyW(v10, 607LL, (char *)(v13 + 12));
    }
    GreDeleteFastMutex((char *)v13);
    ZwClose(v12);
LABEL_27:
    if ( !v19 )
    {
LABEL_38:
      v3 = 0;
      goto LABEL_33;
    }
    v20 = 512;
    *(_DWORD *)(W32GetUserSessionState(v17, v16) + 50440) = 512;
    v23 = 128;
    *(_DWORD *)(W32GetUserSessionState(v22, v21) + 50444) = 128;
    v24 = wcsstr((const wchar_t *)v10, L"SharedSection");
    if ( v24 )
    {
      v24[32] = 0;
      v25 = wcschr(v24, 0x2Cu);
      v26 = v25;
      if ( v25 )
      {
        RtlInitUnicodeString(&String, v25 + 1);
        v29 = W32GetUserSessionState(v28, v27);
        RtlUnicodeStringToInteger(&String, 0, (PULONG)(v29 + 50440));
        if ( *(_DWORD *)(W32GetUserSessionState(v31, v30) + 50440) >= 0x200u )
        {
          v20 = *(_DWORD *)(W32GetUserSessionState(v33, v32) + 50440);
        }
        *(_DWORD *)(W32GetUserSessionState(v33, v32) + 50440) = v20;
        v36 = *(_DWORD *)(W32GetUserSessionState(v35, v34) + 50440);
        *(_DWORD *)(W32GetUserSessionState(v38, v37) + 50444) = v36;
        v39 = wcschr(v26 + 1, 0x2Cu);
        if ( v39 )
        {
          RtlInitUnicodeString(&String, v39 + 1);
          v42 = W32GetUserSessionState(v41, v40);
          RtlUnicodeStringToInteger(&String, 0, (PULONG)(v42 + 50444));
          if ( *(_DWORD *)(W32GetUserSessionState(v44, v43) + 50444) >= 0x80u )
          {
            v23 = *(_DWORD *)(W32GetUserSessionState(v46, v45) + 50444);
          }
          *(_DWORD *)(W32GetUserSessionState(v46, v45) + 50444) = v23;
        }
      }
    }
LABEL_33:
    GreDeleteFastMutex(v10);
    return v3;
  }
  return result;
}
