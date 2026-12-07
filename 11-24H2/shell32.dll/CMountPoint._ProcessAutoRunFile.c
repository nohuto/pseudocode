/*
 * XREFs of ?_ProcessAutoRunFile@CMountPoint@@QEAAHXZ
 * Callers:
 *     ?_ReadDesktopIni@CMtPtRemote@@AEAAXXZ
 *     ?DoAutorun@CAutoPlayParams@@QEAAJXZ
 *     SHELL32_CMountPoint_ProcessAutoRunFile
 * Callees:
 *     ?_QualifyCommandToDrive@CMountPoint@@IEAAXPEAGK@Z
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ
 *     ?RSGetTextValue@CRegSupport@@QEAAHPEBG0PEAGPEBK@Z
 *     ?RSSetTextValue@CRegSupport@@QEAAHPEBG00K@Z
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IsPathSafeForAutoplay
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CMountPoint::_ProcessAutoRunFile(CMountPoint *this)
{
  unsigned int v2; // r12d
  int v3; // edi
  int v4; // eax
  __int64 v5; // rdx
  unsigned int v6; // r10d
  const WCHAR *v8; // r15
  UINT v9; // esi
  signed int PrivateProfileStringW; // edi
  WCHAR *v11; // rdi
  __int16 v12; // r14
  char v13; // si
  void *v14; // rcx
  __int16 v15; // r14
  char v16; // si
  unsigned int v17; // r10d
  unsigned int v18; // r10d
  WCHAR *p_pszCmdTemplate; // r9
  const unsigned __int16 *v20; // rdx
  const WCHAR *FileNameW; // rax
  __int64 v22; // rax
  PWSTR ppszCommandLine; // [rsp+38h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-C8h] BYREF
  PWSTR v25; // [rsp+48h] [rbp-C0h] BYREF
  PWSTR ppszApplication; // [rsp+50h] [rbp-B8h] BYREF
  PWSTR v27; // [rsp+58h] [rbp-B0h] BYREF
  PWSTR v28; // [rsp+60h] [rbp-A8h] BYREF
  WCHAR pszCmdTemplate; // [rsp+68h] [rbp-A0h] BYREF
  unsigned __int16 v30[263]; // [rsp+6Ah] [rbp-9Eh] BYREF
  WCHAR Buffer[64]; // [rsp+278h] [rbp+170h] BYREF
  unsigned __int16 v32[64]; // [rsp+2F8h] [rbp+1F0h] BYREF
  WCHAR FileName[264]; // [rsp+378h] [rbp+270h] BYREF
  WCHAR v34[272]; // [rsp+588h] [rbp+480h] BYREF
  WCHAR ReturnedString[512]; // [rsp+7A8h] [rbp+6A0h] BYREF
  WCHAR Dst[520]; // [rsp+BA8h] [rbp+AA0h] BYREF

  v2 = 1;
  if ( *((_DWORD *)this + 143) )
  {
    return v2;
  }
  v3 = 0;
  v4 = (*(__int64 (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 392LL))(this);
  v5 = *(_QWORD *)this;
  if ( v4 )
  {
    if ( !(*(unsigned int (__fastcall **)(CMountPoint *))(v5 + 488))(this)
      || CMtPtLocal::CanUseVolume(this) && (*(_DWORD *)(*((_QWORD *)this + 72) + 56LL) & 0x101) != 1 )
    {
      goto LABEL_11;
    }
  }
  else if ( !(*(unsigned int (__fastcall **)(CMountPoint *))(v5 + 360))(this)
         && !(*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 352LL))(this)
         && !(*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 472LL))(this) )
  {
    goto LABEL_11;
  }
  v3 = 1;
LABEL_11:
  if ( v3 )
  {
    (*(void (__fastcall **)(CMountPoint *, const WCHAR *))(*(_QWORD *)this + 32LL))(this, L"Shell");
    (*(void (__fastcall **)(CMountPoint *, const wchar_t *))(*(_QWORD *)this + 32LL))(this, L"_Autorun");
    StringCchCopyW((char *)FileName, 260LL, (char *)this + 52);
    StringCchCatW(FileName, v6, (char *)L"AutoRun.inf");
    if ( !IsPathSafeForAutoplay(FileName) )
    {
LABEL_13:
      *((_DWORD *)this + 143) = 1;
      return 0LL;
    }
    v8 = L"AutoRun.Amd64";
    v9 = SetErrorMode(1u);
    if ( !(unsigned int)PathFileExistsAndAttributesW((__int64)FileName, 0LL) )
    {
      SetErrorMode(v9);
      goto LABEL_13;
    }
    WritePrivateProfileStringW(0LL, 0LL, 0LL, FileName);
    PrivateProfileStringW = GetPrivateProfileStringW(L"AutoRun.Amd64", 0LL, &c_szNULL, ReturnedString, 0x200u, FileName);
    if ( !PrivateProfileStringW )
    {
      v8 = L"AutoRun";
      PrivateProfileStringW = GetPrivateProfileStringW(L"AutoRun", 0LL, &c_szNULL, ReturnedString, 0x200u, FileName);
    }
    SetErrorMode(v9);
    if ( PrivateProfileStringW < 4 )
    {
      v2 = 0;
    }
    else
    {
      v11 = ReturnedString;
      if ( ReturnedString[0] )
      {
        while ( 1 )
        {
          GetPrivateProfileStringW(v8, v11, &c_szNULL, &pszCmdTemplate, 0x104u, FileName);
          if ( !StrCmpICW(v11, L"open") )
          {
            if ( !(*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 392LL))(this) )
            {
              goto LABEL_60;
            }
            v12 = (*(__int64 (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 232LL))(this);
            v13 = (*(__int64 (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 240LL))(this);
            CMountPoint::_QualifyCommandToDrive(this, &pszCmdTemplate);
            pv = 0LL;
            ppszCommandLine = 0LL;
            CoTaskMemFree(0LL);
            CoTaskMemFree(pv);
            if ( SHEvaluateSystemCommandTemplate(&pszCmdTemplate, (PWSTR *)&pv, &ppszCommandLine, 0LL) >= 0 )
            {
              CRegSupport::RSSetTextValue(this, L"shell\\AutoRun\\command", 0LL, ppszCommandLine, 0xFFFFFFFF);
            }
            LoadStringW(g_hinst, ((v13 & 6) != 0) + 17419, Buffer, 64);
            CRegSupport::RSSetTextValue(this, L"shell\\AutoRun", 0LL, Buffer, 0xFFFFFFFF);
            CRegSupport::RSSetTextValue(
              this,
              L"shell\\AutoRun",
              L"SetWorkingDirectoryFromTarget",
              &pszStart,
              0xFFFFFFFF);
            if ( (v12 & 0xFE0) != 0 )
            {
              CRegSupport::RSSetTextValue(this, L"Shell", 0LL, L"AutoRun", 0xFFFFFFFF);
            }
            CoTaskMemFree(ppszCommandLine);
            v14 = pv;
            goto LABEL_35;
          }
          if ( !StrCmpICW(v11, L"ShellExecute") )
          {
            if ( !(*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 392LL))(this) )
            {
              goto LABEL_60;
            }
            v15 = (*(__int64 (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 232LL))(this);
            v16 = (*(__int64 (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 240LL))(this);
            if ( !ExpandEnvironmentStringsW(
                    L"\"%windir%\\system32\\RunDLL32.EXE\" Shell32.DLL,ShellExec_RunDLL ",
                    Dst,
                    0x208u) )
            {
              goto LABEL_60;
            }
            CMountPoint::_QualifyCommandToDrive(this, &pszCmdTemplate);
            StringCchCatW(Dst, 520LL, (char *)&pszCmdTemplate);
            CRegSupport::RSSetTextValue(this, L"shell\\AutoRun\\command", 0LL, Dst, 0xFFFFFFFF);
            ppszApplication = 0LL;
            v25 = 0LL;
            CoTaskMemFree(0LL);
            CoTaskMemFree(ppszApplication);
            if ( SHEvaluateSystemCommandTemplate(&pszCmdTemplate, &ppszApplication, &v25, 0LL) >= 0 )
            {
              CRegSupport::RSSetTextValue(this, L"shell\\AutoRun", L"ShellExecute", v25, 0xFFFFFFFF);
            }
            LoadStringW(g_hinst, ((v16 & 6) != 0) + 17419, &pszCmdTemplate, 260);
            CRegSupport::RSSetTextValue(this, L"shell\\AutoRun", 0LL, &pszCmdTemplate, 0xFFFFFFFF);
            CRegSupport::RSSetTextValue(
              this,
              L"shell\\AutoRun",
              L"SetWorkingDirectoryFromTarget",
              &pszStart,
              0xFFFFFFFF);
            if ( (v15 & 0xFE0) != 0 )
            {
              CRegSupport::RSSetTextValue(this, L"Shell", 0LL, L"AutoRun", 0xFFFFFFFF);
            }
            CoTaskMemFree(v25);
            v14 = ppszApplication;
LABEL_35:
            CoTaskMemFree(v14);
            goto LABEL_60;
          }
          if ( !StrCmpICW(v11, L"Icon") )
          {
            StringCchCopyW((char *)v34, 272LL, (char *)this + 52);
            StringCchCatW(v34, v17, (char *)&pszCmdTemplate);
            v28 = 0LL;
            v27 = 0LL;
            CoTaskMemFree(0LL);
            CoTaskMemFree(v28);
            if ( SHEvaluateSystemCommandTemplate(v34, &v28, &v27, 0LL) >= 0 )
            {
              CRegSupport::RSSetTextValue(this, L"_Autorun\\DefaultIcon", 0LL, v27, 0xFFFFFFFF);
            }
            CoTaskMemFree(v27);
            CoTaskMemFree(v28);
            goto LABEL_60;
          }
          if ( StrCmpICW(v11, L"Action") )
          {
            if ( StrCmpICW(v11, L"Label") )
            {
              if ( StrCmpICW(v11, L"shell") || StrCmpICW(&pszCmdTemplate, L"open") )
              {
                if ( !(*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 392LL))(this)
                  || !(*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 624LL))(this) )
                {
                  goto LABEL_60;
                }
                FileNameW = PathFindFileNameW(v11);
                if ( lstrcmpiW(FileNameW, L"command") )
                {
                  CRegSupport::RSSetTextValue(this, v11, L"SetWorkingDirectoryFromTarget", &pszStart, 0xFFFFFFFF);
                }
                else
                {
                  CMountPoint::_QualifyCommandToDrive(this, &pszCmdTemplate);
                }
                p_pszCmdTemplate = &pszCmdTemplate;
              }
              else
              {
                if ( !(*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 392LL))(this) )
                {
                  goto LABEL_60;
                }
                p_pszCmdTemplate = (WCHAR *)L"Autorun";
              }
              v20 = v11;
            }
            else
            {
              p_pszCmdTemplate = &pszCmdTemplate;
              v20 = L"_Autorun\\DefaultLabel";
            }
          }
          else
          {
            if ( !(*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 392LL))(this) )
            {
              goto LABEL_60;
            }
            if ( pszCmdTemplate == 64 )
            {
              StringCchCopyW((char *)v34, 272LL, (char *)L"@");
              StringCchCatW(v34, v18, (char *)this + 52);
              StringCchCatW(v34, 272LL, (char *)v30);
              p_pszCmdTemplate = v34;
            }
            else
            {
              p_pszCmdTemplate = &pszCmdTemplate;
            }
            v20 = L"_Autorun\\Action";
          }
          CRegSupport::RSSetTextValue(this, v20, 0LL, p_pszCmdTemplate, 0xFFFFFFFF);
LABEL_60:
          v22 = -1LL;
          do
          {
            ++v22;
          }
          while ( v11[v22] );
          v11 += v22 + 1;
          if ( !*v11 )
          {
            v2 = 1;
            break;
          }
        }
      }
      LODWORD(ppszCommandLine) = 64;
      if ( (*(unsigned int (__fastcall **)(CMountPoint *, const unsigned __int16 *))(*(_QWORD *)this + 16LL))(
             this,
             L"shell\\AutoRun") )
      {
        if ( (unsigned int)CRegSupport::RSGetTextValue(
                             (REGSAM *)this,
                             L"_Autorun\\Action",
                             0LL,
                             (unsigned __int8 *)v32,
                             (const unsigned int *)&ppszCommandLine) )
        {
          CRegSupport::RSSetTextValue(this, L"shell\\AutoRun", 0LL, v32, 0xFFFFFFFF);
        }
      }
    }
  }
  *((_DWORD *)this + 143) = 1;
  return v2;
}
