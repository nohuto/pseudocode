/*
 * XREFs of ?OnSetDefaultSaveItem@CManageLibraryLocationBase@@QEAAJPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z @ 0x180519008
 * Callers:
 *     ?_EnsureSaveLocation@CManageLibraryLocationBase@@IEAAXW4SAVE_LOCATION_TYPE@@@Z @ 0x18051A0D0 (-_EnsureSaveLocation@CManageLibraryLocationBase@@IEAAXW4SAVE_LOCATION_TYPE@@@Z.c)
 *     ?_HandleAddLocationHelper@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@@Z @ 0x18051A8F0 (-_HandleAddLocationHelper@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@@Z.c)
 *     ?_HandleSetDefaultSave@CManageLibraryLocationBase@@IEAAXW4SAVE_LOCATION_TYPE@@@Z @ 0x18051AB90 (-_HandleSetDefaultSave@CManageLibraryLocationBase@@IEAAXW4SAVE_LOCATION_TYPE@@@Z.c)
 *     ?_OnInvokeCommand@CLibraryPropSheetItemContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x18051BCC0 (-_OnInvokeCommand@CLibraryPropSheetItemContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_ChangeDefaultSave@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z @ 0x180519D7C (-_ChangeDefaultSave@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z.c)
 *     ?_LoadSetSaveLocationErrorMessage@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@JPEAGI@Z @ 0x18051B3E8 (-_LoadSetSaveLocationErrorMessage@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@W4SAVE_LOCATI.c)
 *     ?Release@CManageLibraryTaskBase@@QEAAKXZ @ 0x18052423C (-Release@CManageLibraryTaskBase@@QEAAKXZ.c)
 *     ?RunTask@CManageLibraryTaskBase@@QEAAJXZ @ 0x180524274 (-RunTask@CManageLibraryTaskBase@@QEAAJXZ.c)
 *     ?s_CreateInstance@CCheckSaveLocationTask@@SAJPEAUHWND__@@PEAUIShellItem@@W4SAVE_LOCATION_TYPE@@IIPEAPEAV1@@Z @ 0x180524E58 (-s_CreateInstance@CCheckSaveLocationTask@@SAJPEAUHWND__@@PEAUIShellItem@@W4SAVE_LOCATION_TYPE@@I.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CManageLibraryLocationBase::OnSetDefaultSaveItem(_DWORD *a1, __int64 a2, unsigned int a3, int a4)
{
  __int64 v8; // rax
  int Instance; // ebx
  int v10; // eax
  __int64 v11; // rcx
  HWND v12; // rax
  __int64 v13; // rax
  WCHAR cText[264]; // [rsp+40h] [rbp-248h] BYREF

  v8 = (*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)a1 + 128LL))(a1);
  Instance = CCheckSaveLocationTask::s_CreateInstance(v8, a2, a3);
  if ( Instance >= 0 )
  {
    v10 = CManageLibraryTaskBase::RunTask(0LL);
    Instance = v10;
    if ( a4
      && v10 < 0
      && v10 != -2147023673
      && (int)CManageLibraryLocationBase::_LoadSetSaveLocationErrorMessage(v11, a2, a3, (unsigned int)v10, cText) >= 0 )
    {
      v12 = (HWND)(*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)a1 + 128LL))(a1);
      ShellMessageBoxW(g_hinst, v12, cText, (LPCWSTR)0x8772, 0x30u);
    }
    CManageLibraryTaskBase::Release(0LL);
    if ( Instance >= 0 )
    {
      Instance = CManageLibraryLocationBase::_ChangeDefaultSave(a1, a2, a3, 0LL);
      if ( Instance >= 0 )
      {
        v13 = *(_QWORD *)a1;
        a1[10] = 1;
        (*(void (__fastcall **)(_DWORD *))(v13 + 48))(a1);
      }
    }
  }
  return (unsigned int)Instance;
}
