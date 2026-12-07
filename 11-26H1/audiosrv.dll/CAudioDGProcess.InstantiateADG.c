/*
 * XREFs of ?InstantiateADG@CAudioDGProcess@@QEAAJXZ
 * Callers:
 *     ??0CAPOWrapperClient@@QEAA@XZ
 *     ?AudioServerInitialize_Internal@@YAJPEAXPEBGW4_AUDCLNT_SHAREMODE@@KPEBUtWAVEFORMATEX@@PEBU_GUID@@PEAUVadServerSettings@@PEAPEAGPEAUIProcessSubmixProxy@@PEAPEAX@Z
 *     ?s_adPublishApoTelemetry@@YAJPEBGU_GUID@@@Z
 *     AudioServerGetAudioStreamHandle
 *     s_adGetDeviceGraphWnfStateName
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?LaunchAndWaitForADGStartup@CAudioDGProcess@@AEAAJ_N@Z
 *     ?PrepareForADGStartup@CAudioDGProcess@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAudioDGProcess::InstantiateADG(CAudioDGProcess *this)
{
  _RTL_CRITICAL_SECTION *v2; // r14
  unsigned __int8 v3; // di
  void *v4; // rdx
  __int64 v5; // r8
  int v6; // eax
  int v7; // esi
  __int64 v8; // rcx
  int v9; // eax
  void *v10; // rdx
  __int64 v11; // r8
  struct CAudioThreadPool *v13; // rdi
  __int64 v14; // rcx
  unsigned __int64 v15; // r9
  __int64 v16; // rdx
  int v17; // eax
  unsigned __int8 v18; // [rsp+48h] [rbp-19h] BYREF
  DWORD pcbData; // [rsp+4Ch] [rbp-15h] BYREF
  int pvData; // [rsp+50h] [rbp-11h] BYREF
  _RTL_CRITICAL_SECTION *v21; // [rsp+58h] [rbp-9h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+60h] [rbp-1h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+70h] [rbp+Fh] BYREF
  void *v24; // [rsp+80h] [rbp+1Fh]
  int v25; // [rsp+88h] [rbp+27h]
  int v26; // [rsp+8Ch] [rbp+2Bh]
  unsigned __int8 *v27; // [rsp+90h] [rbp+2Fh]
  __int64 v28; // [rsp+98h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 48);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  v21 = v2;
  if ( !*((_QWORD *)this + 11) || *((_QWORD *)this + 11) == -1LL )
  {
    *((_BYTE *)this + 100) = 0;
    v3 = 0;
    pvData = 0;
    pcbData = 4;
    if ( !RegGetValueW(
            HKEY_LOCAL_MACHINE,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Audio",
            L"EnableProtectedAudioDG",
            0x18u,
            0LL,
            &pvData,
            &pcbData) )
    {
      v3 = pvData != 0;
    }
    v6 = CAudioDGProcess::PrepareForADGStartup(this, v4, v5);
    v7 = v6;
    if ( v6 < 0 )
    {
      v15 = (unsigned int)v6;
      v16 = 341LL;
    }
    else
    {
      v8 = *((_QWORD *)AudioSrvTelemetryProvider::Instance() + 1);
      if ( *(_DWORD *)v8 > 4u && *(char *)(v8 + 16) < 0 && (*(_QWORD *)(v8 + 24) & 0x80LL) == *(_QWORD *)(v8 + 24) )
      {
        v18 = v3;
        v27 = &v18;
        v28 = 1LL;
        *(_DWORD *)&EventDescriptor.Id = 184549376;
        *(_DWORD *)&EventDescriptor.Level = 4;
        EventDescriptor.Keyword = 128LL;
        UserData.Ptr = *(_QWORD *)(v8 + 8);
        UserData.Size = *(unsigned __int16 *)UserData.Ptr;
        UserData.Reserved = 2;
        v24 = &unk_1801B2FE3;
        v25 = 36;
        v26 = 1;
        pcbData = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
        EtwEventWriteTransfer(*(_QWORD *)(v8 + 32), &EventDescriptor, 0LL, 0LL, 3u, &UserData);
      }
      v9 = CAudioDGProcess::LaunchAndWaitForADGStartup(this, v3);
      v7 = v9;
      if ( v3 )
      {
        if ( v9 >= 0 )
        {
          goto LABEL_8;
        }
        if ( v9 == -2147024319 )
        {
          OutputDebugStringW(L"********************************************************************************\n");
          OutputDebugStringW(L"********************************************************************************\n");
          OutputDebugStringW(L"\n");
          OutputDebugStringW(L"\n");
          OutputDebugStringW(L"    WARNING WARNING WARNING WARNING WARNING WARNING\n");
          OutputDebugStringW(L"    WARNING WARNING WARNING WARNING WARNING WARNING\n");
          OutputDebugStringW(L"\n");
          OutputDebugStringW(L"\n");
          OutputDebugStringW(L"Launch of AudioDG.EXE as a protected process failed with STATUS_INVALID_IMAGE_HASH\n");
          OutputDebugStringW(L"\n");
          OutputDebugStringW(L"This usually means that there is a problem with PEAUTH, because an unexpected \n");
          OutputDebugStringW(L" DLL was added to the audiodg.exe process\n");
          OutputDebugStringW(L"\n");
          OutputDebugStringW(L"\n");
          OutputDebugStringW(L" To find the offending binary, please do the following:\n");
          OutputDebugStringW(L" \t1. Start Event Viewer (type eventvwr from command line\n");
          OutputDebugStringW(L" \t2. Navigate to Applications and Services Log/Microsoft/Windows/CodeIntegrity/Operational node\n");
          OutputDebugStringW(L" \t3. Check the error level events with ID 3002; you'll see the offending binary path.\n");
          OutputDebugStringW(L" The event text should read as: Code Integrity is unable to verify the image integrity of the file ...\n");
          OutputDebugStringW(L"\n");
          OutputDebugStringW(L"To get the build to boot, audiodg is being restarted outside of the protected \n");
          OutputDebugStringW(L" environment, audio will continue to function, but playback of protected \n");
          OutputDebugStringW(L" content will be disabled \n");
          OutputDebugStringW(L"\n");
          OutputDebugStringW(L" For more information, please see:\n");
          OutputDebugStringW(L"    http://dmd/wmpg/mf/cp/PMP/Lists/Protected%20Environment%20FAQ/Flat.aspx\n");
          OutputDebugStringW(L"\n");
          OutputDebugStringW(L"\n");
          OutputDebugStringW(L"********************************************************************************\n");
          OutputDebugStringW(L"********************************************************************************\n");
        }
        v17 = CAudioDGProcess::PrepareForADGStartup(this, v10, v11);
        v7 = v17;
        if ( v17 < 0 )
        {
          v15 = (unsigned int)v17;
          v16 = 404LL;
          goto LABEL_27;
        }
        v7 = CAudioDGProcess::LaunchAndWaitForADGStartup(this, v3 ^ 1u);
      }
      if ( v7 >= 0 )
      {
LABEL_8:
        if ( *((_QWORD *)this + 11) )
        {
          if ( *((_QWORD *)this + 11) != -1LL )
          {
            v13 = ThreadPool;
            v14 = (*(__int64 (__fastcall **)(struct CAudioThreadPool *, void (*)(struct _TP_CALLBACK_INSTANCE *, void *, struct _TP_WAIT *, int), CAudioDGProcess *))(*(_QWORD *)ThreadPool + 80LL))(
                    ThreadPool,
                    CAudioDGProcess::OnADGProcessTerminatedHandler,
                    this);
            *((_QWORD *)this + 16) = v14;
            if ( v14 )
            {
              (*(void (__fastcall **)(struct CAudioThreadPool *, __int64, _QWORD, _QWORD))(*(_QWORD *)v13 + 88LL))(
                v13,
                v14,
                *((_QWORD *)this + 11),
                0LL);
            }
          }
        }
        goto LABEL_9;
      }
      v15 = (unsigned int)v7;
      v16 = 407LL;
    }
LABEL_27:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v16,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\adgprocess.cpp",
      (const char *)v15);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v21);
    return (unsigned int)v7;
  }
LABEL_9:
  if ( v2 )
  {
    LeaveCriticalSection(v2);
  }
  return 0LL;
}
