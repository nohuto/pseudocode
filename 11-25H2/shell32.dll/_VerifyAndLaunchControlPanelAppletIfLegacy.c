/*
 * XREFs of ?_VerifyAndLaunchControlPanelAppletIfLegacy@@YAHPEAUHWND__@@PEAUCPLEXECINFO@@HPEAHPEAKPEAUIUnknown@@@Z
 * Callers:
 *     ?CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHKPEAKPEAUIUnknown@@@Z
 * Callees:
 *     ?_ShellExecCplApplet@@YAHPEAUHWND__@@PEBG1HPEAKPEAUIUnknown@@@Z
 *     ?CPL_CheckLegacyMappings@@YAHPEAUCPLEXECINFO@@PEAW4_MAPPEDCPLTYPE@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

__int64 __fastcall _VerifyAndLaunchControlPanelAppletIfLegacy(
        HWND a1,
        struct CPLEXECINFO *a2,
        int a3,
        int *a4,
        unsigned int *a5,
        struct IUnknown *a6)
{
  WCHAR *v6; // rsi
  unsigned int v10; // edi
  BOOL v11; // ebx
  HRESULT Instance; // edi
  LPVOID ppv[2]; // [rsp+40h] [rbp-C0h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v17[264]; // [rsp+C0h] [rbp-40h] BYREF

  v6 = (WCHAR *)((char *)a2 + 4);
  v10 = 0;
  v11 = 1;
  if ( !*((_WORD *)a2 + 2) )
  {
    memset_0(&pExecInfo, 0, sizeof(pExecInfo));
    pExecInfo.cbSize = 112;
    pExecInfo.lpFile = L"shell:::{5399E694-6CE5-4D6C-8FCE-1D8870FDCBA0}";
    pExecInfo.fMask = 67109132;
    pExecInfo.nShow = a3;
    ShellExecuteExW(&pExecInfo);
    goto LABEL_15;
  }
  LODWORD(ppv[0]) = 0;
  if ( !(unsigned int)CPL_CheckLegacyMappings(a2, (enum _MAPPEDCPLTYPE *)ppv) )
  {
LABEL_10:
    if ( PathIsFileSpecW(v6) )
    {
      v11 = PathFindOnPathW(v6, 0LL);
      goto LABEL_16;
    }
    if ( PathFileExistsW(v6) )
    {
      goto LABEL_16;
    }
LABEL_15:
    v11 = 0;
    goto LABEL_16;
  }
  if ( LODWORD(ppv[0]) != 1 )
  {
    if ( LODWORD(ppv[0]) == 2 )
    {
      memset_0(v17, 0, 0x208uLL);
      if ( (unsigned int)SHExpandEnvironmentStringsW((__int64)v6, (__int64)v17, 260LL) )
      {
        v10 = _ShellExecCplApplet(a1, v17, *((const unsigned __int16 **)a2 + 131), a3, a5, a6);
      }
      goto LABEL_15;
    }
    goto LABEL_10;
  }
  ppv[0] = 0LL;
  Instance = CoCreateInstance(&CLSID_OpenControlPanel, 0LL, 1u, &GUID_d11ad862_66de_4df4_bf6c_1f5621996af1, ppv);
  if ( Instance >= 0 )
  {
    Instance = (*(__int64 (__fastcall **)(LPVOID, WCHAR *, _QWORD, _QWORD))(*(_QWORD *)ppv[0] + 24LL))(
                 ppv[0],
                 v6,
                 *((_QWORD *)a2 + 131),
                 0LL);
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv[0] + 16LL))(ppv[0]);
  }
  v11 = 0;
  v10 = Instance >= 0;
LABEL_16:
  *a4 = v11;
  return v10;
}
