/*
 * XREFs of s_sndevtResolveSoundAlias
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CWatchdogTimer@$00@@QEAA@PEBU_tlgProvider_t@@KPEBGPEAUIAudioHealthMonitor@@_N@Z
 *     ??1?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_GetSoundAlias@@YAHPEBGPEAG_KAEAKHPEAUHKEY__@@0@Z
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?reset@?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAAXPEAV?$CWatchdogTimer@$00@@@Z
 *     ?StringCbCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z
 *     __security_check_cookie
 *     memset_0
 *     MIDL_user_allocate
 */

__int64 __fastcall s_sndevtResolveSoundAlias(
        RPC_BINDING_HANDLE BindingHandle,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        DWORD a4,
        LPHANDLE lpTargetHandle,
        wchar_t **a6)
{
  _FILETIME v6; // rbx
  RPC_BINDING_HANDLE v7; // rdi
  char *v8; // r13
  int v9; // r15d
  _TP_TIMER **v10; // rsi
  _TP_TIMER **v11; // rax
  unsigned int v12; // edi
  struct AudioSrvTelemetryProvider *v13; // rax
  unsigned int LastError; // edi
  int v15; // r15d
  int v16; // esi
  __int64 v17; // r8
  unsigned __int16 *v18; // rcx
  int SoundAlias; // ebx
  __int64 v20; // rax
  size_t v21; // rsi
  wchar_t *v22; // rax
  HANDLE v23; // rbx
  HANDLE CurrentProcess; // rax
  int dwCreationDisposition; // [rsp+20h] [rbp-E0h]
  char v27; // [rsp+44h] [rbp-BCh]
  unsigned int Pid; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int dwLowDateTime; // [rsp+4Ch] [rbp-B4h] BYREF
  HKEY phkResult; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 *v31; // [rsp+58h] [rbp-A8h]
  RPC_BINDING_HANDLE Binding; // [rsp+60h] [rbp-A0h]
  HANDLE hObject; // [rsp+68h] [rbp-98h]
  void *v34; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 *v35; // [rsp+78h] [rbp-88h]
  WCHAR FileName[264]; // [rsp+80h] [rbp-80h] BYREF

  v6.dwLowDateTime = a4;
  v7 = BindingHandle;
  v35 = a3;
  v31 = a2;
  Binding = BindingHandle;
  v27 = a4;
  phkResult = 0LL;
  memset_0(FileName, 0, 0x208uLL);
  dwLowDateTime = v6.dwLowDateTime;
  hObject = 0LL;
  Pid = 0;
  v8 = 0LL;
  v9 = 0;
  v34 = 0LL;
  v10 = (_TP_TIMER **)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = 0LL;
  if ( v10 )
  {
    v6 = g_AudioHealthMonitor;
    v12 = g_AudioSrvWatchDogTimerInMs;
    v13 = AudioSrvTelemetryProvider::Instance();
    v11 = CWatchdogTimer<1>::CWatchdogTimer<1>(
            v10,
            *((_TP_TIMER **)v13 + 1),
            v12,
            (_TP_TIMER *)L"s_sndevtResolveSoundAlias",
            *(_QWORD *)&v6);
    LOBYTE(v6.dwLowDateTime) = v27;
    v7 = Binding;
  }
  std::unique_ptr<CWatchdogTimer<1>>::reset(&v34, v11);
  if ( !v31 )
  {
    LastError = -2147418096;
LABEL_5:
    v15 = 0;
    goto LABEL_25;
  }
  if ( !lpTargetHandle )
  {
    if ( !a6 )
    {
      LastError = -2147418096;
      goto LABEL_56;
    }
    goto LABEL_10;
  }
  *lpTargetHandle = (HANDLE)-1LL;
  if ( a6 )
  {
LABEL_10:
    *a6 = 0LL;
  }
  LastError = RpcImpersonateClient(v7);
  if ( LastError )
  {
    goto LABEL_5;
  }
LABEL_12:
  v16 = v6.dwLowDateTime & 2;
  while ( 1 )
  {
    FileName[0] = 0;
    LastError = RegOpenCurrentUser(1u, &phkResult);
    if ( LastError )
    {
      goto LABEL_24;
    }
    v18 = v31;
    if ( v9 )
    {
      v18 = szSystemDefaultSound;
    }
    SoundAlias = _GetSoundAlias(v18, FileName, v17, &dwLowDateTime, dwCreationDisposition, phkResult, v35);
    RegCloseKey(phkResult);
    if ( !SoundAlias )
    {
      LOBYTE(v6.dwLowDateTime) = v27;
      if ( (v27 & 2) == 0 && v9 != 1 )
      {
        v9 = 1;
        goto LABEL_12;
      }
      LastError = 1168;
      goto LABEL_24;
    }
    if ( !FileName[0] )
    {
      if ( v16 || v9 == 1 )
      {
        LastError = 2;
LABEL_24:
        v15 = 1;
        goto LABEL_25;
      }
      goto LABEL_35;
    }
    if ( !lpTargetHandle )
    {
      goto LABEL_24;
    }
    hObject = CreateFileW(FileName, 0x80000000, 3u, 0LL, 3u, 0x60000080u, 0LL);
    v23 = hObject;
    if ( hObject != (HANDLE)-1LL )
    {
      break;
    }
    if ( v16 || v9 == 1 )
    {
      LastError = GetLastError();
      goto LABEL_24;
    }
LABEL_35:
    v9 = 1;
  }
  LastError = I_RpcBindingInqLocalClientPID(Binding, &Pid);
  if ( LastError )
  {
    goto LABEL_24;
  }
  v8 = (char *)OpenProcess(0x40u, 0, Pid);
  LastError = RpcRevertToSelf();
  if ( LastError )
  {
    goto LABEL_24;
  }
  v15 = 0;
  if ( !v8
    || (CurrentProcess = GetCurrentProcess(), !DuplicateHandle(CurrentProcess, v23, v8, lpTargetHandle, 0, 0, 2u)) )
  {
    LastError = GetLastError();
  }
LABEL_25:
  if ( a6 )
  {
    v20 = -1LL;
    do
    {
      ++v20;
    }
    while ( FileName[v20] );
    v21 = 2 * v20 + 2;
    v22 = (wchar_t *)MIDL_user_allocate(v21);
    *a6 = v22;
    if ( v22 )
    {
      StringCbCopyExW(v22, v21, FileName, 0LL, 0LL, 0x600u);
      if ( LastError )
      {
        goto LABEL_46;
      }
    }
    else if ( LastError )
    {
      LastError = 14;
LABEL_46:
      if ( lpTargetHandle )
      {
        if ( (char *)*lpTargetHandle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
        {
          CloseHandle(*lpTargetHandle);
        }
        *lpTargetHandle = (HANDLE)-1LL;
      }
    }
  }
  if ( v15 == 1 )
  {
    RpcRevertToSelf();
  }
  if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
  {
    CloseHandle(hObject);
  }
  if ( (unsigned __int64)(v8 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    CloseHandle(v8);
  }
LABEL_56:
  std::unique_ptr<CWatchdogTimer<1>>::~unique_ptr<CWatchdogTimer<1>>(&v34);
  return LastError;
}
