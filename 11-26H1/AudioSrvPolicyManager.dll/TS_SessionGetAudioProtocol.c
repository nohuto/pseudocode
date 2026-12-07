/*
 * XREFs of TS_SessionGetAudioProtocol
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ
 *     ?find@?$_Hash@V?$_Umap_traits@KV?$unique_ptr@VTSSession@@U?$default_delete@VTSSession@@@std@@@std@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@2@V?$allocator@U?$pair@$$CBKV?$unique_ptr@VTSSession@@U?$default_delete@VTSSession@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKV?$unique_ptr@VTSSession@@U?$default_delete@VTSSession@@@std@@@std@@@std@@@std@@@std@@@2@AEBK@Z
 *     ?GetTokenInformation@@YAKPEAXPEAPEAGPEAK12@Z
 *     ?GetTsAudioProtocol@@YAIK@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z
 *     __security_check_cookie
 */

__int64 __fastcall TS_SessionGetAudioProtocol(RPC_BINDING_HANDLE BindingHandle, DWORD a2, _DWORD *a3, _DWORD *a4)
{
  RPC_STATUS v8; // eax
  int LastError; // esi
  RPC_STATUS v10; // eax
  HANDLE CurrentThread; // rax
  const char *v12; // r9
  unsigned int TokenInformation; // eax
  ULONG CurrentServiceSessionId; // eax
  __int64 v15; // rcx
  __int64 v16; // rbx
  DWORD SessionId; // [rsp+38h] [rbp-79h] BYREF
  HANDLE TokenHandle; // [rsp+40h] [rbp-71h] BYREF
  __int64 v20; // [rsp+48h] [rbp-69h] BYREF
  _RTL_CRITICAL_SECTION *v21; // [rsp+50h] [rbp-61h] BYREF
  _DWORD RpcCallAttributes[2]; // [rsp+58h] [rbp-59h] BYREF
  __int128 v23; // [rsp+60h] [rbp-51h]
  __int128 v24; // [rsp+70h] [rbp-41h]
  __int128 v25; // [rsp+80h] [rbp-31h]
  __int128 v26; // [rsp+90h] [rbp-21h]
  __int128 v27; // [rsp+A0h] [rbp-11h]
  __int128 v28; // [rsp+B0h] [rbp-1h]
  __int64 v29; // [rsp+C0h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]

  if ( !a3 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2372LL,
      (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\ts.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  if ( a4 )
  {
    *a3 = 0xFFFF;
    *a4 = 0;
    SessionId = 0;
    v23 = 0LL;
    v29 = 0LL;
    v24 = 0LL;
    RpcCallAttributes[0] = 2;
    v25 = 0LL;
    RpcCallAttributes[1] = 16;
    v26 = 0LL;
    v27 = 0LL;
    v28 = 0LL;
    v8 = RpcServerInqCallAttributesW(BindingHandle, RpcCallAttributes);
    LastError = v8;
    if ( v8 > 0 )
    {
      LastError = (unsigned __int16)v8 | 0x80070000;
    }
    if ( LastError < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        290LL,
        (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\ts.cpp",
        (const char *)(unsigned int)LastError);
    }
    else
    {
      v10 = RpcImpersonateClient(BindingHandle);
      LastError = v10;
      if ( v10 > 0 )
      {
        LastError = (unsigned __int16)v10 | 0x80070000;
      }
      if ( LastError < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          292LL,
          (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\ts.cpp",
          (const char *)(unsigned int)LastError);
      }
      else
      {
        TokenHandle = 0LL;
        CurrentThread = GetCurrentThread();
        if ( OpenThreadToken(CurrentThread, 8u, 1, &TokenHandle) )
        {
          TokenInformation = GetTokenInformation(TokenHandle, 0LL, 0LL, 0LL, &SessionId);
          if ( !TokenInformation )
          {
            if ( (char *)TokenHandle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
            {
              CloseHandle(TokenHandle);
            }
            RpcRevertToSelf();
LABEL_14:
            if ( a2 == -1 )
            {
              a2 = SessionId;
            }
            CurrentServiceSessionId = RtlGetCurrentServiceSessionId();
            if ( a2 != SessionId && SessionId != CurrentServiceSessionId )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                2391LL,
                (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\ts.cpp",
                (const char *)0x80070005LL);
              return 2147942405LL;
            }
            if ( a2 == RtlGetCurrentServiceSessionId() )
            {
              *a3 = 0;
            }
            else
            {
              *a3 = 0xFFFF;
              EnterCriticalSection(&stru_180069A18);
              LODWORD(TokenHandle) = a2;
              EnterCriticalSection(&stru_180069A18);
              v21 = &stru_180069A18;
              std::_Hash<std::_Umap_traits<unsigned long,std::unique_ptr<TSSession>,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,std::unique_ptr<TSSession>>>,0>>::find(
                v15,
                &v20,
                (const unsigned __int8 *)&TokenHandle);
              if ( v20 != qword_180069A48 )
              {
                v16 = *(_QWORD *)(v20 + 24);
                LeaveCriticalSection(&stru_180069A18);
                *a3 = *(_DWORD *)(v16 + 4);
                *a4 = *(_DWORD *)(v16 + 8);
                LeaveCriticalSection(&stru_180069A18);
                return 0LL;
              }
              wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v21);
              wil::details::in1diag3::Return_Hr(
                retaddr,
                1137LL,
                (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\ts.cpp",
                (const char *)0x80070490LL);
              LeaveCriticalSection(&stru_180069A18);
              *a3 = GetTsAudioProtocol(a2);
            }
            *a4 = 0;
            return 0LL;
          }
          LastError = wil::details::in1diag3::Return_Win32(
                        retaddr,
                        298LL,
                        (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\ts.cpp",
                        (const char *)TokenInformation);
          wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&TokenHandle);
        }
        else
        {
          LastError = wil::details::in1diag3::Return_GetLastError(
                        retaddr,
                        (void *)0x128,
                        (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\ts.cpp",
                        v12);
          if ( (char *)TokenHandle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
          {
            CloseHandle(TokenHandle);
          }
        }
        RpcRevertToSelf();
        if ( LastError >= 0 )
        {
          goto LABEL_14;
        }
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2381LL,
      (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\ts.cpp",
      (const char *)(unsigned int)LastError);
    return (unsigned int)LastError;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2373LL,
      (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\ts.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
}
