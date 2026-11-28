/*
 * XREFs of ?CreateProcessW@CPenProcess@@MEAAHPEAX@Z @ 0x180030D60
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800014A0 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     _tlgKeywordOn @ 0x18000E830 (_tlgKeywordOn.c)
 *     ?CreateProcessCommandLine@CPenProcess@@AEAAHPEAPEAG0@Z @ 0x18000EFAC (-CreateProcessCommandLine@CPenProcess@@AEAAHPEAPEAG0@Z.c)
 *     ?CreateTabtipRegKey@@YAXPEAX@Z @ 0x18000F9A0 (-CreateTabtipRegKey@@YAXPEAX@Z.c)
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ @ 0x18000FFC0 (-Reset@-$SH@PEAXVSH_HANDLE@@@@QEAAXXZ.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180011280 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180015A10 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x180015A34 (--3@YAXPEAX_K@Z.c)
 *     memset_0 @ 0x180016834 (memset_0.c)
 *     WPP_SF_sd @ 0x18002FB78 (WPP_SF_sd.c)
 *     WPP_SF_sSSS @ 0x180032C0C (WPP_SF_sSSS.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPenProcess::CreateProcessW(CPenProcess *this, void *a2)
{
  __int64 v5; // rdx
  int v6; // r8d
  int v7; // r9d
  LPWSTR v8; // rdx
  unsigned int v9; // edi
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  void *v13; // rcx
  LPCWSTR lpApplicationName; // [rsp+60h] [rbp-A0h] BYREF
  LPWSTR lpCommandLine; // [rsp+68h] [rbp-98h] BYREF
  DWORD LastError; // [rsp+70h] [rbp-90h] BYREF
  LPVOID Environment; // [rsp+78h] [rbp-88h] BYREF
  _PROCESS_INFORMATION ProcessInformation; // [rsp+80h] [rbp-80h] BYREF
  LPCWSTR *p_lpApplicationName; // [rsp+98h] [rbp-68h]
  LPWSTR *p_lpCommandLine; // [rsp+A0h] [rbp-60h]
  char v21; // [rsp+A8h] [rbp-58h]
  _STARTUPINFOW StartupInfo; // [rsp+B0h] [rbp-50h] BYREF
  unsigned __int16 v23[8]; // [rsp+120h] [rbp+20h] BYREF
  wchar_t v24; // [rsp+130h] [rbp+30h]
  _BYTE v25[510]; // [rsp+132h] [rbp+32h] BYREF

  lpApplicationName = 0LL;
  lpCommandLine = 0LL;
  if ( !(unsigned int)CPenProcess::CreateProcessCommandLine(
                        this,
                        (unsigned __int16 **)&lpApplicationName,
                        (unsigned __int16 **)&lpCommandLine) )
    return 0LL;
  p_lpApplicationName = &lpApplicationName;
  p_lpCommandLine = &lpCommandLine;
  v21 = 1;
  if ( !lpApplicationName )
  {
LABEL_3:
    if ( lpCommandLine )
      operator delete(lpCommandLine);
    return 0LL;
  }
  memset_0(&StartupInfo, 0, sizeof(StartupInfo));
  StartupInfo.cb = 104;
  *(_OWORD *)v23 = *(_OWORD *)L"winsta0\\";
  v24 = aWinsta0[8];
  memset_0(v25, 0, 0x1F6uLL);
  StringCchCatW(v23, v5, (char *)this + 566);
  StartupInfo.lpDesktop = (LPWSTR)v23;
  memset(&ProcessInformation, 0, sizeof(ProcessInformation));
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
  {
    v8 = (LPWSTR)L"<no command line>";
    if ( lpCommandLine )
      v8 = lpCommandLine;
    WPP_SF_sSSS(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      (_DWORD)v8,
      v6,
      v7,
      (__int64)lpApplicationName,
      (__int64)this + 566,
      (__int64)v8);
  }
  Environment = 0LL;
  if ( !CreateEnvironmentBlock(&Environment, a2, 0)
    && WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control[1].Data4[4] & 4) != 0 )
  {
    GetLastError();
    WPP_SF_sd(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      17LL,
      (__int64)&WPP_46032f1f096d379ab1372af41dd32552_Traceguids,
      (__int64)"PENSERVICE_CPenProcess::CreateProcessW");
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
    DestroyEnvironmentBlock(Environment);
  SH<void *,SH_HANDLE>::Reset(&ProcessInformation.hThread);
  if ( !v9 )
  {
    if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 4) != 0 )
    {
      GetLastError();
      WPP_SF_sd(
        *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
        18LL,
        (__int64)&WPP_46032f1f096d379ab1372af41dd32552_Traceguids,
        (__int64)"PENSERVICE_CPenProcess::CreateProcessW");
    }
    if ( (unsigned int)dword_1800491A8 > 5 && tlgKeywordOn((__int64)&dword_1800491A8, 0x4000000LL) )
    {
      LastError = GetLastError();
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
        v10,
        byte_18004287B,
        v11,
        v12,
        (__int64)&LastError);
    }
    SH<void *,SH_HANDLE>::Reset(&ProcessInformation.hProcess);
    if ( lpApplicationName )
      operator delete((void *)lpApplicationName);
    goto LABEL_3;
  }
  v13 = (void *)*((_QWORD *)this + 137);
  if ( v13 )
    CloseHandle(v13);
  *((_QWORD *)this + 137) = ProcessInformation.hProcess;
  *((_DWORD *)this + 273) = ProcessInformation.dwProcessId;
  if ( lpApplicationName )
    operator delete((void *)lpApplicationName);
  if ( lpCommandLine )
    operator delete(lpCommandLine);
  return v9;
}
