/*
 * XREFs of ?_CleanUp@CCDBurn@@AEAAJPEAU_CMINVOKECOMMANDINFO@@H@Z
 * Callers:
 *     ?_DoneDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z
 *     ?InvokeCommand@CCDBurn@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 * Callees:
 *     ?_CreateLocalizationDesktopIni@CCDBurn@@CAJPEBG@Z
 *     ?_GetBurnStagingPath@CCDBurn@@CAJPEBGPEAGI@Z
 *     __report_rangecheckfailure
 *     __security_check_cookie
 *     SHFusionDialogBoxParam
 */

__int64 __fastcall CCDBurn::_CleanUp(CCDBurn *this, struct _CMINVOKECOMMANDINFO *a2, int a3)
{
  int BurnStagingPath; // ebx
  __int64 v6; // rax
  unsigned __int64 v7; // rax
  bool v8; // zf
  __int16 v9; // ax
  int v10; // eax
  _OWORD v12[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v13; // [rsp+50h] [rbp-B0h]
  __int64 v14; // [rsp+60h] [rbp-A0h]
  WCHAR pszPath[264]; // [rsp+70h] [rbp-90h] BYREF

  BurnStagingPath = CCDBurn::_GetBurnStagingPath((const unsigned __int16 *)this + 66, pszPath);
  if ( BurnStagingPath >= 0
    && PathFileExistsW(pszPath)
    && ((a2->fMask & 0x400) != 0
     || SHFusionDialogBoxParam(g_hinst, (LPCWSTR)0x405, a2->hwnd, (DLGPROC)CCDBurn::s_ConfirmDialogProc, 0LL) == 6) )
  {
    BurnStagingPath = PathCchAppend(pszPath, 0x104uLL, L"*.*");
    if ( BurnStagingPath >= 0 )
    {
      v6 = -1LL;
      do
      {
        ++v6;
      }
      while ( pszPath[v6] );
      v7 = 2 * v6 + 2;
      if ( v7 >= 0x20A )
      {
        _report_rangecheckfailure();
      }
      *(WCHAR *)((char *)pszPath + v7) = 0;
      v8 = (a2->fMask & 0x400) == 0;
      v14 = 0LL;
      v12[1] = (unsigned __int64)pszPath;
      v9 = 16;
      v12[0] = 0LL;
      DWORD2(v12[0]) = 3;
      v13 = 0LL;
      LOWORD(v13) = 16;
      if ( !v8 )
      {
        v9 = 20;
        LOWORD(v13) = 20;
      }
      if ( a3 )
      {
        LOWORD(v13) = v9 | 0x40;
      }
      *(_QWORD *)&v12[0] = a2->hwnd;
      v10 = STORAGE_SHFileOperation((__int64)v12);
      BurnStagingPath = v10;
      if ( v10 > 0 )
      {
        BurnStagingPath = (unsigned __int16)v10 | 0x80070000;
      }
      if ( PathRemoveFileSpecW(pszPath) )
      {
        CCDBurn::_CreateLocalizationDesktopIni(pszPath);
      }
    }
  }
  return (unsigned int)BurnStagingPath;
}
