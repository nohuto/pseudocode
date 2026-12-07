/*
 * XREFs of ?_OnOK@CManageLibraryLocationBase@@IEAAJXZ
 * Callers:
 *     ?OnCommand@CManageLibraryDialog@@MEAA_J_K_J@Z
 *     ?OnEvent@CManageLibraryDialog@@MEAAXPEAUEvent@DirectUI@@@Z
 *     ?s_MessageHookProc@CManageLibraryDialog@@CA_JH_K_J@Z
 * Callees:
 *     ?_GetResultsFolderInfo@CManageLibraryLocationBase@@IEAAJPEAH0PEAPEAUIShellItemArray@@@Z
 *     ?_ReportSQMEvents@CManageLibraryLocationBase@@IEAAXXZ
 *     ?LoadCustomMessageForItem@@YAJPEAUHINSTANCE__@@PEAUIShellItem@@W4_SIGDN@@IIPEAG@Z
 *     ?Release@CManageLibraryTaskBase@@QEAAKXZ
 *     ?RunTask@CManageLibraryTaskBase@@QEAAJXZ
 *     ?s_CreateInstance@CSaveLocationsTask@@SAJPEAUHWND__@@PEAUIShellItem@@W4LIBRARY_ADD_LOCATION_ENTRY_POINTS@@PEAPEAV1@@Z
 *     ?SetLibraryLocations@CSaveLocationsTask@@QEAAJPEAUIShellItemArray@@HH@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EtwEventWriteTransfer
 */

__int64 __fastcall CManageLibraryLocationBase::_OnOK(struct IShellItem **this, __int64 a2, __int64 a3)
{
  int ResultsFolderInfo; // esi
  __int64 v5; // rcx
  __int64 v6; // r8
  struct IShellItem *v7; // rcx
  int v8; // edi
  IUnknown *v9; // rbx
  ITEMIDLIST *v10; // rax
  CManageLibraryTaskBase *Ptr; // rbx
  __int64 v12; // rdx
  __int64 v13; // r8
  int v14; // eax
  HWND v15; // rax
  unsigned int fuStyle; // [rsp+20h] [rbp-E0h]
  int v18; // [rsp+30h] [rbp-D0h] BYREF
  int v19; // [rsp+34h] [rbp-CCh] BYREF
  struct IShellItemArray *v20; // [rsp+38h] [rbp-C8h] BYREF
  _EVENT_DATA_DESCRIPTOR v21; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR cText[264]; // [rsp+50h] [rbp-B0h] BYREF

  ResultsFolderInfo = 0;
  if ( *((_DWORD *)this + 10) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000) != 0 )
    {
      McGenEventWrite_EtwEventWriteTransfer((__int64)this, &PerfTrack_LibraryLocation_AddedToLib_Start, a3, 1u, &v21);
    }
    v19 = 0;
    v18 = 0;
    v20 = 0LL;
    ResultsFolderInfo = CManageLibraryLocationBase::_GetResultsFolderInfo(
                          (CManageLibraryLocationBase *)this,
                          (unsigned int *)&v19,
                          (unsigned int *)&v18,
                          &v20);
    if ( ResultsFolderInfo >= 0 )
    {
      v7 = *this;
      v21.Ptr = 0LL;
      v8 = ((__int64 (__fastcall *)(struct IShellItem **))v7[15].lpVtbl)(this);
      v9 = (IUnknown *)this[41];
      v10 = (ITEMIDLIST *)((__int64 (__fastcall *)(struct IShellItem **))(*this)[16].lpVtbl)(this);
      if ( (int)CSaveLocationsTask::s_CreateInstance(v10, v9, v8, (volatile signed __int32 **)&v21) >= 0 )
      {
        Ptr = (CManageLibraryTaskBase *)v21.Ptr;
        ResultsFolderInfo = CSaveLocationsTask::SetLibraryLocations(
                              (CSaveLocationsTask *)v21.Ptr,
                              (struct IUnknown *)v20,
                              v19,
                              v18);
        if ( ResultsFolderInfo >= 0 )
        {
          v14 = CManageLibraryTaskBase::RunTask(Ptr, v12, v13);
          ResultsFolderInfo = v14;
          if ( v14 < 0 )
          {
            if ( v14 == -2147023673 && (int)LoadCustomMessageForItem(g_hinst, this[41], 0, 0x8782u, fuStyle, cText) >= 0 )
            {
              v15 = (HWND)((__int64 (__fastcall *)(struct IShellItem **))(*this)[16].lpVtbl)(this);
              ShellMessageBoxW(g_hinst, v15, cText, (LPCWSTR)0x8772, 0x30u);
            }
          }
          else
          {
            *((_DWORD *)this + 10) = 0;
            CManageLibraryLocationBase::_ReportSQMEvents((CManageLibraryLocationBase *)this);
          }
        }
        CManageLibraryTaskBase::Release(Ptr);
      }
      ((void (__fastcall *)(struct IShellItemArray *))v20->lpVtbl->Release)(v20);
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000) != 0 )
    {
      McGenEventWrite_EtwEventWriteTransfer(v5, &PerfTrack_LibraryLocation_AddedToLib_Stop, v6, 1u, &v21);
    }
  }
  return (unsigned int)ResultsFolderInfo;
}
