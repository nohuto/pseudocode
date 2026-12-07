/*
 * XREFs of ?CreateProcessW@CPenProcess@@MEAAHPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ?CreateProcessCommandLine@CPenProcess@@AEAAHPEAPEAG0@Z
 *     ?CreateTabtipRegKey@@YAXPEAX@Z
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     memset_0
 *     WPP_SF_sd
 *     WPP_SF_sSSS
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPenProcess::CreateProcessW(CPenProcess *this, void *a2)
{
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  const wchar_t *v8; // rdx
  unsigned int v9; // edi
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  void *v13; // rcx
  LPSECURITY_ATTRIBUTES lpThreadAttributes; // [rsp+20h] [rbp-E0h]
  LPSECURITY_ATTRIBUTES lpThreadAttributesa; // [rsp+20h] [rbp-E0h]
  LPCWSTR lpApplicationName; // [rsp+60h] [rbp-A0h] BYREF
  LPWSTR lpCommandLine; // [rsp+68h] [rbp-98h] BYREF
  DWORD LastError; // [rsp+70h] [rbp-90h] BYREF
  LPVOID Environment; // [rsp+78h] [rbp-88h] BYREF
  _PROCESS_INFORMATION ProcessInformation; // [rsp+80h] [rbp-80h] BYREF
  LPCWSTR *p_lpApplicationName; // [rsp+98h] [rbp-68h]
  LPWSTR *p_lpCommandLine; // [rsp+A0h] [rbp-60h]
  char v23; // [rsp+A8h] [rbp-58h]
  _STARTUPINFOW StartupInfo; // [rsp+B0h] [rbp-50h] BYREF
  unsigned __int16 v25[8]; // [rsp+120h] [rbp+20h] BYREF
  wchar_t v26; // [rsp+130h] [rbp+30h]
  _BYTE v27[510]; // [rsp+132h] [rbp+32h] BYREF

  lpApplicationName = 0LL;
  lpCommandLine = 0LL;
  if ( !(unsigned int)CPenProcess::CreateProcessCommandLine(
                        this,
                        (unsigned __int16 **)&lpApplicationName,
                        &lpCommandLine) )
  {
    return 0LL;
  }
  p_lpApplicationName = &lpApplicationName;
  p_lpCommandLine = &lpCommandLine;
  v23 = 1;
  if ( !lpApplicationName )
  {
LABEL_3:
    if ( lpCommandLine )
    {
      operator delete[]((__int64)lpCommandLine);
    }
    return 0LL;
  }
  memset_0(&StartupInfo, 0, sizeof(StartupInfo));
  StartupInfo.cb = 104;
  *(_OWORD *)v25 = *(_OWORD *)L"winsta0\\";
  v26 = aWinsta0[8];
  memset_0(v27, 0, 0x1F6uLL);
  StringCchCatW(v25, v5, (char *)this + 574);
  StartupInfo.lpDesktop = v25;
  memset(&ProcessInformation, 0, sizeof(ProcessInformation));
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
  {
    v8 = L"<no command line>";
    if ( lpCommandLine )
    {
      v8 = lpCommandLine;
    }
    WPP_SF_sSSS(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      (__int64)v8,
      v6,
      v7,
      lpApplicationName,
      (const wchar_t *)this + 287,
      v8);
  }
  Environment = 0LL;
  if ( !CreateEnvironmentBlock(&Environment, a2, 0)
    && WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control[1].Data4[4] & 4) != 0 )
  {
    LODWORD(lpThreadAttributes) = GetLastError();
    WPP_SF_sd(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      0x11u,
      (__int64)&WPP_f886ffadde3a3e0cab7bc46efaff0626_Traceguids,
      "PENSERVICE_CPenProcess::CreateProcessW",
      lpThreadAttributes);
  }
  CreateTabtipRegKey(a2);
  v9 = CreateProcessAsUserW(
         a2,
         lpApplicationName,
         lpCommandLine,
         0LL,
         0LL,
         1,
         0x480u,
         Environment,
         0LL,
         &StartupInfo,
         &ProcessInformation);
  if ( Environment )
  {
    DestroyEnvironmentBlock(Environment);
  }
  SH<void *,SH_HANDLE>::Reset(&ProcessInformation.hThread);
  if ( !v9 )
  {
    if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 4) != 0 )
    {
      LODWORD(lpThreadAttributesa) = GetLastError();
      WPP_SF_sd(
        *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
        0x12u,
        (__int64)&WPP_f886ffadde3a3e0cab7bc46efaff0626_Traceguids,
        "PENSERVICE_CPenProcess::CreateProcessW",
        lpThreadAttributesa);
    }
    if ( (unsigned int)dword_18004B1C8 > 5 && tlgKeywordOn((__int64)&dword_18004B1C8, 0x4000000LL) )
    {
      LastError = GetLastError();
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
        v10,
        byte_180044D25,
        v11,
        v12,
        (__int64)&LastError);
    }
    SH<void *,SH_HANDLE>::Reset(&ProcessInformation.hProcess);
    if ( lpApplicationName )
    {
      operator delete[]((__int64)lpApplicationName);
    }
    goto LABEL_3;
  }
  v13 = (void *)*((_QWORD *)this + 138);
  if ( v13 )
  {
    CloseHandle(v13);
  }
  *((_QWORD *)this + 138) = ProcessInformation.hProcess;
  *((_DWORD *)this + 275) = ProcessInformation.dwProcessId;
  if ( lpApplicationName )
  {
    operator delete[]((__int64)lpApplicationName);
  }
  if ( lpCommandLine )
  {
    operator delete[]((__int64)lpCommandLine);
  }
  return v9;
}
