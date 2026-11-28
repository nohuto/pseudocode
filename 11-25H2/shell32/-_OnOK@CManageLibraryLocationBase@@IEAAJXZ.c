/*
 * XREFs of ?_OnOK@CManageLibraryLocationBase@@IEAAJXZ @ 0x18052C3EC
 * Callers:
 *     ?OnCommand@CManageLibraryDialog@@MEAA_J_K_J@Z @ 0x18038B8F0 (-OnCommand@CManageLibraryDialog@@MEAA_J_K_J@Z.c)
 *     ?OnEvent@CManageLibraryDialog@@MEAAXPEAUEvent@DirectUI@@@Z @ 0x18038BA40 (-OnEvent@CManageLibraryDialog@@MEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?s_MessageHookProc@CManageLibraryDialog@@CA_JH_K_J@Z @ 0x18038CCB0 (-s_MessageHookProc@CManageLibraryDialog@@CA_JH_K_J@Z.c)
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800803D8 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?LoadCustomMessageForItem@@YAJPEAUHINSTANCE__@@PEAUIShellItem@@W4_SIGDN@@IIPEAG@Z @ 0x180529294 (-LoadCustomMessageForItem@@YAJPEAUHINSTANCE__@@PEAUIShellItem@@W4_SIGDN@@IIPEAG@Z.c)
 *     ?_GetResultsFolderInfo@CManageLibraryLocationBase@@IEAAJPEAH0PEAPEAUIShellItemArray@@@Z @ 0x18052AAD0 (-_GetResultsFolderInfo@CManageLibraryLocationBase@@IEAAJPEAH0PEAPEAUIShellItemArray@@@Z.c)
 *     ?_ReportSQMEvents@CManageLibraryLocationBase@@IEAAXXZ @ 0x18052CA84 (-_ReportSQMEvents@CManageLibraryLocationBase@@IEAAXXZ.c)
 *     ?Release@CManageLibraryTaskBase@@QEAAKXZ @ 0x1805347FC (-Release@CManageLibraryTaskBase@@QEAAKXZ.c)
 *     ?RunTask@CManageLibraryTaskBase@@QEAAJXZ @ 0x180534834 (-RunTask@CManageLibraryTaskBase@@QEAAJXZ.c)
 *     ?SetLibraryLocations@CSaveLocationsTask@@QEAAJPEAUIShellItemArray@@HH@Z @ 0x1805349B0 (-SetLibraryLocations@CSaveLocationsTask@@QEAAJPEAUIShellItemArray@@HH@Z.c)
 *     ?s_CreateInstance@CSaveLocationsTask@@SAJPEAUHWND__@@PEAUIShellItem@@W4LIBRARY_ADD_LOCATION_ENTRY_POINTS@@PEAPEAV1@@Z @ 0x1805354D8 (-s_CreateInstance@CSaveLocationsTask@@SAJPEAUHWND__@@PEAUIShellItem@@W4LIBRARY_ADD_LOCATION_ENTR.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CManageLibraryLocationBase::_OnOK(struct IShellItem **this, __int64 a2, __int64 a3)
{
  int ResultsFolderInfo; // esi
  __int64 v5; // rcx
  __int64 v6; // r8
  struct IShellItem *v7; // rcx
  unsigned int v8; // edi
  struct IShellItem *v9; // rbx
  __int64 v10; // rax
  CManageLibraryTaskBase *v11; // rbx
  int v12; // eax
  HWND v13; // rax
  unsigned int fuStyle; // [rsp+20h] [rbp-E0h]
  int v16; // [rsp+30h] [rbp-D0h] BYREF
  int v17; // [rsp+34h] [rbp-CCh] BYREF
  struct IShellItemArray *v18; // [rsp+38h] [rbp-C8h] BYREF
  CManageLibraryTaskBase *v19[2]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR cText[264]; // [rsp+50h] [rbp-B0h] BYREF

  ResultsFolderInfo = 0;
  if ( *((_DWORD *)this + 10) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(
        (__int64)this,
        &PerfTrack_LibraryLocation_AddedToLib_Start,
        a3,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v19);
    v17 = 0;
    v16 = 0;
    v18 = 0LL;
    ResultsFolderInfo = CManageLibraryLocationBase::_GetResultsFolderInfo(
                          (CManageLibraryLocationBase *)this,
                          (unsigned int *)&v17,
                          (unsigned int *)&v16,
                          &v18);
    if ( ResultsFolderInfo >= 0 )
    {
      v7 = *this;
      v19[0] = 0LL;
      v8 = ((__int64 (__fastcall *)(struct IShellItem **))v7[15].lpVtbl)(this);
      v9 = this[41];
      v10 = ((__int64 (__fastcall *)(struct IShellItem **))(*this)[16].lpVtbl)(this);
      if ( (int)CSaveLocationsTask::s_CreateInstance(v10, v9, v8, v19) >= 0 )
      {
        v11 = v19[0];
        ResultsFolderInfo = CSaveLocationsTask::SetLibraryLocations(v19[0], v18, v17, v16);
        if ( ResultsFolderInfo >= 0 )
        {
          v12 = CManageLibraryTaskBase::RunTask(v11);
          ResultsFolderInfo = v12;
          if ( v12 < 0 )
          {
            if ( v12 == -2147023673 && (int)LoadCustomMessageForItem(g_hinst, this[41], 0, 0x8782u, fuStyle, cText) >= 0 )
            {
              v13 = (HWND)((__int64 (__fastcall *)(struct IShellItem **))(*this)[16].lpVtbl)(this);
              ShellMessageBoxW(g_hinst, v13, cText, (LPCWSTR)0x8772, 0x30u);
            }
          }
          else
          {
            *((_DWORD *)this + 10) = 0;
            CManageLibraryLocationBase::_ReportSQMEvents((CManageLibraryLocationBase *)this);
          }
        }
        CManageLibraryTaskBase::Release(v11);
      }
      ((void (__fastcall *)(struct IShellItemArray *))v18->lpVtbl->Release)(v18);
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(
        v5,
        &PerfTrack_LibraryLocation_AddedToLib_Stop,
        v6,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v19);
  }
  return (unsigned int)ResultsFolderInfo;
}
