/*
 * XREFs of s_ccCreateHandsfreeHidFileFromAudioId
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CWatchdogTimer@$00@@QEAA@PEBU_tlgProvider_t@@KPEBGPEAUIAudioHealthMonitor@@_N@Z
 *     ??1?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     ?AudioDeviceInterfaceGetContainerId@@YAJPEBGPEAU_GUID@@@Z
 *     ?FindSupportedHidCollection@@YAJPEAV?$CAtlList@PEAGV?$CElementTraits@PEAG@ATL@@@ATL@@PEAPEAXPEAU_HIDP_CAPS@@PEAPEAU_HIDP_PREPARSED_DATA@@@Z
 *     ?FreeNode@?$CAtlList@PEAGV?$CElementTraits@PEAG@ATL@@@ATL@@AEAAXPEAVCNode@12@@Z
 *     ?GetHidCollectionsInContainer@@YAJU_GUID@@PEAV?$CAtlList@PEAGV?$CElementTraits@PEAG@ATL@@@ATL@@@Z
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?RemoveAll@?$CAtlList@PEAGV?$CElementTraits@PEAG@ATL@@@ATL@@QEAAXXZ
 *     ?reset@?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAAXPEAV?$CWatchdogTimer@$00@@@Z
 *     memset_0
 */

__int64 __fastcall s_ccCreateHandsfreeHidFileFromAudioId(
        RPC_BINDING_HANDLE BindingHandle,
        const unsigned __int16 *a2,
        _DWORD *a3)
{
  __int64 v5; // rsi
  char v6; // r12
  _TP_TIMER **v7; // r13
  __int64 v8; // rbx
  unsigned int v9; // edi
  struct AudioSrvTelemetryProvider *v10; // rax
  _TP_TIMER **v11; // rax
  int ContainerId; // ebx
  int LastError; // eax
  HANDLE CurrentProcess; // rax
  __int64 *v15; // rdx
  __int64 v16; // rax
  void *v17; // rdi
  HANDLE hSourceHandle; // [rsp+40h] [rbp-79h] BYREF
  PHIDP_PREPARSED_DATA PreparsedData; // [rsp+48h] [rbp-71h] BYREF
  void *v21[2]; // [rsp+50h] [rbp-69h] BYREF
  struct _GUID v22; // [rsp+60h] [rbp-59h] BYREF
  __int128 v23; // [rsp+70h] [rbp-49h] BYREF
  __int64 v24; // [rsp+80h] [rbp-39h]
  __int128 v25; // [rsp+88h] [rbp-31h]
  int v26; // [rsp+98h] [rbp-21h]
  struct _HIDP_CAPS v27; // [rsp+A0h] [rbp-19h] BYREF
  unsigned int Pid; // [rsp+130h] [rbp+77h] BYREF
  HANDLE TargetHandle; // [rsp+138h] [rbp+7Fh] BYREF

  v26 = 10;
  v24 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v25 = 0LL;
  memset_0(&v27, 0, sizeof(v27));
  v5 = -1LL;
  PreparsedData = 0LL;
  hSourceHandle = (HANDLE)-1LL;
  TargetHandle = (HANDLE)-1LL;
  Pid = 0;
  v6 = 0;
  v21[0] = 0LL;
  v7 = (_TP_TIMER **)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7 )
  {
    v8 = (__int64)g_AudioHealthMonitor;
    v9 = g_AudioSrvWatchDogTimerInMs;
    v10 = AudioSrvTelemetryProvider::Instance();
    v11 = CWatchdogTimer<1>::CWatchdogTimer<1>(
            v7,
            *((_TP_TIMER **)v10 + 1),
            v9,
            (_TP_TIMER *)L"s_ccCreateHandsfreeHidFileFromAudioId",
            v8);
  }
  else
  {
    v11 = 0LL;
  }
  std::unique_ptr<CWatchdogTimer<1>>::reset(v21, v11);
  *a3 = 0;
  ContainerId = AudioDeviceInterfaceGetContainerId(a2, &v22);
  if ( ContainerId >= 0 )
  {
    ContainerId = GetHidCollectionsInContainer((__int64)&v22, (__int64)&v23);
    if ( ContainerId >= 0 )
    {
      ContainerId = FindSupportedHidCollection(&v23, &hSourceHandle, &v27, &PreparsedData);
      if ( ContainerId >= 0 )
      {
        LastError = I_RpcBindingInqLocalClientPID(BindingHandle, &Pid);
        if ( LastError )
        {
          if ( LastError <= 0 )
          {
            ContainerId = LastError;
            goto LABEL_16;
          }
LABEL_13:
          ContainerId = (unsigned __int16)LastError | 0x80070000;
          goto LABEL_16;
        }
        if ( RpcImpersonateClient(BindingHandle) )
        {
          goto LABEL_16;
        }
        v6 = 1;
        v5 = (__int64)OpenProcess(0x40u, 0, Pid);
        if ( !v5
          || (CurrentProcess = GetCurrentProcess(),
              !DuplicateHandle(CurrentProcess, hSourceHandle, (HANDLE)v5, &TargetHandle, 0xC0000000, 0, 0)) )
        {
          LastError = GetLastError();
          ContainerId = LastError;
          if ( LastError <= 0 )
          {
            goto LABEL_16;
          }
          goto LABEL_13;
        }
        ContainerId = 0;
        *a3 = (_DWORD)TargetHandle;
        TargetHandle = 0LL;
      }
    }
  }
LABEL_16:
  if ( (char *)TargetHandle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
  {
    CloseHandle(TargetHandle);
    TargetHandle = 0LL;
  }
  if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    CloseHandle((HANDLE)v5);
  }
  if ( v6 )
  {
    RpcRevertToSelf();
  }
  if ( PreparsedData )
  {
    HidD_FreePreparsedData(PreparsedData);
  }
  if ( (char *)hSourceHandle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
  {
    CloseHandle(hSourceHandle);
  }
  while ( v24 )
  {
    v15 = (__int64 *)v23;
    if ( !(_QWORD)v23 )
    {
      ATL::AtlThrowImpl(-2147467259);
    }
    v16 = *(_QWORD *)v23;
    v17 = *(void **)(v23 + 16);
    *(_QWORD *)&v23 = v16;
    if ( v16 )
    {
      *(_QWORD *)(v16 + 8) = 0LL;
    }
    else
    {
      v23 = 0uLL;
    }
    ATL::CAtlList<unsigned short *,ATL::CElementTraits<unsigned short *>>::FreeNode((__int64)&v23, v15);
    CoTaskMemFree(v17);
  }
  std::unique_ptr<CWatchdogTimer<1>>::~unique_ptr<CWatchdogTimer<1>>(v21);
  ATL::CAtlList<unsigned short *,ATL::CElementTraits<unsigned short *>>::RemoveAll((__int64 *)&v23);
  return (unsigned int)ContainerId;
}
