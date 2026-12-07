/*
 * XREFs of ?RpcGetProcess@CApplicationManager@@QEAAJPEAXPEAPEAVCProcess@@@Z
 * Callers:
 *     ?GetAccessibilityAudioMonoMixState@CWindowsPolicyManager@@UEAAHXZ
 *     ?HasAccessibilityAudioStateChanged@CWindowsPolicyManager@@UEAA?AW4AccessibilityStateChange@@XZ
 *     ?RpcGetProcess@CWindowsPolicyManager@@UEAAJPEAXPEAPEAUIAudioProcess@@@Z
 *     ?RpcRegisterAudioStateMonitor@CWindowsPolicyManager@@UEAAJPEAXPEAW4AUDIO_DIRECTION@@PEAW4_AUDIO_STREAM_CATEGORY@@PEBGPEA_K@Z
 *     ?RpcUnregisterAudioStateMonitor@CWindowsPolicyManager@@UEAAJPEAXPEA_K@Z
 *     PbmCastingAppStateChanged
 *     PbmGetSoundLevel
 *     PbmIsPlaying
 *     PbmPlayToStreamStateChanged
 *     PbmRegisterAppClosureNotification
 *     PbmRegisterAppManagerNotification
 *     PbmRegisterPlaybackManagerNotifications
 *     PbmSetScreenReaderState
 *     PbmSetSmtcSubscriptionState
 *     PbmUnregisterAppClosureNotification
 *     PbmUnregisterAppManagerNotification
 *     PbmUnregisterPlaybackManagerNotifications
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ??0CProcess@@QEAA@XZ
 *     ??1?$com_ptr_t@VCProcess@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?RtlFreeSid@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?AppModelPolicy_GetPolicy_Internal@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValue@@PEAU_PS_PKG_CLAIM@@PEA_K@Z
 *     ?AudPolicyLogError@@YAXPEBDHJ@Z
 *     ?GetFreeNode@?$CAtlList@PEAVCProcess@@V?$CElementTraits@PEAVCProcess@@@ATL@@@ATL@@AEAAXXZ
 *     ?GetProcessAppId@CallerIdentity@@YAJPEAXPEAPEAG@Z
 *     ?GetTokenInformation@@YAKPEAXPEAPEAGPEAK12@Z
 *     ?ReadBackgroundAudioPlaybackCapability@CApplicationManager@@QEAAJPEAXPEAH1@Z
 *     ?ReadBackgroundAudioTaskCapability@CApplicationManager@@QEAAJPEAXPEAH1@Z
 *     ?ReadBackgroundMediaRecordingCapability@CApplicationManager@@QEAAJPEAXPEAH@Z
 *     ?ReadUserSigninSupportCapability@CApplicationManager@@QEAAJPEAXPEAH@Z
 *     ?ReadVoipCallCapability@CApplicationManager@@QEAAJPEAXPEAH@Z
 *     ?Register@CApplicationManager@@IEAAJPEAVCProcess@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAudioProcess@@UIAudioProcessInternal@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z
 *     ?RuntimeClassInitialize@CProcess@@QEAAJPEAXKKPEBG1_K1H1HHHHHHHH_NHH@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     ?Unregister@CApplicationManager@@IEAAJPEAVCProcess@@@Z
 *     __security_check_cookie
 *     GetAssignedAccessTypeForUser
 *     memset_0
 *     wil::details::lambda_call__lambda_b81de5b61ed7f5026c21787e1275f92e___::reset
 */

// Hidden C++ exception states: #wind=18
__int64 __fastcall CApplicationManager::RpcGetProcess(CApplicationManager *this, void *a2, struct CProcess **a3)
{
  struct CProcess **v3; // rsi
  CApplicationManager *v5; // r13
  int v6; // r12d
  RPC_STATUS v7; // eax
  unsigned int v8; // ebx
  unsigned int v9; // ebx
  _QWORD *v10; // rax
  signed __int32 *v11; // rdx
  signed __int32 i; // eax
  _RTL_CRITICAL_SECTION *v14; // r14
  unsigned int v15; // ebx
  _QWORD *v16; // rcx
  signed __int32 *v17; // rdx
  signed __int32 j; // eax
  unsigned __int32 v19; // eax
  HANDLE CurrentThread; // rax
  const char *v21; // r9
  unsigned int v22; // eax
  char *v23; // r15
  __int64 v24; // rdx
  __int64 v25; // rcx
  _WORD *v26; // rsi
  void *v27; // r14
  void *v28; // rbx
  int InformationProcess; // eax
  unsigned __int16 *v30; // rax
  unsigned __int16 *v31; // rdi
  __int64 v32; // rdx
  __int64 v33; // rcx
  int v34; // edi
  unsigned __int16 **v35; // r8
  _WORD *v36; // rdi
  _WORD *v37; // rax
  void *v38; // rcx
  signed __int32 v39; // eax
  bool v40; // bl
  LONG v41; // eax
  bool v42; // sf
  HLOCAL v43; // rdi
  __int64 v44; // rdx
  CApplicationManager *v45; // rcx
  const char *v46; // r9
  PSID *v47; // rbx
  const char *v48; // r9
  unsigned int v49; // r12d
  unsigned int LastError; // ebx
  signed __int32 v51; // eax
  bool v52; // sf
  signed __int32 v53; // eax
  bool v54; // sf
  struct CProcess *v55; // rcx
  CProcess *v56; // rax
  struct CProcess *v57; // rbx
  int v58; // eax
  volatile int *v59; // rdx
  int v60; // eax
  RTL_SRWLOCK *v61; // rbx
  PUCHAR *v62; // rcx
  PUCHAR v63; // rax
  volatile int *v64; // rdx
  __int64 v65; // rax
  HANDLE v66; // rdi
  const char *v67; // r9
  unsigned int v68; // ebx
  HANDLE v69; // rax
  const char *v70; // r9
  DWORD v71; // ebx
  NTSTATUS v72; // eax
  unsigned int v73; // eax
  unsigned __int32 PackageClaims; // eax
  CApplicationManager *v75; // rcx
  unsigned int v76; // eax
  CApplicationManager *v77; // rcx
  int v78; // edi
  __int64 v79; // rdx
  CApplicationManager *v80; // rcx
  CApplicationManager *v81; // rcx
  HLOCAL v82; // rdi
  DWORD v83; // ebx
  const char *v84; // r9
  int v85; // eax
  const char *v86; // r9
  ATL::CAtlException *v87; // rbx
  __int64 v88; // [rsp+0h] [rbp-338h] BYREF
  PDWORD ReturnLength; // [rsp+20h] [rbp-318h]
  DWORD v90; // [rsp+90h] [rbp-2A8h]
  char v91; // [rsp+B0h] [rbp-288h] BYREF
  char v92; // [rsp+B1h] [rbp-287h]
  struct CProcess *v93; // [rsp+B8h] [rbp-280h] BYREF
  bool v94; // [rsp+C0h] [rbp-278h]
  HANDLE TokenHandle; // [rsp+C8h] [rbp-270h] BYREF
  HLOCAL v96; // [rsp+D0h] [rbp-268h] BYREF
  LPVOID pv; // [rsp+D8h] [rbp-260h] BYREF
  int v98; // [rsp+E0h] [rbp-258h] BYREF
  HANDLE hObject; // [rsp+E8h] [rbp-250h] BYREF
  LPVOID v100; // [rsp+F0h] [rbp-248h] BYREF
  UINT32 packageFamilyNameLength; // [rsp+F8h] [rbp-240h] BYREF
  HLOCAL v102; // [rsp+100h] [rbp-238h] BYREF
  _RTL_CRITICAL_SECTION *v103; // [rsp+108h] [rbp-230h] BYREF
  char *v104; // [rsp+110h] [rbp-228h] BYREF
  ULONG ProcessInformationLength[2]; // [rsp+118h] [rbp-220h] BYREF
  _WORD *v106; // [rsp+120h] [rbp-218h] BYREF
  unsigned int Pid; // [rsp+128h] [rbp-210h] BYREF
  int v108; // [rsp+12Ch] [rbp-20Ch] BYREF
  HLOCAL hMem; // [rsp+130h] [rbp-208h] BYREF
  unsigned int v110; // [rsp+138h] [rbp-200h] BYREF
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+140h] [rbp-1F8h]
  UINT32 packageRelativeApplicationIdLength; // [rsp+148h] [rbp-1F0h] BYREF
  PCWSTR applicationUserModelId; // [rsp+150h] [rbp-1E8h] BYREF
  PUCHAR SidSubAuthorityCount; // [rsp+158h] [rbp-1E0h]
  int TokenInformation; // [rsp+160h] [rbp-1D8h] BYREF
  BOOL HasCapability; // [rsp+164h] [rbp-1D4h] BYREF
  int v117; // [rsp+168h] [rbp-1D0h] BYREF
  unsigned int v118; // [rsp+16Ch] [rbp-1CCh] BYREF
  int v119; // [rsp+170h] [rbp-1C8h] BYREF
  unsigned int v120; // [rsp+174h] [rbp-1C4h]
  PSRWLOCK v121; // [rsp+178h] [rbp-1C0h]
  DWORD v122; // [rsp+180h] [rbp-1B8h] BYREF
  PSRWLOCK SRWLock; // [rsp+188h] [rbp-1B0h]
  unsigned __int64 HostId; // [rsp+190h] [rbp-1A8h] BYREF
  struct CProcess **v125; // [rsp+198h] [rbp-1A0h]
  void *v126; // [rsp+1A0h] [rbp-198h]
  CApplicationManager *v127; // [rsp+1A8h] [rbp-190h]
  struct CProcess **v128; // [rsp+1B0h] [rbp-188h]
  CProcess *v129; // [rsp+1B8h] [rbp-180h]
  ATL::CAtlException *v130[3]; // [rsp+1C0h] [rbp-178h] BYREF
  char v131; // [rsp+1D8h] [rbp-160h]
  WCHAR packageFamilyName[2]; // [rsp+1E0h] [rbp-158h] BYREF
  char v133[140]; // [rsp+1E4h] [rbp-154h] BYREF
  WCHAR packageRelativeApplicationId[2]; // [rsp+270h] [rbp-C8h] BYREF
  char v135[140]; // [rsp+274h] [rbp-C4h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+338h] [rbp+0h]

  v3 = a3;
  v125 = a3;
  v128 = a3;
  v5 = g_ApplicationManager;
  v127 = g_ApplicationManager;
  v6 = 0;
  *a3 = 0LL;
  Pid = 0;
  v7 = I_RpcBindingInqLocalClientPID(a2, &Pid);
  v8 = v7;
  if ( v7 > 0 )
  {
    v8 = (unsigned __int16)v7 | 0x80070000;
  }
  if ( (v8 & 0x80000000) != 0 )
  {
    if ( v8 == -2147023171 )
    {
      return 2147944125LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      781LL,
      (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\applicationmanager.cpp",
      (const char *)v8);
    return v8;
  }
  v9 = Pid;
  v93 = 0LL;
  SRWLock = (PSRWLOCK)((char *)v5 + 120);
  AcquireSRWLockShared((PSRWLOCK)v5 + 15);
  v10 = (_QWORD *)*((_QWORD *)v5 + 16);
  while ( v10 )
  {
    v11 = (signed __int32 *)v10[2];
    v10 = (_QWORD *)*v10;
    if ( !v11[104] && v11[40] == v9 )
    {
      for ( i = v11[5]; i != 0x7FFFFFFF; i = v11[5] )
      {
        if ( i == _InterlockedCompareExchange(v11 + 5, i + 1, i) )
        {
          break;
        }
      }
      v93 = (struct CProcess *)v11;
      break;
    }
  }
  if ( v5 != (CApplicationManager *)-120LL )
  {
    ReleaseSRWLockShared((PSRWLOCK)v5 + 15);
  }
  if ( v93 )
  {
    goto LABEL_14;
  }
  v14 = (_RTL_CRITICAL_SECTION *)((char *)v5 + 32);
  lpCriticalSection = (LPCRITICAL_SECTION)((char *)v5 + 32);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)v5 + 32));
  v103 = (_RTL_CRITICAL_SECTION *)((char *)v5 + 32);
  v15 = Pid;
  v93 = 0LL;
  AcquireSRWLockShared((PSRWLOCK)v5 + 15);
  v16 = (_QWORD *)*((_QWORD *)v5 + 16);
  while ( v16 )
  {
    v17 = (signed __int32 *)v16[2];
    v16 = (_QWORD *)*v16;
    if ( !v17[104] && v17[40] == v15 )
    {
      for ( j = v17[5]; j != 0x7FFFFFFF; j = v17[5] )
      {
        if ( j == _InterlockedCompareExchange(v17 + 5, j + 1, j) )
        {
          break;
        }
      }
      v93 = (struct CProcess *)v17;
      break;
    }
  }
  if ( v5 != (CApplicationManager *)-120LL )
  {
    ReleaseSRWLockShared((PSRWLOCK)v5 + 15);
  }
  if ( v93 )
  {
    goto LABEL_55;
  }
  v19 = RpcImpersonateClient(a2);
  if ( v19 )
  {
    v68 = wil::details::in1diag3::Return_Win32(
            retaddr,
            798LL,
            (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\applicationmanager.cpp",
            (const char *)v19);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v103);
    wil::com_ptr_t<CProcess,wil::err_returncode_policy>::~com_ptr_t<CProcess,wil::err_returncode_policy>((volatile signed __int32 **)&v93);
    return v68;
  }
  v92 = 1;
  TokenHandle = 0LL;
  CurrentThread = GetCurrentThread();
  if ( !OpenThreadToken(CurrentThread, 8u, 1, &TokenHandle) )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x322,
                  (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\applicationmanager.cpp",
                  v21);
    goto LABEL_108;
  }
  v110 = 0;
  v118 = 0;
  v96 = 0LL;
  v102 = 0LL;
  v22 = GetTokenInformation(TokenHandle, &v102, &v110, &v96, &v118);
  if ( v22 )
  {
    LastError = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  808LL,
                  (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\applicationmanager.cpp",
                  (const char *)v22);
    goto LABEL_107;
  }
  v23 = (char *)OpenProcess(0x101000u, 0, Pid);
  v104 = v23;
  if ( !v23 && GetLastError() == 5 )
  {
    v69 = OpenProcess(0x100400u, 0, Pid);
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      (void **)&v104,
      v69);
    v23 = v104;
    if ( (unsigned __int64)(v104 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
    {
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0x338,
        (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\applicationmanager.cpp",
        v70);
    }
  }
  LODWORD(v121) = 0;
  TokenInformation = 0;
  v122 = 0;
  if ( GetTokenInformation(TokenHandle, TokenUIAccess, &TokenInformation, 4u, &v122) )
  {
    LODWORD(v121) = TokenInformation != 0;
  }
  HostId = -1LL;
  v26 = 0LL;
  v106 = 0LL;
  v27 = 0LL;
  v100 = 0LL;
  ProcessInformationLength[0] = 0;
  hMem = 0LL;
  v28 = 0LL;
  pv = 0LL;
  applicationUserModelId = 0LL;
  if ( v23 )
  {
    InformationProcess = NtQueryInformationProcess(v23, ProcessImageFileName, 0LL, 0, ProcessInformationLength);
    if ( (int)(InformationProcess + 0x80000000) >= 0 && InformationProcess != -1073741820 )
    {
LABEL_62:
      RtlSetLastWin32ErrorAndNtStatusFromNtStatus(InformationProcess);
      v39 = GetLastError();
      v34 = v39;
      if ( v39 > 0 )
      {
        v34 = (unsigned __int16)v39 | 0x80070000;
      }
LABEL_64:
      CoTaskMemFree(v28);
      CoTaskMemFree(0LL);
      LocalFree(hMem);
      if ( v34 >= 0 )
      {
        goto LABEL_65;
      }
LABEL_44:
      AudPolicyLogError("GetProcessModuleNameAndAppId", 349, v34);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        846LL,
        (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\applicationmanager.cpp",
        (const char *)(unsigned int)v34);
      if ( (unsigned __int64)(v23 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      {
        CloseHandle(v23);
      }
      if ( v96 )
      {
        LocalFree(v96);
      }
      if ( v102 )
      {
        LocalFree(v102);
      }
      if ( (char *)TokenHandle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      {
        CloseHandle(TokenHandle);
      }
      RpcRevertToSelf();
      if ( lpCriticalSection )
      {
        LeaveCriticalSection(lpCriticalSection);
      }
      wil::com_ptr_t<CProcess,wil::err_returncode_policy>::~com_ptr_t<CProcess,wil::err_returncode_policy>((volatile signed __int32 **)&v93);
      return (unsigned int)v34;
    }
    v30 = (unsigned __int16 *)LocalAlloc(0x40u, ProcessInformationLength[0]);
    v31 = v30;
    hMem = v30;
    if ( !v30 )
    {
      v34 = -2147024882;
      CoTaskMemFree(0LL);
      v38 = 0LL;
      goto LABEL_43;
    }
    InformationProcess = NtQueryInformationProcess(
                           v23,
                           ProcessImageFileName,
                           v30,
                           ProcessInformationLength[0],
                           ProcessInformationLength);
    if ( InformationProcess < 0 )
    {
      goto LABEL_62;
    }
    v34 = _AllocStringWorker<CTCoAllocPolicy>(
            v33,
            v32,
            *((_BYTE **)v31 + 1),
            (unsigned __int64)v31[1] >> 1,
            (int)ReturnLength,
            &pv);
    if ( v34 < 0 )
    {
LABEL_250:
      v28 = pv;
      goto LABEL_64;
    }
    if ( pv )
    {
      goto LABEL_39;
    }
  }
  v34 = _AllocString<CTCoAllocPolicy>(v25, v24, byte_180057D4C, &pv);
  if ( v34 < 0 )
  {
    goto LABEL_250;
  }
LABEL_39:
  CallerIdentity::GetProcessAppId((CallerIdentity *)v23, &applicationUserModelId, v35);
  v36 = applicationUserModelId;
  if ( !applicationUserModelId )
  {
    SidSubAuthorityCount = 0LL;
    if ( !is_mul_ok(1uLL, 2uLL) )
    {
      v34 = -2147024362;
      CoTaskMemFree(pv);
      v38 = 0LL;
      goto LABEL_43;
    }
    v37 = CoTaskMemAlloc(2uLL);
    v100 = v37;
    if ( !v37 )
    {
      v34 = -2147024882;
      CoTaskMemFree(pv);
      v38 = v100;
LABEL_43:
      CoTaskMemFree(v38);
      LocalFree(hMem);
      goto LABEL_44;
    }
    *v37 = 0;
    v36 = v100;
  }
  v27 = pv;
  v100 = pv;
  v26 = v36;
  v106 = v36;
  CoTaskMemFree(0LL);
  CoTaskMemFree(0LL);
  LocalFree(hMem);
LABEL_65:
  v98 = 0;
  hObject = 0LL;
  pv = 0LL;
  hMem = 0LL;
  if ( (int)AppModelPolicy_GetPolicy_Internal(
              (void *)0xFFFFFFFFFFFFFFFALL,
              1,
              &v98,
              (_PS_PKG_CLAIM *)&hMem,
              (unsigned __int64 *)&pv) < 0
    || (LODWORD(hMem) = 1, (unsigned int)(v98 - 65537) > 1) )
  {
    LODWORD(hMem) = 0;
  }
  v98 = 0;
  pv = 0LL;
  applicationUserModelId = 0LL;
  v40 = (int)AppModelPolicy_GetPolicy_Internal(
               (void *)0xFFFFFFFFFFFFFFFALL,
               14,
               &v98,
               (_PS_PKG_CLAIM *)&applicationUserModelId,
               (unsigned __int64 *)&pv) >= 0
     && v98 == 917505;
  v94 = v40;
  LODWORD(applicationUserModelId) = 0;
  v108 = 0;
  v98 = 0;
  v117 = 0;
  v119 = 0;
  LOBYTE(v120) = 0;
  if ( *v26 )
  {
    v66 = hObject;
    if ( hObject && hObject != (HANDLE)-1LL )
    {
      v71 = GetLastError();
      CloseHandle(v66);
      SetLastError(v71);
      v40 = v94;
    }
    hObject = 0LL;
    if ( !OpenProcessToken(v23, 8u, &hObject) )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x36A,
                    (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\applicationmanager.cpp",
                    v67);
      if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      {
        CloseHandle(hObject);
      }
      CoTaskMemFree(v26);
      if ( v27 )
      {
        CoTaskMemFree(v27);
      }
      if ( (unsigned __int64)(v23 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      {
        CloseHandle(v23);
      }
      if ( v96 )
      {
        LocalFree(v96);
      }
      if ( v102 )
      {
        LocalFree(v102);
      }
      if ( (char *)TokenHandle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      {
        CloseHandle(TokenHandle);
      }
      RpcRevertToSelf();
      goto LABEL_195;
    }
    v72 = RtlQueryTokenHostIdAsUlong64(hObject, &HostId);
    if ( v72 < 0 )
    {
      v73 = wil::details::in1diag3::Return_NtStatus(
              retaddr,
              (void *)0x36B,
              (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\applicationmanager.cpp",
              (const char *)(unsigned int)v72);
LABEL_258:
      LastError = v73;
      goto LABEL_106;
    }
  }
  if ( v40 && v110 )
  {
    pv = 0LL;
    PackageClaims = RtlQueryPackageClaims(
                      (HANDLE)0xFFFFFFFFFFFFFFFALL,
                      0LL,
                      0LL,
                      0LL,
                      0LL,
                      0LL,
                      (PPS_PKG_CLAIM)&pv,
                      0LL);
    if ( PackageClaims )
    {
      LastError = wil::details::in1diag3::Return_Win32(
                    retaddr,
                    882LL,
                    (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\applicationmanager.cpp",
                    (const char *)PackageClaims);
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&hObject);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v106);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v100);
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v104);
      goto LABEL_107;
    }
    v76 = (unsigned int)pv >> 4;
    LOBYTE(v76) = ((unsigned __int8)pv & 0x10) != 0;
    v120 = v76;
    v78 = CApplicationManager::ReadVoipCallCapability(v75, -6LL, (int *)&applicationUserModelId);
    if ( v78 < 0 )
    {
      v79 = 887LL;
LABEL_264:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v79,
        (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\applicationmanager.cpp",
        (const char *)(unsigned int)v78);
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&hObject);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v106);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v100);
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v104);
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v96);
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v102);
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&TokenHandle);
      wil::details::lambda_call__lambda_b81de5b61ed7f5026c21787e1275f92e___::reset((__int64)&v91);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v103);
      wil::com_ptr_t<CProcess,wil::err_returncode_policy>::~com_ptr_t<CProcess,wil::err_returncode_policy>((volatile signed __int32 **)&v93);
      return (unsigned int)v78;
    }
    v78 = CApplicationManager::ReadBackgroundAudioPlaybackCapability(v77, -6LL, &v108, &v98);
    if ( v78 < 0 )
    {
      v79 = 892LL;
      goto LABEL_264;
    }
    v78 = CApplicationManager::ReadBackgroundMediaRecordingCapability(v80, -6LL, &v117);
    if ( v78 < 0 )
    {
      v79 = 896LL;
      goto LABEL_264;
    }
    v78 = CApplicationManager::ReadUserSigninSupportCapability(v81, -6LL, &v119);
    if ( v78 < 0 )
    {
      v79 = 900LL;
      goto LABEL_264;
    }
  }
  if ( !v96 )
  {
    *(_DWORD *)packageFamilyName = 0;
    memset_0(v133, 0, 0x7EuLL);
    *(_DWORD *)packageRelativeApplicationId = 0;
    memset_0(v135, 0, 0x80uLL);
    packageFamilyNameLength = 65;
    packageRelativeApplicationIdLength = 66;
    v41 = ParseApplicationUserModelId(
            v26,
            &packageFamilyNameLength,
            packageFamilyName,
            &packageRelativeApplicationIdLength,
            packageRelativeApplicationId);
    v42 = v41 < 0;
    if ( v41 > 0 )
    {
      v42 = 1;
    }
    if ( !v42 )
    {
      pv = 0LL;
      if ( (int)AppContainerDeriveSidFromMoniker((__int64)packageFamilyName, (__int64)&pv) >= 0 )
      {
        v82 = v96;
        if ( v96 )
        {
          v83 = GetLastError();
          LocalFree(v82);
          SetLastError(v83);
          v40 = v94;
        }
        v96 = 0LL;
        if ( !ConvertSidToStringSidW(pv, (LPWSTR *)&v96) )
        {
          LastError = wil::details::in1diag3::Return_GetLastError(
                        retaddr,
                        (void *)0x393,
                        (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\applicationmanager.cpp",
                        v84);
          wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * RtlFreeSid(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * RtlFreeSid(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&pv);
          goto LABEL_106;
        }
      }
      wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * RtlFreeSid(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * RtlFreeSid(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&pv);
    }
  }
  v92 = 0;
  RpcRevertToSelf();
  ProcessInformationLength[0] = 0;
  v43 = v102;
  packageRelativeApplicationIdLength = (int)GetAssignedAccessTypeForUser(
                                              (unsigned __int16 *)v102,
                                              v44,
                                              (enum Windows::Internal::AssignedAccess::AssignedAccessType *)ProcessInformationLength) >= 0
                                    && ProcessInformationLength[0] == 1;
  if ( !v40 || v108 )
  {
    v108 = 1;
  }
  else
  {
    v85 = CApplicationManager::ReadBackgroundAudioTaskCapability(v45, hObject, &v108, &v98);
    LastError = v85;
    if ( v85 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        937LL,
        (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\applicationmanager.cpp",
        (const char *)(unsigned int)v85);
      goto LABEL_106;
    }
  }
  HasCapability = 0;
  if ( v110 && !CheckTokenCapability(TokenHandle, *((PSID *)v5 + 2), &HasCapability) )
  {
    v73 = wil::details::in1diag3::Return_GetLastError(
            retaddr,
            (void *)0x3B5,
            (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\applicationmanager.cpp",
            v86);
    goto LABEL_258;
  }
  ProcessInformationLength[0] = 0;
  GetTokenInformation(TokenHandle, TokenIntegrityLevel, 0LL, 0, ProcessInformationLength);
  if ( GetLastError() != 122 )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x3BD,
                  (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\applicationmanager.cpp",
                  v46);
    if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    {
      CloseHandle(hObject);
    }
    CoTaskMemFree(v26);
    if ( v27 )
    {
      CoTaskMemFree(v27);
    }
    if ( (unsigned __int64)(v23 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      CloseHandle(v23);
    }
    if ( v96 )
    {
      LocalFree(v96);
    }
    if ( v43 )
    {
      LocalFree(v43);
    }
    if ( (char *)TokenHandle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    {
      CloseHandle(TokenHandle);
    }
LABEL_195:
    if ( lpCriticalSection )
    {
      LeaveCriticalSection(lpCriticalSection);
    }
    goto LABEL_109;
  }
  v47 = (PSID *)LocalAlloc(0x40u, ProcessInformationLength[0]);
  pv = v47;
  if ( !v47 )
  {
    LastError = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      960LL,
      (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\applicationmanager.cpp",
      (const char *)0x8007000ELL);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&pv);
LABEL_106:
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&hObject);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v106);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v100);
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v104);
LABEL_107:
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v96);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v102);
LABEL_108:
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&TokenHandle);
    wil::details::lambda_call__lambda_b81de5b61ed7f5026c21787e1275f92e___::reset((__int64)&v91);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v103);
LABEL_109:
    wil::com_ptr_t<CProcess,wil::err_returncode_policy>::~com_ptr_t<CProcess,wil::err_returncode_policy>((volatile signed __int32 **)&v93);
    return LastError;
  }
  if ( !GetTokenInformation(
          TokenHandle,
          TokenIntegrityLevel,
          v47,
          ProcessInformationLength[0],
          ProcessInformationLength) )
  {
    v49 = wil::details::in1diag3::Return_GetLastError(
            retaddr,
            (void *)0x3C2,
            (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\applicationmanager.cpp",
            v48);
    LocalFree(v47);
    if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    {
      CloseHandle(hObject);
    }
    CoTaskMemFree(v26);
    if ( v27 )
    {
      CoTaskMemFree(v27);
    }
    if ( (unsigned __int64)(v23 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      CloseHandle(v23);
    }
    if ( v96 )
    {
      LocalFree(v96);
    }
    if ( v43 )
    {
      LocalFree(v43);
    }
    if ( (char *)TokenHandle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    {
      CloseHandle(TokenHandle);
    }
    if ( lpCriticalSection )
    {
      LeaveCriticalSection(lpCriticalSection);
    }
    if ( v93 )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAudioProcess,IAudioProcessInternal>::Release((volatile signed __int32 *)v93);
    }
    return v49;
  }
  SidSubAuthorityCount = GetSidSubAuthorityCount(*v47);
  v51 = GetLastError();
  packageFamilyNameLength = v51;
  v52 = v51 < 0;
  if ( v51 > 0 )
  {
    v51 = (unsigned __int16)v51 | 0x80070000;
    packageFamilyNameLength = v51;
    v52 = v51 < 0;
  }
  if ( v52 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      967LL,
      (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\applicationmanager.cpp",
      (const char *)(unsigned int)v51);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&pv);
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&hObject);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v106);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v100);
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v104);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v96);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v102);
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&TokenHandle);
    wil::details::lambda_call__lambda_b81de5b61ed7f5026c21787e1275f92e___::reset((__int64)&v91);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v103);
    wil::com_ptr_t<CProcess,wil::err_returncode_policy>::~com_ptr_t<CProcess,wil::err_returncode_policy>((volatile signed __int32 **)&v93);
    return packageFamilyNameLength;
  }
  if ( SidSubAuthorityCount && *SidSubAuthorityCount )
  {
    LODWORD(pv) = *GetSidSubAuthority(*v47, (unsigned __int8)(*SidSubAuthorityCount - 1));
    v53 = GetLastError();
    packageFamilyNameLength = v53;
    v54 = v53 < 0;
    if ( v53 > 0 )
    {
      v53 = (unsigned __int16)v53 | 0x80070000;
      packageFamilyNameLength = v53;
      v54 = v53 < 0;
    }
    if ( v54 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        973LL,
        (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\applicationmanager.cpp",
        (const char *)(unsigned int)v53);
      LocalFree(v47);
      if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      {
        CloseHandle(hObject);
      }
      CoTaskMemFree(v26);
      if ( v27 )
      {
        CoTaskMemFree(v27);
      }
      if ( (unsigned __int64)(v23 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      {
        CloseHandle(v23);
      }
      if ( v96 )
      {
        LocalFree(v96);
      }
      if ( v43 )
      {
        LocalFree(v43);
      }
      if ( (char *)TokenHandle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      {
        CloseHandle(TokenHandle);
      }
      if ( lpCriticalSection )
      {
        LeaveCriticalSection(lpCriticalSection);
      }
      wil::com_ptr_t<CProcess,wil::err_returncode_policy>::~com_ptr_t<CProcess,wil::err_returncode_policy>((volatile signed __int32 **)&v93);
      return packageFamilyNameLength;
    }
    else
    {
      LODWORD(pv) = (unsigned int)pv < 0x2000;
      LocalFree(v47);
      *(_QWORD *)ProcessInformationLength = v96;
      packageFamilyNameLength = v110 != 0;
      v55 = v93;
      v93 = 0LL;
      if ( v55 )
      {
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAudioProcess,IAudioProcessInternal>::Release((volatile signed __int32 *)v55);
      }
      v93 = 0LL;
      v56 = (CProcess *)operator new[](0x318uLL, (const struct std::nothrow_t *)&std::nothrow);
      SidSubAuthorityCount = (PUCHAR)v56;
      v129 = v56;
      if ( v56 )
      {
        v126 = v56;
        v57 = CProcess::CProcess(v56);
        v126 = v57;
        SidSubAuthorityCount = 0LL;
        LOBYTE(v90) = v120;
        v58 = CProcess::RuntimeClassInitialize(
                v57,
                v23,
                Pid,
                v118,
                (const unsigned __int16 *)v27,
                v26,
                (char *)HostId,
                (unsigned __int16 *)v43,
                packageFamilyNameLength,
                *(unsigned __int16 **)ProcessInformationLength,
                (int)hMem,
                v94,
                (int)applicationUserModelId,
                v108,
                v98,
                v117,
                v119,
                packageRelativeApplicationIdLength,
                v90,
                HasCapability,
                (int)pv);
        v98 = v58;
        if ( v58 >= 0 )
        {
          if ( v57 )
          {
            Microsoft::WRL::Details::SafeUnknownIncrementReference((struct CProcess *)((char *)v57 + 20), v59);
          }
          v93 = v57;
          if ( v57 )
          {
            Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAudioProcess,IAudioProcessInternal>::Release((volatile signed __int32 *)v57);
            v57 = v93;
          }
          *((_DWORD *)v57 + 115) = (_DWORD)v121;
          v60 = CApplicationManager::Register(v5, v93);
          LastError = v60;
          if ( v60 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              1002LL,
              (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\applicationmanager.cpp",
              (const char *)(unsigned int)v60);
            goto LABEL_106;
          }
          v130[1] = v5;
          v130[2] = (ATL::CAtlException *)&v93;
          v131 = 1;
          v61 = SRWLock;
          v121 = SRWLock;
          AcquireSRWLockExclusive(SRWLock);
          try
          {
            v126 = v61;
            SRWLock = (PSRWLOCK)v93;
            SidSubAuthorityCount = (PUCHAR)*((_QWORD *)v5 + 16);
            ATL::CAtlList<CProcess *,ATL::CElementTraits<CProcess *>>::GetFreeNode((__int64)v5 + 128);
          }
          catch ( ATL::CAtlException *v130 )
          {
            v64 = (volatile int *)&v88;
            v87 = v130[0];
            if ( *(_DWORD *)v130[0] == -1073741571 )
            {
              _o__resetstkoflw();
            }
            LODWORD(pv) = *(_DWORD *)v87;
            v43 = v102;
            v23 = v104;
            v27 = v100;
            v26 = v106;
            v6 = (int)pv;
            v61 = v121;
            v5 = v127;
            v125 = v128;
            goto LABEL_149;
          }
          v62 = (PUCHAR *)*((_QWORD *)v5 + 20);
          v63 = *v62;
          v64 = (volatile int *)SRWLock;
          v62[2] = (PUCHAR)SRWLock;
          *((_QWORD *)v5 + 20) = v63;
          v62[1] = 0LL;
          *v62 = SidSubAuthorityCount;
          ++*((_QWORD *)v5 + 18);
          v65 = *((_QWORD *)v5 + 16);
          if ( v65 )
          {
            *(_QWORD *)(v65 + 8) = v62;
          }
          else
          {
            *((_QWORD *)v5 + 17) = v62;
          }
          *((_QWORD *)v5 + 16) = v62;
LABEL_149:
          if ( v61 )
          {
            ReleaseSRWLockExclusive(v61);
          }
          if ( v6 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              1011LL,
              (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\applicationmanager.cpp",
              (const char *)(unsigned int)v6);
            CApplicationManager::Unregister(v5, v93);
            if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
            {
              CloseHandle(hObject);
            }
            CoTaskMemFree(v26);
            if ( v27 )
            {
              CoTaskMemFree(v27);
            }
            if ( (unsigned __int64)(v23 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
            {
              CloseHandle(v23);
            }
            if ( v96 )
            {
              LocalFree(v96);
            }
            if ( v43 )
            {
              LocalFree(v43);
            }
            if ( (char *)TokenHandle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
            {
              CloseHandle(TokenHandle);
            }
            if ( lpCriticalSection )
            {
              LeaveCriticalSection(lpCriticalSection);
            }
            wil::com_ptr_t<CProcess,wil::err_returncode_policy>::~com_ptr_t<CProcess,wil::err_returncode_policy>((volatile signed __int32 **)&v93);
            return (unsigned int)v6;
          }
          Microsoft::WRL::Details::SafeUnknownIncrementReference((struct CProcess *)((char *)v93 + 20), v64);
          if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
          {
            CloseHandle(hObject);
          }
          CoTaskMemFree(v26);
          if ( v27 )
          {
            CoTaskMemFree(v27);
          }
          if ( (unsigned __int64)(v23 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
          {
            CloseHandle(v23);
          }
          if ( v96 )
          {
            LocalFree(v96);
          }
          if ( v43 )
          {
            LocalFree(v43);
          }
          if ( (char *)TokenHandle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
          {
            CloseHandle(TokenHandle);
          }
          v3 = v125;
          v14 = lpCriticalSection;
LABEL_55:
          if ( v14 )
          {
            LeaveCriticalSection(v14);
          }
LABEL_14:
          *v3 = v93;
          return 0LL;
        }
        if ( v57 )
        {
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAudioProcess,IAudioProcessInternal>::Release((volatile signed __int32 *)v57);
          v58 = v98;
        }
      }
      else
      {
        v58 = -2147024882;
        v98 = -2147024882;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        998LL,
        (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\applicationmanager.cpp",
        (const char *)(unsigned int)v58);
      if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      {
        CloseHandle(hObject);
      }
      CoTaskMemFree(v26);
      if ( v27 )
      {
        CoTaskMemFree(v27);
      }
      if ( (unsigned __int64)(v23 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      {
        CloseHandle(v23);
      }
      if ( v96 )
      {
        LocalFree(v96);
      }
      if ( v43 )
      {
        LocalFree(v43);
      }
      if ( (char *)TokenHandle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      {
        CloseHandle(TokenHandle);
      }
      if ( lpCriticalSection )
      {
        LeaveCriticalSection(lpCriticalSection);
      }
      wil::com_ptr_t<CProcess,wil::err_returncode_policy>::~com_ptr_t<CProcess,wil::err_returncode_policy>((volatile signed __int32 **)&v93);
      return (unsigned int)v98;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      968LL,
      (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\applicationmanager.cpp",
      (const char *)0x8000FFFFLL);
    LocalFree(v47);
    if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    {
      CloseHandle(hObject);
    }
    CoTaskMemFree(v26);
    if ( v27 )
    {
      CoTaskMemFree(v27);
    }
    if ( (unsigned __int64)(v23 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      CloseHandle(v23);
    }
    if ( v96 )
    {
      LocalFree(v96);
    }
    if ( v43 )
    {
      LocalFree(v43);
    }
    if ( (char *)TokenHandle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    {
      CloseHandle(TokenHandle);
    }
    if ( lpCriticalSection )
    {
      LeaveCriticalSection(lpCriticalSection);
    }
    wil::com_ptr_t<CProcess,wil::err_returncode_policy>::~com_ptr_t<CProcess,wil::err_returncode_policy>((volatile signed __int32 **)&v93);
    return 2147549183LL;
  }
}
