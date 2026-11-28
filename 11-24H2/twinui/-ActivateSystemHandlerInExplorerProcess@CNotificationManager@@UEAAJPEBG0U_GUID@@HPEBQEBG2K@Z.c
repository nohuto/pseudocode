/*
 * XREFs of ?ActivateSystemHandlerInExplorerProcess@CNotificationManager@@UEAAJPEBG0U_GUID@@HPEBQEBG2K@Z @ 0x18027A290
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023648 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??3@YAXPEAX@Z @ 0x180111CC0 (--3@YAXPEAX@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180112F44 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?GetCallingProcessId@CallerIdentity@@YAJW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAK@Z @ 0x180389FF8 (-GetCallingProcessId@CallerIdentity@@YAJW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAK@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CNotificationManager::ActivateSystemHandlerInExplorerProcess(
        CNotificationManager *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        struct _GUID *a4,
        int a5,
        const unsigned __int16 *const *a6,
        const unsigned __int16 *const *a7,
        unsigned int a8)
{
  HRESULT Instance; // eax
  HRESULT v12; // esi
  int CallingProcessId; // eax
  unsigned int v14; // ebx
  __int64 v15; // r9
  __int64 v16; // rdx
  signed int LastError; // eax
  bool v18; // sf
  void *v19; // rbx
  __int64 v20; // rsi
  size_t v21; // rax
  void *v22; // rax
  const unsigned __int16 *const *v23; // rcx
  _QWORD *v24; // r9
  __int64 v25; // rax
  int v26; // eax
  unsigned int v27; // edi
  DWORD dwProcessId; // [rsp+30h] [rbp-38h] BYREF
  LPVOID ppv[6]; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  ppv[0] = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)ppv);
  Instance = CoCreateInstance(a4, 0LL, 1u, &GUID_53e31837_6600_4a81_9395_75cffe746f94, ppv);
  v12 = Instance;
  if ( Instance >= 0 )
  {
    v19 = 0LL;
    if ( a8 )
    {
      v20 = a8;
      v21 = 16LL * a8;
      if ( !is_mul_ok(a8, 0x10uLL) )
        v21 = -1LL;
      v22 = operator new[](v21, (const struct std::nothrow_t *)&std::nothrow);
      v19 = v22;
      if ( !v22 )
      {
        v14 = -2147024882;
        v16 = 160LL;
        v15 = 2147942414LL;
        goto LABEL_16;
      }
      v23 = a7;
      v24 = v22;
      do
      {
        *v24 = *(const unsigned __int16 *const *)((char *)v23 + (char *)a6 - (char *)a7);
        v24 += 2;
        v25 = (__int64)*v23++;
        *(v24 - 1) = v25;
        --v20;
      }
      while ( v20 );
    }
    v26 = (*(__int64 (__fastcall **)(LPVOID, const unsigned __int16 *, const unsigned __int16 *, void *, unsigned int))(*(_QWORD *)ppv[0] + 24LL))(
            ppv[0],
            a2,
            a3,
            v19,
            a8);
    v27 = v26;
    if ( v26 >= 0 )
    {
      if ( v19 )
        operator delete(v19);
      v14 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xAA,
        (__int64)"shell\\twinui\\notifications\\manager\\lib\\notificationmanager.cpp",
        (const char *)(unsigned int)v26);
      if ( v19 )
        operator delete(v19);
      v14 = v27;
    }
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x8B,
      (__int64)"shell\\twinui\\notifications\\manager\\lib\\notificationmanager.cpp",
      (const char *)(unsigned int)Instance);
    if ( a5 )
    {
      dwProcessId = 0;
      CallingProcessId = CallerIdentity::GetCallingProcessId(0LL, &dwProcessId);
      v14 = CallingProcessId;
      if ( CallingProcessId < 0 )
      {
        v15 = (unsigned int)CallingProcessId;
        v16 = 145LL;
LABEL_16:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v16,
          (__int64)"shell\\twinui\\notifications\\manager\\lib\\notificationmanager.cpp",
          (const char *)v15);
        goto LABEL_26;
      }
      if ( !AllowSetForegroundWindow(dwProcessId) )
      {
        LastError = GetLastError();
        v18 = LastError < 0;
        if ( LastError > 0 )
        {
          LastError = (unsigned __int16)LastError | 0x80070000;
          v18 = LastError < 0;
        }
        if ( v18 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x94,
            (__int64)"shell\\twinui\\notifications\\manager\\lib\\notificationmanager.cpp",
            (const char *)(unsigned int)LastError);
      }
    }
    v14 = v12;
  }
LABEL_26:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)ppv);
  return v14;
}
