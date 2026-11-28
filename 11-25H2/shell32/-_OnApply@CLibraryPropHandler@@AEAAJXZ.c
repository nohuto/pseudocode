/*
 * XREFs of ?_OnApply@CLibraryPropHandler@@AEAAJXZ @ 0x18052BBB4
 * Callers:
 *     ?_LibraryPropPageProc@CLibraryPropHandler@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18052B628 (-_LibraryPropPageProc@CLibraryPropHandler@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800803D8 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __ @ 0x1800A9270 (__.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     SHLoadLibraryFromItem @ 0x1802B2618 (SHLoadLibraryFromItem.c)
 *     ?LoadCustomMessageForItem@@YAJPEAUHINSTANCE__@@PEAUIShellItem@@W4_SIGDN@@IIPEAG@Z @ 0x180529294 (-LoadCustomMessageForItem@@YAJPEAUHINSTANCE__@@PEAUIShellItem@@W4_SIGDN@@IIPEAG@Z.c)
 *     ?_CalculateSize@CLibraryPropHandler@@AEAAJXZ @ 0x18052A144 (-_CalculateSize@CLibraryPropHandler@@AEAAJXZ.c)
 *     ?_GetResultsFolderInfo@CManageLibraryLocationBase@@IEAAJPEAH0PEAPEAUIShellItemArray@@@Z @ 0x18052AAD0 (-_GetResultsFolderInfo@CManageLibraryLocationBase@@IEAAJPEAH0PEAPEAUIShellItemArray@@@Z.c)
 *     ?_ReportSQMEvents@CManageLibraryLocationBase@@IEAAXXZ @ 0x18052CA84 (-_ReportSQMEvents@CManageLibraryLocationBase@@IEAAXXZ.c)
 *     ?Release@CManageLibraryTaskBase@@QEAAKXZ @ 0x1805347FC (-Release@CManageLibraryTaskBase@@QEAAKXZ.c)
 *     ?RunTask@CManageLibraryTaskBase@@QEAAJXZ @ 0x180534834 (-RunTask@CManageLibraryTaskBase@@QEAAJXZ.c)
 *     ?SetLibraryIcon@CSaveLocationsTask@@QEAAJPEBGJ@Z @ 0x180534978 (-SetLibraryIcon@CSaveLocationsTask@@QEAAJPEBGJ@Z.c)
 *     ?SetLibraryLocations@CSaveLocationsTask@@QEAAJPEAUIShellItemArray@@HH@Z @ 0x1805349B0 (-SetLibraryLocations@CSaveLocationsTask@@QEAAJPEAUIShellItemArray@@HH@Z.c)
 *     ?s_CreateInstance@CSaveLocationsTask@@SAJPEAUHWND__@@PEAUIShellItem@@W4LIBRARY_ADD_LOCATION_ENTRY_POINTS@@PEAPEAV1@@Z @ 0x1805354D8 (-s_CreateInstance@CSaveLocationsTask@@SAJPEAUHWND__@@PEAUIShellItem@@W4LIBRARY_ADD_LOCATION_ENTR.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CLibraryPropHandler::_OnApply(CLibraryPropHandler *this, __int64 a2, __int64 a3)
{
  int ResultsFolderInfo; // edi
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rcx
  IUnknown *v9; // rsi
  HWND DlgItem; // rdi
  HWND v11; // rdi
  int v12; // eax
  __int64 v13; // r8
  __int64 v14; // rdi
  int v15; // eax
  _QWORD *v16; // r8
  int v17; // eax
  __int64 v18; // rcx
  int v19; // eax
  unsigned int fuStyle; // [rsp+20h] [rbp-E0h]
  int v22; // [rsp+30h] [rbp-D0h] BYREF
  int v23; // [rsp+34h] [rbp-CCh] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-C8h] BYREF
  struct IShellItemArray *v25; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v26[4]; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v27[24]; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR cText[264]; // [rsp+70h] [rbp-90h] BYREF

  ResultsFolderInfo = 0;
  if ( *((_DWORD *)this + 10) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(
        (__int64)this,
        &PerfTrack_LibraryLocation_AddedToLib_Start,
        a3,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v26);
    v23 = 0;
    v22 = 0;
    v25 = 0LL;
    ResultsFolderInfo = CManageLibraryLocationBase::_GetResultsFolderInfo(
                          this,
                          (unsigned int *)&v23,
                          (unsigned int *)&v22,
                          &v25);
    if ( ResultsFolderInfo >= 0 )
    {
      v7 = *((_QWORD *)this + 41);
      v8 = *((_QWORD *)this + 53);
      punk = 0LL;
      if ( (int)CSaveLocationsTask::s_CreateInstance(v8, v7, 5LL, &punk) >= 0 )
      {
        v9 = punk;
        if ( *((_DWORD *)this + 249) )
          LODWORD(punk[7].lpVtbl) |= 0x10u;
        DlgItem = GetDlgItem(*((HWND *)this + 53), 34662);
        if ( IsWindowEnabled(DlgItem) )
        {
          LODWORD(v9[9].lpVtbl) = SendMessageW(DlgItem, 0xF0u, 0LL, 0LL);
          LODWORD(v9[7].lpVtbl) |= 4u;
        }
        v11 = GetDlgItem(*((HWND *)this + 53), 34668);
        if ( IsWindowEnabled(v11) )
        {
          v12 = SendMessageW(v11, 0x147u, 0LL, 0LL);
          if ( v12 > -1 )
          {
            v13 = *((_QWORD *)this + 40);
            *(_OWORD *)v26 = 0LL;
            v14 = 2LL * v12;
            v15 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v13 + 104LL))(v13, v26);
            v16 = &unk_18075D0B0;
            if ( v15 < 0 || !_(v26, *((_QWORD **)&unk_18075D0B0 + v14 + 1)) )
            {
              _mm_lfence();
              v9 = punk;
              *(_OWORD *)((char *)&punk[9].lpVtbl + 4) = *(_OWORD *)v16[v14 + 1];
              LODWORD(v9[7].lpVtbl) |= 2u;
            }
          }
        }
        if ( !*((_DWORD *)this + 248)
          || (ResultsFolderInfo = CSaveLocationsTask::SetLibraryLocations((CSaveLocationsTask *)v9, v25, v23, v22),
              ResultsFolderInfo >= 0) )
        {
          if ( !*((_DWORD *)this + 247)
            || (v17 = CSaveLocationsTask::SetLibraryIcon(
                        (CSaveLocationsTask *)v9,
                        (const unsigned __int16 *)this + 232,
                        *((_DWORD *)this + 246)),
                *((_DWORD *)this + 247) = 0,
                ResultsFolderInfo = v17,
                v17 >= 0) )
          {
            ResultsFolderInfo = CManageLibraryTaskBase::RunTask((CManageLibraryTaskBase *)v9);
            if ( ResultsFolderInfo >= 0 )
            {
              v18 = *((_QWORD *)this + 41);
              punk = 0LL;
              v19 = SHLoadLibraryFromItem(v18, 0, (__int64)&GUID_11a66efa_382e_451a_9234_1e0e12ef3085, &punk);
              ResultsFolderInfo = v19;
              if ( v19 < 0 )
              {
                if ( v19 == -2147023673
                  && (int)LoadCustomMessageForItem(
                            g_hinst,
                            *((struct IShellItem **)this + 41),
                            0,
                            0x8782u,
                            fuStyle,
                            cText) >= 0 )
                {
                  ShellMessageBoxW(g_hinst, *((HWND *)this + 53), cText, (LPCWSTR)0x8772, 0x30u);
                }
              }
              else
              {
                IUnknown_Set((IUnknown **)this + 40, punk);
                ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
                *((_DWORD *)this + 10) = 0;
                *((_QWORD *)this + 124) = 0LL;
                CManageLibraryLocationBase::_ReportSQMEvents(this);
                CLibraryPropHandler::_CalculateSize(this);
              }
            }
          }
        }
        CManageLibraryTaskBase::Release((CManageLibraryTaskBase *)v9);
      }
      ((void (__fastcall *)(struct IShellItemArray *))v25->lpVtbl->Release)(v25);
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(
        v5,
        &PerfTrack_LibraryLocation_AddedToLib_Stop,
        v6,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v27);
  }
  return (unsigned int)ResultsFolderInfo;
}
