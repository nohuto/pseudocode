/*
 * XREFs of ?CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHKPEAKPEAUIUnknown@@@Z @ 0x18027E4A4
 * Callers:
 *     CPL_Open @ 0x18027FCA4 (CPL_Open.c)
 *     Control_RunDLLAsUserW @ 0x18027FE00 (Control_RunDLLAsUserW.c)
 *     Control_RunDLLNoFallback @ 0x18027FE30 (Control_RunDLLNoFallback.c)
 *     Control_RunDLLW @ 0x18027FE60 (Control_RunDLLW.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SHCoInitialize@@YAJXZ @ 0x180023574 (-SHCoInitialize@@YAJXZ.c)
 *     DSA_GetItemPtr @ 0x1800671A0 (DSA_GetItemPtr.c)
 *     SHIsCurrentAppElevated @ 0x18012B788 (SHIsCurrentAppElevated.c)
 *     ?CPL_CallEntry@@YA_JPEBUCPLMODULE@@PEAUHWND__@@I_J2@Z @ 0x1801B2750 (-CPL_CallEntry@@YA_JPEBUCPLMODULE@@PEAUHWND__@@I_J2@Z.c)
 *     CPL_ParseCommandLine @ 0x1801C7878 (CPL_ParseCommandLine.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ?CPL_Identify@@YAHPEAUCPLAPPLETID@@PEBUCPLEXECINFO@@PEAUHWND__@@@Z @ 0x18027DFE0 (-CPL_Identify@@YAHPEAUCPLAPPLETID@@PEBUCPLEXECINFO@@PEAUHWND__@@@Z.c)
 *     ?CPL_RelaunchOppositeArchitecture@@YAHPEBGHH@Z @ 0x18027E1AC (-CPL_RelaunchOppositeArchitecture@@YAHPEBGHH@Z.c)
 *     ?CPL_SetWindowProps@@YAHPEAUHWND__@@PEAUCPLAPPLETID@@@Z @ 0x18027E400 (-CPL_SetWindowProps@@YAHPEAUHWND__@@PEAUCPLAPPLETID@@@Z.c)
 *     ?GetModuleTargetArchitecture@@YAKPEBG@Z @ 0x18027EC18 (-GetModuleTargetArchitecture@@YAKPEBG@Z.c)
 *     ?LoadAndFindApplet@@YAHPEAPEAUCPLMODULE@@PEAPEAUHICON__@@PEAHPEBUCPLEXECINFO@@H@Z @ 0x18027ED6C (-LoadAndFindApplet@@YAHPEAPEAUCPLMODULE@@PEAPEAUHICON__@@PEAHPEBUCPLEXECINFO@@H@Z.c)
 *     ?_HandleUnmarkedLegacyCPL@@YAHPEAUHWND__@@PEBUCPLEXECINFO@@PEBGHPEAH@Z @ 0x18027F330 (-_HandleUnmarkedLegacyCPL@@YAHPEAUHWND__@@PEBUCPLEXECINFO@@PEBGHPEAH@Z.c)
 *     ?_InitActCtxForCplModule@@YAPEAXPEBG@Z @ 0x18027F498 (-_InitActCtxForCplModule@@YAPEAXPEBG@Z.c)
 *     ?_SetIconToCPLStubWindow@@YAHPEAUHWND__@@PEAUCPLMODULE@@PEAUCPLITEM@@PEBG@Z @ 0x18027F70C (-_SetIconToCPLStubWindow@@YAHPEAUHWND__@@PEAUCPLMODULE@@PEAUCPLITEM@@PEBG@Z.c)
 *     ?_SwitchToControlPanelWindowAlreadyShowing@@YAHPEAUHWND__@@PEAUCPLAPPLETID@@@Z @ 0x18027F918 (-_SwitchToControlPanelWindowAlreadyShowing@@YAHPEAUHWND__@@PEAUCPLAPPLETID@@@Z.c)
 *     ?_VerifyAndLaunchControlPanelAppletIfLegacy@@YAHPEAUHWND__@@PEAUCPLEXECINFO@@HPEAHPEAKPEAUIUnknown@@@Z @ 0x18027F9A4 (-_VerifyAndLaunchControlPanelAppletIfLegacy@@YAHPEAUHWND__@@PEAUCPLEXECINFO@@HPEAHPEAKPEAUIUnkno.c)
 *     ?CPL_ReleaseModuleReference@@YAXPEAUCPLMODULE@@@Z @ 0x1803A5038 (-CPL_ReleaseModuleReference@@YAXPEAUCPLMODULE@@@Z.c)
 *     ?SHGetRunLevelFromActCtx@@YAHPEAXPEAW4ACTCTX_REQUESTED_RUN_LEVEL@@@Z @ 0x180545BA0 (-SHGetRunLevelFromActCtx@@YAHPEAXPEAW4ACTCTX_REQUESTED_RUN_LEVEL@@@Z.c)
 *     SHInitLUAVirtualizationFromActCtx @ 0x180545C38 (SHInitLUAVirtualizationFromActCtx.c)
 */

__int64 __fastcall CPL_SwitchToOrLaunch(
        HWND a1,
        HINSTANCE a2,
        unsigned __int16 *a3,
        int a4,
        char a5,
        unsigned int *a6,
        struct IUnknown *a7)
{
  int v8; // r12d
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v16; // rdx
  unsigned int v17; // ebx
  const WCHAR *FileNameW; // rdi
  ACTCTX_REQUESTED_RUN_LEVEL v19; // edi
  void *inited; // rax
  void *v21; // r15
  struct CPLMODULE *v22; // rdi
  __int64 v23; // r15
  PVOID ItemPtr; // r13
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  const WCHAR *v28; // r8
  __int64 v29; // rax
  struct _PEB *v30; // rdx
  __int64 v31; // rcx
  int cbMultiByte; // ebx
  CHAR *v33; // r12
  __int64 fuStyle; // [rsp+20h] [rbp-E0h]
  ACTCTX_REQUESTED_RUN_LEVEL v35; // [rsp+40h] [rbp-C0h] BYREF
  int v36; // [rsp+44h] [rbp-BCh] BYREF
  BOOL v37; // [rsp+48h] [rbp-B8h]
  int v38; // [rsp+4Ch] [rbp-B4h]
  HRESULT v39; // [rsp+50h] [rbp-B0h]
  struct CPLMODULE *v40; // [rsp+58h] [rbp-A8h] BYREF
  int v41; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v42[260]; // [rsp+64h] [rbp-9Ch] BYREF
  wchar_t v43[262]; // [rsp+26Ch] [rbp+16Ch] BYREF
  LPCWCH lpWideCharStr; // [rsp+478h] [rbp+378h] BYREF
  __int128 v45; // [rsp+480h] [rbp+380h] BYREF
  __int64 v46; // [rsp+490h] [rbp+390h]
  WCHAR pszMenu[264]; // [rsp+4A0h] [rbp+3A0h] BYREF
  WCHAR Filename[264]; // [rsp+6B0h] [rbp+5B0h] BYREF

  v40 = 0LL;
  v37 = 0;
  v46 = 0LL;
  v45 = 0LL;
  v8 = 0;
  v38 = a4;
  if ( (unsigned int)SHWindowsPolicy(&POLID_NoControlPanel) )
  {
    if ( (unsigned int)SHIsCurrentThreadOnUserDesktop(v12, v11, v13, v14) )
      ShellMessageBoxW(g_hinst, a1, (LPCWSTR)0x2601, (LPCWSTR)0x2600, 0x10u);
    return 0LL;
  }
  v39 = SHCoInitialize();
  memset_0(&v41, 0, 0x420uLL);
  CPL_ParseCommandLine(v42, v16, &v41, v43, fuStyle, &lpWideCharStr, a3, 0);
  v35 = ACTCTX_RUN_LEVEL_UNSPECIFIED;
  v17 = _VerifyAndLaunchControlPanelAppletIfLegacy(a1, (struct CPLEXECINFO *)&v41, a4, (int *)&v35, a6, a7);
  v36 = v17;
  if ( v35 )
  {
    if ( !GetModuleFileNameW(0LL, Filename, 0x104u) )
    {
      v17 = 0;
      goto LABEL_14;
    }
    FileNameW = PathFindFileNameW(Filename);
    if ( StrCmpICW(FileNameW, L"rundll32.exe") )
      v37 = StrCmpICW(FileNameW, L"RunLegacyCplElevated.exe") == 0;
    else
      v8 = 1;
    if ( (a5 & 4) != 0
      && GetModuleTargetArchitecture(v42) == 332
      && (unsigned int)CPL_RelaunchOppositeArchitecture(a3, a4, v8) )
    {
      v17 = 1;
      goto LABEL_14;
    }
    if ( !(unsigned int)CPL_Identify((struct CPLAPPLETID *)&v45, (const WCHAR *)&v41, a1) )
      goto LABEL_14;
    if ( (a5 & 2) != 0 && (unsigned int)_SwitchToControlPanelWindowAlreadyShowing(a1, (struct CPLAPPLETID *)&v45) )
    {
      v17 = 1;
LABEL_64:
      if ( (_WORD)v45 )
      {
        GlobalDeleteAtom(v45);
        LOWORD(v45) = 0;
      }
      if ( WORD1(v45) )
      {
        GlobalDeleteAtom(WORD1(v45));
        WORD1(v45) = 0;
      }
      *((_QWORD *)&v45 + 1) = 0LL;
      LODWORD(v46) = 0;
      goto LABEL_14;
    }
    if ( (a5 & 1) == 0 )
      goto LABEL_64;
    v35 = ACTCTX_RUN_LEVEL_UNSPECIFIED;
    if ( (int)SHIsCurrentAppElevated(&v35) < 0 )
      goto LABEL_64;
    if ( v35 == ACTCTX_RUN_LEVEL_UNSPECIFIED )
    {
      if ( !v8 )
      {
LABEL_29:
        v17 = 0;
        goto LABEL_64;
      }
      v35 = ACTCTX_RUN_LEVEL_UNSPECIFIED;
      v19 = ACTCTX_RUN_LEVEL_UNSPECIFIED;
      inited = _InitActCtxForCplModule(v42);
      v21 = inited;
      if ( inited != (void *)-1LL )
      {
        SHGetRunLevelFromActCtx(inited, &v35);
        ReleaseActCtx(v21);
        v19 = v35;
      }
      if ( v19 )
      {
        if ( v19 != ACTCTX_RUN_LEVEL_AS_INVOKER )
          goto LABEL_29;
      }
      else
      {
        if ( !(unsigned int)_HandleUnmarkedLegacyCPL(a1, (const struct CPLEXECINFO *)&v41, a3, v38, &v36) )
        {
          v17 = v36;
          goto LABEL_64;
        }
        v17 = 0;
        v36 = 0;
      }
    }
    v35 = ACTCTX_RUN_LEVEL_UNSPECIFIED;
    if ( !(unsigned int)LoadAndFindApplet(&v40, 0LL, (int *)&v35, (const struct CPLEXECINFO *)&v41, 1) )
      goto LABEL_64;
    v22 = v40;
    v23 = v35;
    ItemPtr = DSA_GetItemPtr(*((HDSA *)v40 + 70), v35);
    if ( (int)StringCchCopyW((char *)pszMenu, 260LL, *(char **)ItemPtr) >= 0 )
    {
      SHStripMneumonicW(pszMenu);
      if ( WORD1(v45) )
      {
        if ( !(_DWORD)v23 )
          LODWORD(v46) = v46 | 1;
      }
      else
      {
        LODWORD(v46) = v46 | 1;
        WORD1(v45) = GlobalAddAtomW(pszMenu);
        if ( !WORD1(v45) )
          goto LABEL_63;
      }
      if ( (unsigned int)CPL_SetWindowProps(a1, (struct CPLAPPLETID *)&v45) )
      {
        if ( a1 )
          _SetIconToCPLStubWindow(a1, v22, (struct CPLITEM *)ItemPtr, pszMenu);
        if ( v8 && !(unsigned int)SHInitLUAVirtualizationFromActCtx(*((HANDLE *)v22 + 72)) )
        {
          if ( (unsigned int)SHIsCurrentThreadOnUserDesktop(v26, v25, v27, 0LL) )
            ShellMessageBoxW(
              g_hinst,
              a1,
              (LPCWSTR)0x2453,
              (LPCWSTR)0x1041,
              0x30u,
              (char *)v22 + 32,
              L"requestedRunLevel");
          goto LABEL_60;
        }
        v28 = lpWideCharStr;
        if ( lpWideCharStr )
        {
          v29 = CPL_CallEntry((HANDLE *)v22, a1, 0xAu, v23, (__int64)lpWideCharStr);
          v28 = lpWideCharStr;
          v17 = v29 != 0;
          v36 = v17;
        }
        if ( v8 || v37 )
        {
          v30 = NtCurrentPeb();
          v22 = v40;
          v31 = *((_QWORD *)v40 + 1) + *(int *)(*((_QWORD *)v40 + 1) + 60LL);
          if ( *(_WORD *)(v31 + 20) && *(_DWORD *)(v31 + 76) )
          {
            v30->OSMajorVersion = *(unsigned __int8 *)(v31 + 76);
            v30->OSMinorVersion = *(unsigned __int8 *)(v31 + 77);
            v30->OSBuildNumber = *(_WORD *)(v31 + 78);
            v30->OSPlatformId = (*(_DWORD *)(v31 + 76) ^ 0xBFFFFFFF) >> 30;
          }
          LODWORD(v23) = v35;
          v17 = v36;
          v28 = lpWideCharStr;
        }
        if ( v28 )
        {
          if ( v17 )
            goto LABEL_60;
          cbMultiByte = WideCharToMultiByte(0, 0x400u, v28, -1, 0LL, 0, 0LL, 0LL);
          v33 = (CHAR *)LocalAlloc(0x40u, cbMultiByte);
          if ( !v33 )
          {
LABEL_59:
            CPL_CallEntry((HANDLE *)v22, a1, 5u, (int)v23, *((_QWORD *)ItemPtr + 3));
            v17 = 1;
            goto LABEL_60;
          }
          WideCharToMultiByte(0, 0x400u, lpWideCharStr, -1, v33, cbMultiByte, 0LL, 0LL);
          v17 = CPL_CallEntry((HANDLE *)v22, a1, 9u, (int)v23, (__int64)v33) != 0;
          LocalFree(v33);
        }
        if ( !v17 )
          goto LABEL_59;
LABEL_60:
        if ( (_DWORD)v46 )
          RemovePropW(a1, L"CPLFlags");
        RemovePropW(a1, L"AppletName");
        RemovePropW(a1, L"CPLName");
      }
    }
LABEL_63:
    CPL_ReleaseModuleReference(v22);
    goto LABEL_64;
  }
LABEL_14:
  if ( !v39 )
    CoUninitialize();
  return v17;
}
