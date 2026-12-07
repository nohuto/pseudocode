/*
 * XREFs of ?_OnApply@CLibraryPropHandler@@AEAAJXZ
 * Callers:
 *     ?_LibraryPropPageProc@CLibraryPropHandler@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_CalculateSize@CLibraryPropHandler@@AEAAJXZ
 *     ?_GetResultsFolderInfo@CManageLibraryLocationBase@@IEAAJPEAH0PEAPEAUIShellItemArray@@@Z
 *     ?_ReportSQMEvents@CManageLibraryLocationBase@@IEAAXXZ
 *     ?LoadCustomMessageForItem@@YAJPEAUHINSTANCE__@@PEAUIShellItem@@W4_SIGDN@@IIPEAG@Z
 *     ?Release@CManageLibraryTaskBase@@QEAAKXZ
 *     ?RunTask@CManageLibraryTaskBase@@QEAAJXZ
 *     ?s_CreateInstance@CSaveLocationsTask@@SAJPEAUHWND__@@PEAUIShellItem@@W4LIBRARY_ADD_LOCATION_ENTRY_POINTS@@PEAPEAV1@@Z
 *     ?SetLibraryIcon@CSaveLocationsTask@@QEAAJPEBGJ@Z
 *     ?SetLibraryLocations@CSaveLocationsTask@@QEAAJPEAUIShellItemArray@@HH@Z
 *     __
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EtwEventWriteTransfer
 *     SHLoadLibraryFromItem
 */

__int64 __fastcall CLibraryPropHandler::_OnApply(CLibraryPropHandler *this, __int64 a2, __int64 a3)
{
  int ResultsFolderInfo; // edi
  __int64 v5; // rcx
  __int64 v6; // r8
  IUnknown *v7; // rdx
  ITEMIDLIST *v8; // rcx
  IUnknown *v9; // rsi
  HWND DlgItem; // rdi
  HWND v11; // rdi
  __int64 v12; // rdx
  _QWORD *v13; // r8
  LRESULT v14; // rax
  __int64 v15; // r8
  __int64 v16; // rdi
  int v17; // eax
  int v18; // eax
  __int64 v19; // rcx
  int v20; // eax
  unsigned int fuStyle; // [rsp+20h] [rbp-E0h]
  int v23; // [rsp+30h] [rbp-D0h] BYREF
  int v24; // [rsp+34h] [rbp-CCh] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-C8h] BYREF
  struct IShellItemArray *v26; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v27[4]; // [rsp+48h] [rbp-B8h] BYREF
  _EVENT_DATA_DESCRIPTOR v28; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR cText[264]; // [rsp+70h] [rbp-90h] BYREF

  ResultsFolderInfo = 0;
  if ( *((_DWORD *)this + 10) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000) != 0 )
    {
      McGenEventWrite_EtwEventWriteTransfer(
        (__int64)this,
        &PerfTrack_LibraryLocation_AddedToLib_Start,
        a3,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v27);
    }
    v24 = 0;
    v23 = 0;
    v26 = 0LL;
    ResultsFolderInfo = CManageLibraryLocationBase::_GetResultsFolderInfo(
                          this,
                          (unsigned int *)&v24,
                          (unsigned int *)&v23,
                          &v26);
    if ( ResultsFolderInfo >= 0 )
    {
      v7 = (IUnknown *)*((_QWORD *)this + 41);
      v8 = (ITEMIDLIST *)*((_QWORD *)this + 53);
      punk = 0LL;
      if ( (int)CSaveLocationsTask::s_CreateInstance(v8, v7, 5, (volatile signed __int32 **)&punk) >= 0 )
      {
        v9 = punk;
        if ( *((_DWORD *)this + 249) )
        {
          LODWORD(punk[7].lpVtbl) |= 0x10u;
        }
        DlgItem = GetDlgItem(*((HWND *)this + 53), 34662);
        if ( IsWindowEnabled(DlgItem) )
        {
          LODWORD(v9[9].lpVtbl) = SendMessageW(DlgItem, 0xF0u, 0LL, 0LL);
          LODWORD(v9[7].lpVtbl) |= 4u;
        }
        v11 = GetDlgItem(*((HWND *)this + 53), 34668);
        if ( IsWindowEnabled(v11) )
        {
          v14 = SendMessageW(v11, 0x147u, 0LL, 0LL);
          v12 = v14;
          if ( (int)v14 > -1 )
          {
            v15 = *((_QWORD *)this + 40);
            *(_OWORD *)v27 = 0LL;
            v16 = 2LL * (int)v14;
            v17 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v15 + 104LL))(v15, v27);
            v13 = &unk_18075D0B0;
            if ( v17 < 0 || !_(v27, *((_QWORD **)&unk_18075D0B0 + v16 + 1)) )
            {
              _mm_lfence();
              v9 = punk;
              *(_OWORD *)((char *)&punk[9].lpVtbl + 4) = *(_OWORD *)v13[v16 + 1];
              LODWORD(v9[7].lpVtbl) |= 2u;
            }
          }
        }
        if ( !*((_DWORD *)this + 248)
          || (ResultsFolderInfo = CSaveLocationsTask::SetLibraryLocations(
                                    (CSaveLocationsTask *)v9,
                                    (struct IUnknown *)v26,
                                    v24,
                                    v23),
              ResultsFolderInfo >= 0) )
        {
          if ( !*((_DWORD *)this + 247)
            || (v18 = CSaveLocationsTask::SetLibraryIcon((CSaveLocationsTask *)v9, (char *)this + 464),
                *((_DWORD *)this + 247) = 0,
                ResultsFolderInfo = v18,
                v18 >= 0) )
          {
            ResultsFolderInfo = CManageLibraryTaskBase::RunTask((CManageLibraryTaskBase *)v9, v12, (__int64)v13);
            if ( ResultsFolderInfo >= 0 )
            {
              v19 = *((_QWORD *)this + 41);
              punk = 0LL;
              v20 = SHLoadLibraryFromItem(v19, 0, (__int64)&GUID_11a66efa_382e_451a_9234_1e0e12ef3085, &punk);
              ResultsFolderInfo = v20;
              if ( v20 < 0 )
              {
                if ( v20 == -2147023673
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
      ((void (__fastcall *)(struct IShellItemArray *))v26->lpVtbl->Release)(v26);
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000) != 0 )
    {
      McGenEventWrite_EtwEventWriteTransfer(v5, &PerfTrack_LibraryLocation_AddedToLib_Stop, v6, 1u, &v28);
    }
  }
  return (unsigned int)ResultsFolderInfo;
}
