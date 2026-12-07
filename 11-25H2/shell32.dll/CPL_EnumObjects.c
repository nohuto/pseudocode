/*
 * XREFs of ?CPL_EnumObjects@@YAJKPEAPEAUIShellFolder2@@PEAPEAUIEnumIDList@@@Z
 * Callers:
 *     ?_GetAppletPathAndPrimaryCategory@COpenControlPanel@@AEAAJPEBG_NPEAUIShellFolder2@@PEAUIEnumIDList@@PEAGI4IPEAW4tagCPCAT@@PEA_N@Z
 *     ?_LoadAppletTasks@CControlPanelTasks@@AEAAJPEAUIShellFolder2@@KPEAUIEnumIDList@@@Z
 *     ?EnsureLoaded@CControlPanelAppletList@@QEAAJKPEAPEAUIShellFolder2@@PEAPEAUIEnumIDList@@@Z
 *     ?UpdateWowCache@COpenControlPanel@@UEAAJK@Z
 * Callees:
 *     ?IUnknown_SetIDList@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CPL_EnumObjects(unsigned int a1, LPVOID *a2, struct IEnumIDList **a3)
{
  HRESULT Instance; // ebx
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-28h] BYREF

  *a2 = 0LL;
  *a3 = 0LL;
  ppidl = 0LL;
  Instance = SHGetKnownFolderIDList(&FOLDERID_ControlPanelFolder, 0, 0LL, &ppidl);
  if ( Instance >= 0 )
  {
    Instance = CoCreateInstance(&CLSID_ControlPanel, 0LL, 1u, &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, a2);
    if ( Instance >= 0 )
    {
      Instance = IUnknown_SetIDList((struct IUnknown *)*a2, (const struct _ITEMIDLIST_ABSOLUTE *)ppidl);
      if ( Instance >= 0 )
      {
        Instance = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, struct IEnumIDList **))(*(_QWORD *)*a2 + 32LL))(
                     *a2,
                     0LL,
                     a1,
                     a3);
      }
      if ( Instance )
      {
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)*a2 + 16LL))(*a2);
        *a2 = 0LL;
      }
    }
    ILFree(ppidl);
  }
  return (unsigned int)Instance;
}
