/*
 * XREFs of ?InstallLayoutOrTipPrivateWorker@@YAHPEBGK@Z
 * Callers:
 *     EnableInputMethods
 * Callees:
 *     ??0?$ActivityBase@VInputTraceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??0CInputList@@QEAA@I@Z
 *     ??0CSortOrder@@QEAA@XZ
 *     ??1CSortOrder@@QEAA@XZ
 *     ??1InstallLayoutOrTipPrivateWorker@InputTraceLoggingTelemetry@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AddAssemblyItem@CSortOrder@@QEAAXPEAUInputContainer@@@Z
 *     ?Clear@CSortOrder@@QEAAXXZ
 *     ?Close@CInputDllRegKey@@QEAAJXZ
 *     ?CLSIDToStringW@@YAHAEBU_GUID@@PEAG@Z
 *     ?DisableIme@InstallLayoutOrTipPrivateHelpers@@SAXGPEAG0AEAVCInputList@@1_N@Z
 *     ?DisableKeyboard@InstallLayoutOrTipPrivateHelpers@@SAXGKAEAVCInputList@@_N@Z
 *     ?EnableIme@InstallLayoutOrTipPrivateHelpers@@SAXGPEAG0AEAVCInputList@@1_NAEAVCInputDllRegKey@@33@Z
 *     ?EnableKeyboard@InstallLayoutOrTipPrivateHelpers@@SAXGK_NAEAVCInputList@@0AEAVCInputDllRegKey@@2@Z
 *     ?EnsureBcp47LangsLibraryIsLoaded@@YA_NXZ
 *     ?EnumCtfRegistry@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputList@@AEAVCInputDllRegKey@@_N22@Z
 *     ?GetCurrentUserSid@@YA_NPEAPEAX@Z
 *     ?GetHKLFromLayout@@YAPEAUHKL__@@GK@Z
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?OpenRegistryKeys@InstallLayoutOrTipPrivateHelpers@@SA_NAEAVCInputDllRegKey@@00000000_N@Z
 *     ?ParseItemString@@YAPEAV?$CStructArray@Utag_SKEYBOARDTOINSTALLITEM@@@@PEBG@Z
 *     ?ReadKeyboardRegistry@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputList@@AEAVCInputDllRegKey@@111@Z
 *     ?ReadSortOrder@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputDllRegKey@@0AEAVCSortOrder@@@Z
 *     ?RemoveAssemblyItem@CSortOrder@@QEAAXPEAUInputContainer@@@Z
 *     ?StartActivity@InstallLayoutOrTipPrivateWorker@InputTraceLoggingTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VInputTraceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     ?WriteImeRegistry@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputList@@AEAVCInputDllRegKey@@@Z
 *     ?WriteKeyboardRegistry@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputList@@_NAEAVCInputDllRegKey@@22@Z
 *     ?WriteSortOrder@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputDllRegKey@@0AEAVCSortOrder@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

__int64 __fastcall InstallLayoutOrTipPrivateWorker(unsigned __int16 *a1, unsigned int a2)
{
  int v4; // r14d
  unsigned int v5; // eax
  int v6; // r13d
  int v7; // r15d
  Tsf3OverrideUtil *v8; // rcx
  unsigned int v9; // ebx
  bool v10; // di
  char IsLoaded; // r12
  _QWORD *v13; // r14
  unsigned int v14; // esi
  unsigned __int16 *v15; // rdi
  int v16; // eax
  __int64 v17; // r9
  unsigned int v18; // esi
  unsigned __int16 *v19; // rdi
  DWORD v20; // r13d
  int v21; // eax
  int v22; // esi
  char v23; // r15
  int *v24; // rdi
  int v25; // eax
  unsigned int v26; // edx
  Tsf3OverrideUtil *v27; // rcx
  __int64 v28; // rcx
  FARPROC ProcAddress; // rax
  LPDWORD lpcSubKeys; // [rsp+28h] [rbp-E0h]
  _DWORD v31[2]; // [rsp+68h] [rbp-A0h] BYREF
  HLOCAL v32; // [rsp+70h] [rbp-98h]
  DWORD cValues[2]; // [rsp+78h] [rbp-90h] BYREF
  PSID pSid; // [rsp+80h] [rbp-88h] BYREF
  _DWORD v35[2]; // [rsp+88h] [rbp-80h] BYREF
  HLOCAL hMem; // [rsp+90h] [rbp-78h]
  bool v37[8]; // [rsp+98h] [rbp-70h] BYREF
  __int64 v38; // [rsp+A0h] [rbp-68h]
  void **v39; // [rsp+A8h] [rbp-60h] BYREF
  HKEY hKey; // [rsp+B0h] [rbp-58h]
  HKEY v41[2]; // [rsp+B8h] [rbp-50h] BYREF
  HKEY v42[2]; // [rsp+C8h] [rbp-40h] BYREF
  HKEY v43[2]; // [rsp+D8h] [rbp-30h] BYREF
  _QWORD v44[2]; // [rsp+E8h] [rbp-20h] BYREF
  int v45[2]; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v46; // [rsp+100h] [rbp-8h]
  _QWORD v47[2]; // [rsp+108h] [rbp+0h] BYREF
  _QWORD v48[2]; // [rsp+118h] [rbp+10h] BYREF
  int v49; // [rsp+128h] [rbp+20h]
  int v50; // [rsp+12Ch] [rbp+24h]
  _BYTE v51[128]; // [rsp+138h] [rbp+30h] BYREF
  volatile signed __int32 *v52[42]; // [rsp+1B8h] [rbp+B0h] BYREF
  unsigned __int16 v53[2]; // [rsp+308h] [rbp+200h] BYREF
  int HKLFromLayout; // [rsp+30Ch] [rbp+204h]
  int v55; // [rsp+314h] [rbp+20Ch]
  unsigned __int16 v56[39]; // [rsp+31Ch] [rbp+214h] BYREF
  unsigned __int16 v57[303]; // [rsp+36Ah] [rbp+262h] BYREF
  unsigned __int16 v58[40]; // [rsp+5C8h] [rbp+4C0h] BYREF
  unsigned __int16 v59[40]; // [rsp+618h] [rbp+510h] BYREF
  unsigned __int16 v60[88]; // [rsp+668h] [rbp+560h] BYREF
  _BYTE v61[176]; // [rsp+718h] [rbp+610h] BYREF
  _BYTE v62[176]; // [rsp+7C8h] [rbp+6C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+8B0h] [rbp+7A8h]

  wil::ActivityBase<InputTraceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputTraceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v52);
  v52[0] = (volatile signed __int32 *)&InputTraceLoggingTelemetry::InstallLayoutOrTipPrivateWorker::`vftable';
  InputTraceLoggingTelemetry::InstallLayoutOrTipPrivateWorker::StartActivity((InputTraceLoggingTelemetry::InstallLayoutOrTipPrivateWorker *)v52);
  v50 = a2 & 1;
  v4 = a2 & 0x40;
  cValues[1] = v4;
  v5 = a2 >> 5;
  v6 = a2 & 0x80;
  LOBYTE(v5) = (a2 & 0x20) == 0;
  v49 = v6;
  LODWORD(pSid) = v5;
  v7 = a2 & 0x100;
  v9 = 0;
  v10 = (a2 & 0x200) != 0;
  IsLoaded = EnsureBcp47LangsLibraryIsLoaded(v8);
  if ( v4 && v7 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1214LL,
      (__int64)"onecore\\windows\\advcore\\ctf\\inputsetting\\installlayoutortipprivate.cpp",
      (const char *)0x80004005LL);
    wil::ActivityBase<InputTraceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64 *)v52,
      -2147467259);
LABEL_4:
    InputTraceLoggingTelemetry::InstallLayoutOrTipPrivateWorker::~InstallLayoutOrTipPrivateWorker(v52);
    return 0LL;
  }
  v39 = &CInputDllEnumRegBase::`vftable';
  hKey = 0LL;
  v48[0] = &CInputDllEnumRegBase::`vftable';
  v48[1] = 0LL;
  *(_QWORD *)v37 = &CInputDllEnumRegBase::`vftable';
  v38 = 0LL;
  v47[0] = &CInputDllEnumRegBase::`vftable';
  v47[1] = 0LL;
  *(_QWORD *)v45 = &CInputDllEnumRegBase::`vftable';
  v46 = 0LL;
  v44[0] = &CInputDllEnumRegBase::`vftable';
  v44[1] = 0LL;
  v43[0] = (HKEY)&CInputDllEnumRegBase::`vftable';
  v43[1] = 0LL;
  v42[0] = (HKEY)&CInputDllEnumRegBase::`vftable';
  v42[1] = 0LL;
  v41[0] = (HKEY)&CInputDllEnumRegBase::`vftable';
  v41[1] = 0LL;
  if ( !InstallLayoutOrTipPrivateHelpers::OpenRegistryKeys(
          (struct CInputDllRegKey *)&v39,
          (struct CInputDllRegKey *)v48,
          (struct CInputDllRegKey *)v37,
          (struct CInputDllRegKey *)v47,
          (struct CInputDllRegKey *)v45,
          (struct CInputDllRegKey *)v44,
          (struct CInputDllRegKey *)v43,
          (struct CInputDllRegKey *)v42,
          (struct CInputDllRegKey *)v41,
          v10) )
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      1231LL,
      (__int64)"onecore\\windows\\advcore\\ctf\\inputsetting\\installlayoutortipprivate.cpp",
      (const char *)0x80004005LL);
    wil::ActivityBase<InputTraceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64 *)v52,
      -2147467259);
    v41[0] = (HKEY)&CInputDllEnumRegBase::`vftable';
    CInputDllRegKey::Close((CInputDllRegKey *)v41);
    v42[0] = (HKEY)&CInputDllEnumRegBase::`vftable';
    CInputDllRegKey::Close((CInputDllRegKey *)v42);
    v43[0] = (HKEY)&CInputDllEnumRegBase::`vftable';
    CInputDllRegKey::Close((CInputDllRegKey *)v43);
    v44[0] = &CInputDllEnumRegBase::`vftable';
    CInputDllRegKey::Close((CInputDllRegKey *)v44);
    *(_QWORD *)v45 = &CInputDllEnumRegBase::`vftable';
    CInputDllRegKey::Close((CInputDllRegKey *)v45);
    v47[0] = &CInputDllEnumRegBase::`vftable';
    CInputDllRegKey::Close((CInputDllRegKey *)v47);
    *(_QWORD *)v37 = &CInputDllEnumRegBase::`vftable';
    CInputDllRegKey::Close((CInputDllRegKey *)v37);
    v48[0] = &CInputDllEnumRegBase::`vftable';
    CInputDllRegKey::Close((CInputDllRegKey *)v48);
    v39 = &CInputDllEnumRegBase::`vftable';
    CInputDllRegKey::Close((CInputDllRegKey *)&v39);
    goto LABEL_4;
  }
  v13 = ParseItemString(a1);
  if ( v13 )
  {
    cValues[0] = 0;
    RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, cValues, 0LL, 0LL, 0LL, 0LL);
    CInputList::CInputList((CInputList *)v31, *((_DWORD *)v13 + 4) + cValues[0]);
    CInputList::CInputList((CInputList *)v35, *((_DWORD *)v13 + 4) + 4);
    CSortOrder::CSortOrder((CSortOrder *)v51);
    InstallLayoutOrTipPrivateHelpers::ReadKeyboardRegistry(
      (struct CInputList *)v31,
      (HKEY *)&v39,
      (struct CInputDllRegKey *)v48,
      (struct CInputDllRegKey *)v44,
      (struct CInputDllRegKey *)v37);
    InstallLayoutOrTipPrivateHelpers::EnumCtfRegistry((struct CInputList *)v35, (HKEY *)v45, 0, 0);
    InstallLayoutOrTipPrivateHelpers::EnumCtfRegistry((struct CInputList *)v35, v43, 1, 1);
    InstallLayoutOrTipPrivateHelpers::ReadSortOrder(v42, v41, (struct CSortOrder *)v51);
    if ( cValues[1] || v7 )
    {
      v14 = 0;
      if ( v31[0] )
      {
        v15 = (unsigned __int16 *)v32;
        if ( v32 )
        {
          do
          {
            if ( v14 >= v31[1] )
            {
              break;
            }
            if ( *((_BYTE *)v15 + 16) )
            {
              *((_BYTE *)v15 + 16) = 0;
              if ( IsLoaded )
              {
                v16 = ((__int64 (__fastcall *)(_QWORD, _BYTE *, __int64))pfnBcp47BufferFromLcid)(*v15, v61, 85LL);
                if ( v16 >= 0 )
                {
                  v17 = *v15;
                  LODWORD(lpcSubKeys) = *((_DWORD *)v15 + 1);
                  v60[0] = 0;
                  StringCchPrintfW(v60, 0x57uLL, (size_t *)L"%04X:%08X", v17, lpcSubKeys);
                  ((void (__fastcall *)(_BYTE *, __int64, unsigned __int16 *))pfnRemoveUserLanguageInputMethods)(
                    v61,
                    59LL,
                    v60);
                }
                else
                {
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    1280LL,
                    (__int64)"onecore\\windows\\advcore\\ctf\\inputsetting\\installlayoutortipprivate.cpp",
                    (const char *)(unsigned int)v16);
                }
              }
            }
            if ( ++v14 >= v31[0] )
            {
              break;
            }
            v15 = (unsigned __int16 *)((char *)v32 + 700 * v14);
          }
          while ( v15 );
        }
      }
      v18 = 0;
      if ( v35[0] )
      {
        v19 = (unsigned __int16 *)hMem;
        if ( hMem )
        {
          v20 = cValues[1];
          do
          {
            if ( v18 >= v35[1] )
            {
              break;
            }
            if ( v19[10] && v19[49] && *((_BYTE *)v19 + 16) && (v7 && *((_BYTE *)v19 + 19) || v20) )
            {
              *((_BYTE *)v19 + 16) = 0;
              if ( IsLoaded )
              {
                v21 = ((__int64 (__fastcall *)(_QWORD, _BYTE *, __int64))pfnBcp47BufferFromLcid)(*v19, v62, 85LL);
                if ( v21 >= 0 )
                {
                  StringCchPrintfW(v53, 0x57uLL, (size_t *)L"%04X:%s%s", *v19, v19 + 10, v19 + 49);
                  ((void (__fastcall *)(_BYTE *, __int64, unsigned __int16 *))pfnRemoveUserLanguageInputMethods)(
                    v62,
                    59LL,
                    v53);
                }
                else
                {
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    1305LL,
                    (__int64)"onecore\\windows\\advcore\\ctf\\inputsetting\\installlayoutortipprivate.cpp",
                    (const char *)(unsigned int)v21);
                }
              }
            }
            if ( ++v18 >= v35[0] )
            {
              break;
            }
            v19 = (unsigned __int16 *)((char *)hMem + 700 * v18);
          }
          while ( v19 );
          v6 = v49;
        }
      }
      CSortOrder::Clear((CSortOrder *)v51);
    }
    v22 = 0;
    if ( *((int *)v13 + 4) > 0 )
    {
      v23 = v50;
      do
      {
        v24 = (int *)(v13[1] + *((_DWORD *)v13 + 5) * v22);
        if ( v24 )
        {
          if ( *v24 == 1 )
          {
            if ( v23 || v6 )
            {
              InstallLayoutOrTipPrivateHelpers::DisableKeyboard(
                *((_WORD *)v24 + 2),
                v24[2],
                (struct CInputList *)v31,
                IsLoaded);
            }
            else
            {
              InstallLayoutOrTipPrivateHelpers::EnableKeyboard(
                *((_WORD *)v24 + 2),
                v24[2],
                0,
                (struct CInputList *)v31,
                IsLoaded,
                (struct CInputDllRegKey *)v37,
                (struct CInputDllRegKey *)v47);
            }
          }
          else if ( *v24 == 2 )
          {
            CLSIDToStringW((const struct _GUID *)(v24 + 3), v59);
            CLSIDToStringW((const struct _GUID *)(v24 + 7), v58);
            if ( v23 || v6 )
            {
              InstallLayoutOrTipPrivateHelpers::DisableIme(
                *((_WORD *)v24 + 2),
                v59,
                v58,
                (struct CInputList *)v35,
                (struct CInputList *)v31,
                IsLoaded);
            }
            else
            {
              InstallLayoutOrTipPrivateHelpers::EnableIme(
                *((_WORD *)v24 + 2),
                v59,
                v58,
                (struct CInputList *)v35,
                (struct CInputList *)v31,
                IsLoaded,
                (struct CInputDllRegKey *)v43,
                (struct CInputDllRegKey *)v37,
                (struct CInputDllRegKey *)v47);
            }
          }
          memset_0(v53, 0, 0x2BCuLL);
          v25 = *v24;
          v26 = v24[2];
          v53[0] = *((_WORD *)v24 + 2);
          v55 = v25;
          HKLFromLayout = GetHKLFromLayout(v53[0], v26);
          CLSIDToStringW((const struct _GUID *)(v24 + 3), v56);
          CLSIDToStringW((const struct _GUID *)(v24 + 7), v57);
          if ( v23 || v6 )
          {
            CSortOrder::RemoveAssemblyItem((CSortOrder *)v51, (struct InputContainer *)v53);
          }
          else
          {
            CSortOrder::AddAssemblyItem((CSortOrder *)v51, (struct InputContainer *)v53);
          }
        }
        ++v22;
      }
      while ( v22 < *((_DWORD *)v13 + 4) );
    }
    InstallLayoutOrTipPrivateHelpers::WriteKeyboardRegistry(
      (struct CInputList *)v31,
      (char)pSid,
      (struct CInputDllRegKey *)&v39,
      (struct CInputDllRegKey *)v48,
      (struct CInputDllRegKey *)v44);
    InstallLayoutOrTipPrivateHelpers::WriteImeRegistry((struct CInputList *)v35, (struct CInputDllRegKey *)v45);
    InstallLayoutOrTipPrivateHelpers::WriteSortOrder((struct CInputDllRegKey *)v42, v41, (struct CSortOrder *)v51);
    pSid = 0LL;
    if ( !GetCurrentUserSid(&pSid) )
    {
      goto LABEL_70;
    }
    if ( !IsWellKnownSid(pSid, WinLocalSystemSid) && EnsureBcp47LangsLibraryIsLoaded(v27) )
    {
      if ( hKernel32Dll )
      {
        ProcAddress = (FARPROC)pfnNotifyUiLanguageChange;
      }
      else
      {
        hKernel32Dll = (__int64)LoadLibraryExW(L"Kernel32.dll", 0LL, 0);
        v28 = hKernel32Dll;
        if ( hKernel32Dll )
        {
          ProcAddress = GetProcAddress((HMODULE)hKernel32Dll, "NotifyUILanguageChange");
          v28 = hKernel32Dll;
          pfnNotifyUiLanguageChange = (__int64)ProcAddress;
        }
        else
        {
          ProcAddress = (FARPROC)pfnNotifyUiLanguageChange;
        }
        if ( !v28 )
        {
          goto LABEL_69;
        }
      }
      if ( ProcAddress )
      {
        ProcAddress(32LL, 0LL, 0LL, 0LL, 0LL);
      }
    }
LABEL_69:
    LocalFree(pSid);
LABEL_70:
    wil::ActivityBase<InputTraceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v52, 0);
    (*(void (__fastcall **)(_QWORD *, __int64))*v13)(v13, 1LL);
    CSortOrder::~CSortOrder((CSortOrder *)v51);
    LocalFree(hMem);
    LocalFree(v32);
    v9 = 1;
    goto LABEL_71;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    1237LL,
    (__int64)"onecore\\windows\\advcore\\ctf\\inputsetting\\installlayoutortipprivate.cpp",
    (const char *)0x80004005LL);
  wil::ActivityBase<InputTraceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v52, -2147467259);
LABEL_71:
  v41[0] = (HKEY)&CInputDllEnumRegBase::`vftable';
  CInputDllRegKey::Close((CInputDllRegKey *)v41);
  v42[0] = (HKEY)&CInputDllEnumRegBase::`vftable';
  CInputDllRegKey::Close((CInputDllRegKey *)v42);
  v43[0] = (HKEY)&CInputDllEnumRegBase::`vftable';
  CInputDllRegKey::Close((CInputDllRegKey *)v43);
  v44[0] = &CInputDllEnumRegBase::`vftable';
  CInputDllRegKey::Close((CInputDllRegKey *)v44);
  *(_QWORD *)v45 = &CInputDllEnumRegBase::`vftable';
  CInputDllRegKey::Close((CInputDllRegKey *)v45);
  v47[0] = &CInputDllEnumRegBase::`vftable';
  CInputDllRegKey::Close((CInputDllRegKey *)v47);
  *(_QWORD *)v37 = &CInputDllEnumRegBase::`vftable';
  CInputDllRegKey::Close((CInputDllRegKey *)v37);
  v48[0] = &CInputDllEnumRegBase::`vftable';
  CInputDllRegKey::Close((CInputDllRegKey *)v48);
  v39 = &CInputDllEnumRegBase::`vftable';
  CInputDllRegKey::Close((CInputDllRegKey *)&v39);
  InputTraceLoggingTelemetry::InstallLayoutOrTipPrivateWorker::~InstallLayoutOrTipPrivateWorker(v52);
  return v9;
}
