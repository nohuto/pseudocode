/*
 * XREFs of ?OnSetDefaultSaveItem@CManageLibraryLocationBase@@QEAAJPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z
 * Callers:
 *     ?_EnsureSaveLocation@CManageLibraryLocationBase@@IEAAXW4SAVE_LOCATION_TYPE@@@Z
 *     ?_HandleAddLocationHelper@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@@Z
 *     ?_HandleSetDefaultSave@CManageLibraryLocationBase@@IEAAXW4SAVE_LOCATION_TYPE@@@Z
 *     ?_OnInvokeCommand@CLibraryPropSheetItemContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z
 * Callees:
 *     ?_ChangeDefaultSave@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z
 *     ?_LoadSetSaveLocationErrorMessage@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@JPEAGI@Z
 *     ?Release@CManageLibraryTaskBase@@QEAAKXZ
 *     ?RunTask@CManageLibraryTaskBase@@QEAAJXZ
 *     ?s_CreateInstance@CCheckSaveLocationTask@@SAJPEAUHWND__@@PEAUIShellItem@@W4SAVE_LOCATION_TYPE@@IIPEAPEAV1@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CManageLibraryLocationBase::OnSetDefaultSaveItem(_DWORD *a1, IUnknown *a2, int a3, int a4)
{
  __int64 v4; // rax
  ITEMIDLIST *v9; // rax
  __int64 v10; // r9
  __int64 v11; // rdx
  int Instance; // ebx
  __int64 v13; // r8
  signed int v14; // eax
  __int64 v15; // rcx
  HWND v16; // rax
  __int64 v17; // rax
  __int64 fuStyle; // [rsp+20h] [rbp-268h]
  CManageLibraryTaskBase *v20; // [rsp+30h] [rbp-258h] BYREF
  WCHAR cText[264]; // [rsp+40h] [rbp-248h] BYREF

  v4 = *(_QWORD *)a1;
  v20 = 0LL;
  v9 = (ITEMIDLIST *)(*(__int64 (__fastcall **)(_DWORD *))(v4 + 128))(a1);
  Instance = CCheckSaveLocationTask::s_CreateInstance(v9, a2, a3, v10, fuStyle, (volatile signed __int32 **)&v20);
  if ( Instance >= 0 )
  {
    v14 = CManageLibraryTaskBase::RunTask(v20, v11, v13);
    Instance = v14;
    if ( a4
      && v14 < 0
      && v14 != -2147023673
      && (int)CManageLibraryLocationBase::_LoadSetSaveLocationErrorMessage(v15, (__int64 *)a2, a3, v14, cText) >= 0 )
    {
      v16 = (HWND)(*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)a1 + 128LL))(a1);
      ShellMessageBoxW(g_hinst, v16, cText, (LPCWSTR)0x8772, 0x30u);
    }
    CManageLibraryTaskBase::Release(v20);
    if ( Instance >= 0 )
    {
      Instance = CManageLibraryLocationBase::_ChangeDefaultSave((__int64)a1, (__int64 *)a2, a3, 0);
      if ( Instance >= 0 )
      {
        v17 = *(_QWORD *)a1;
        a1[10] = 1;
        (*(void (__fastcall **)(_DWORD *))(v17 + 48))(a1);
      }
    }
  }
  return (unsigned int)Instance;
}
