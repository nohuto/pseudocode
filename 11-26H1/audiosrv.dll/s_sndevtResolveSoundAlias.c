/*
 * XREFs of s_sndevtResolveSoundAlias
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CWatchdogTimer@$00@@QEAA@PEBU_tlgProvider_t@@KPEBGPEAUIAudioHealthMonitor@@_N@Z
 *     ??0?$CWatchdogTimer_Old@$00@@QEAA@PEBU_tlgProvider_t@@KPEBGPEAUIAudioHealthMonitor@@@Z
 *     ??1?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAA@XZ
 *     ??1?$unique_ptr@V?$CWatchdogTimer_Old@$00@@U?$default_delete@V?$CWatchdogTimer_Old@$00@@@std@@@std@@QEAA@XZ
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableLKDForAudio@@@details@wil@@QEAA_NXZ
 *     ?_GetSoundAlias@@YAHPEBGPEAG_KAEAKHPEAUHKEY__@@0@Z
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?reset@?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAAXPEAV?$CWatchdogTimer@$00@@@Z
 *     ?reset@?$unique_ptr@V?$CWatchdogTimer_Old@$00@@U?$default_delete@V?$CWatchdogTimer_Old@$00@@@std@@@std@@QEAAXPEAV?$CWatchdogTimer_Old@$00@@@Z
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
  _TP_TIMER **v14; // rsi
  _TP_TIMER **v15; // rax
  unsigned int v16; // edi
  struct AudioSrvTelemetryProvider *v17; // rax
  unsigned int LastError; // edi
  int v19; // r15d
  int v20; // esi
  __int64 v21; // r8
  unsigned __int16 *v22; // rcx
  int SoundAlias; // ebx
  __int64 v24; // rax
  size_t v25; // rsi
  wchar_t *v26; // rax
  HANDLE v27; // rbx
  HANDLE CurrentProcess; // rax
  HANDLE v29; // rcx
  int dwCreationDisposition; // [rsp+20h] [rbp-E0h]
  char v32; // [rsp+44h] [rbp-BCh]
  unsigned int Pid; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int dwLowDateTime; // [rsp+4Ch] [rbp-B4h] BYREF
  HKEY phkResult; // [rsp+50h] [rbp-B0h] BYREF
  RPC_BINDING_HANDLE Binding; // [rsp+58h] [rbp-A8h]
  unsigned __int16 *v37; // [rsp+60h] [rbp-A0h]
  HANDLE hObject; // [rsp+68h] [rbp-98h]
  void *v39; // [rsp+70h] [rbp-90h] BYREF
  void *v40; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int16 *v41; // [rsp+80h] [rbp-80h]
  WCHAR FileName[264]; // [rsp+90h] [rbp-70h] BYREF

  v6.dwLowDateTime = a4;
  v7 = BindingHandle;
  v41 = a3;
  v37 = a2;
  Binding = BindingHandle;
  v32 = a4;
  phkResult = 0LL;
  memset_0(FileName, 0, 0x208uLL);
  dwLowDateTime = v6.dwLowDateTime;
  v8 = 0LL;
  hObject = 0LL;
  v9 = 0;
  Pid = 0;
  v40 = 0LL;
  v39 = 0LL;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnableLKDForAudio>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_EnableLKDForAudio>::GetImpl'::`2'::impl) )
  {
    v10 = (_TP_TIMER **)operator new[](0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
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
              *(_TP_TIMER **)&v6);
      LOBYTE(v6.dwLowDateTime) = v32;
      v7 = Binding;
    }
    std::unique_ptr<CWatchdogTimer<1>>::reset(&v40, v11);
  }
  else
  {
    v14 = (_TP_TIMER **)operator new[](0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
    v15 = 0LL;
    if ( v14 )
    {
      v6 = g_AudioHealthMonitor;
      v16 = g_AudioSrvWatchDogTimerInMs;
      v17 = AudioSrvTelemetryProvider::Instance();
      v15 = CWatchdogTimer_Old<1>::CWatchdogTimer_Old<1>(
              v14,
              *((_TP_TIMER **)v17 + 1),
              v16,
              (_TP_TIMER *)L"s_sndevtResolveSoundAlias",
              *(_TP_TIMER **)&v6);
      LOBYTE(v6.dwLowDateTime) = v32;
      v7 = Binding;
    }
    std::unique_ptr<CWatchdogTimer_Old<1>>::reset(&v39, v15);
  }
  if ( !v37 )
  {
    LastError = -2147418096;
LABEL_10:
    v19 = 0;
    goto LABEL_30;
  }
  if ( !lpTargetHandle )
  {
    if ( !a6 )
    {
      LastError = -2147418096;
      goto LABEL_62;
    }
    goto LABEL_15;
  }
  *lpTargetHandle = (HANDLE)-1LL;
  if ( a6 )
  {
LABEL_15:
    *a6 = 0LL;
  }
  LastError = RpcImpersonateClient(v7);
  if ( LastError )
  {
    goto LABEL_10;
  }
LABEL_17:
  v20 = v6.dwLowDateTime & 2;
  while ( 1 )
  {
    FileName[0] = 0;
    LastError = RegOpenCurrentUser(1u, &phkResult);
    if ( LastError )
    {
      goto LABEL_29;
    }
    v22 = v37;
    if ( v9 )
    {
      v22 = szSystemDefaultSound;
    }
    SoundAlias = _GetSoundAlias(v22, FileName, v21, &dwLowDateTime, dwCreationDisposition, phkResult, v41);
    RegCloseKey(phkResult);
    if ( !SoundAlias )
    {
      LOBYTE(v6.dwLowDateTime) = v32;
      if ( (v32 & 2) == 0 && v9 != 1 )
      {
        v9 = 1;
        goto LABEL_17;
      }
      LastError = 1168;
      goto LABEL_29;
    }
    if ( !FileName[0] )
    {
      if ( v20 || v9 == 1 )
      {
        LastError = 2;
LABEL_29:
        v19 = 1;
        goto LABEL_30;
      }
      goto LABEL_40;
    }
    if ( !lpTargetHandle )
    {
      goto LABEL_29;
    }
    hObject = CreateFileW(FileName, 0x80000000, 3u, 0LL, 3u, 0x60000080u, 0LL);
    v27 = hObject;
    if ( hObject != (HANDLE)-1LL )
    {
      break;
    }
    if ( v20 || v9 == 1 )
    {
      LastError = GetLastError();
      goto LABEL_29;
    }
LABEL_40:
    v9 = 1;
  }
  LastError = I_RpcBindingInqLocalClientPID(Binding, &Pid);
  if ( LastError )
  {
    goto LABEL_29;
  }
  v8 = (char *)OpenProcess(0x40u, 0, Pid);
  LastError = RpcRevertToSelf();
  if ( LastError )
  {
    goto LABEL_29;
  }
  v19 = 0;
  if ( !v8
    || (CurrentProcess = GetCurrentProcess(), !DuplicateHandle(CurrentProcess, v27, v8, lpTargetHandle, 0, 0, 2u)) )
  {
    LastError = GetLastError();
  }
LABEL_30:
  if ( a6 )
  {
    v24 = -1LL;
    do
    {
      ++v24;
    }
    while ( FileName[v24] );
    v25 = 2 * v24 + 2;
    v26 = (wchar_t *)MIDL_user_allocate(v25);
    *a6 = v26;
    if ( v26 )
    {
      StringCbCopyExW(v26, v25, FileName, 0LL, 0LL, 0x600u);
      if ( LastError )
      {
        goto LABEL_51;
      }
    }
    else if ( LastError )
    {
      LastError = 14;
LABEL_51:
      if ( lpTargetHandle )
      {
        v29 = *lpTargetHandle;
        if ( *lpTargetHandle && v29 != (HANDLE)-1LL )
        {
          CloseHandle(v29);
        }
        *lpTargetHandle = (HANDLE)-1LL;
      }
    }
  }
  if ( v19 == 1 )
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
LABEL_62:
  std::unique_ptr<CWatchdogTimer_Old<1>>::~unique_ptr<CWatchdogTimer_Old<1>>(&v39);
  std::unique_ptr<CWatchdogTimer<1>>::~unique_ptr<CWatchdogTimer<1>>(&v40);
  return LastError;
}
