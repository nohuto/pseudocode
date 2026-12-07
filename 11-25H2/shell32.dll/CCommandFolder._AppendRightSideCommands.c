/*
 * XREFs of ?_AppendRightSideCommands@CCommandFolder@@AEAAJPEAUIUnknown@@@Z
 * Callers:
 *     ?_EnumFolderCommandsForCFD@CCommandFolder@@AEAAJPEAUIUnknown@@@Z
 *     ?_EnumFolderCommandsForExplorer@CCommandFolder@@AEAAJPEAUIUnknown@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_AppendLegacyCommands@CCommandFolder@@AEAAJPEAUIEnumUICommand@@@Z
 *     ?_EnsureCapacity@?$CTSimpleArray@UPACKAGE_INSTALL_STATE_INFORMATION@CPackageInstallStateStoreEnum@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPACKAGE_INSTALL_STATE_INFORMATION@CPackageInstallStateStoreEnum@@@@V?$CSimpleArrayStandardCompareHelper@UPACKAGE_INSTALL_STATE_INFORMATION@CPackageInstallStateStoreEnum@@@@V?$CSimpleArrayStandardMergeHelper@UPACKAGE_INSTALL_STATE_INFORMATION@CPackageInstallStateStoreEnum@@@@@@QEAAJ_K0@Z
 *     ?CTopViewCommand_Create@@YAJAEBU_GUID@@PEAPEAX@Z
 *     ?IUnknown_GetExplorerPaneState@@YAJPEAUIUnknown@@U_GUID@@PEAK@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     LegacyEnumTasks
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CCommandFolder::_AppendRightSideCommands(CCommandFolder *this, IUnknown *punk)
{
  const struct _GUID *v3; // rcx
  int appended; // edi
  __int64 v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // rsi
  __int64 v8; // rsi
  struct IEnumUICommand *v9; // rcx
  int v10; // eax
  _DWORD *v11; // rdx
  void *ppv; // [rsp+20h] [rbp-30h] BYREF
  int v14; // [rsp+28h] [rbp-28h]
  int v15; // [rsp+2Ch] [rbp-24h]
  struct _GUID v16; // [rsp+30h] [rbp-20h] BYREF

  LODWORD(ppv) = 0;
  v16 = EP_Commands_View;
  IUnknown_GetExplorerPaneState(punk, &v16, (unsigned int *)&ppv);
  if ( ((unsigned __int8)ppv & 2) != 0 )
  {
    return 0;
  }
  else
  {
    *(_QWORD *)&v16.Data1 = 0LL;
    appended = CTopViewCommand_Create(v3, (void **)&v16);
    if ( appended >= 0 )
    {
      v5 = *(_QWORD *)&v16.Data1;
      ppv = *(void **)&v16.Data1;
      if ( *(_QWORD *)&v16.Data1 )
      {
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&v16.Data1 + 8LL))(*(_QWORD *)&v16.Data1);
      }
      v14 = 0x80000;
      v15 = 0;
      appended = 0;
      v6 = *((_QWORD *)this + 10);
      if ( v6 != *((_QWORD *)this + 12)
        || (appended = CTSimpleArray<CPackageInstallStateStoreEnum::PACKAGE_INSTALL_STATE_INFORMATION,4294967294,CTPolicyCoTaskMem<CPackageInstallStateStoreEnum::PACKAGE_INSTALL_STATE_INFORMATION>,CSimpleArrayStandardCompareHelper<CPackageInstallStateStoreEnum::PACKAGE_INSTALL_STATE_INFORMATION>,CSimpleArrayStandardMergeHelper<CPackageInstallStateStoreEnum::PACKAGE_INSTALL_STATE_INFORMATION>>::_EnsureCapacity(
                         (__int64)this + 72,
                         v6 + 1),
            appended >= 0) )
      {
        v7 = *((_QWORD *)this + 10);
        *((_QWORD *)this + 10) = v7 + 1;
        v8 = *((_QWORD *)this + 9) + 16 * v7;
        if ( v8 )
        {
          *(_QWORD *)v8 = v5;
          if ( v5 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
          }
          *(_DWORD *)(v8 + 8) = 0x80000;
          *(_DWORD *)(v8 + 12) = 0;
        }
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppv);
      if ( appended >= 0 )
      {
        v9 = 0LL;
        ppv = 0LL;
        appended = -2147024809;
        v10 = 0;
        v11 = &unk_180623980;
        while ( (unsigned __int64)v10 < 8 )
        {
          if ( *v11 == 6 )
          {
            appended = LegacyEnumTasks(
                         *((const struct _GUID *const **)&unk_180623980 + 3 * v10 + 1),
                         *((_DWORD *)&unk_180623980 + 6 * v10 + 4),
                         &ppv);
            v9 = (struct IEnumUICommand *)ppv;
            break;
          }
          ++v10;
          v11 += 6;
        }
        if ( appended >= 0 )
        {
          appended = CCommandFolder::_AppendLegacyCommands(this, v9);
          v9 = (struct IEnumUICommand *)ppv;
        }
        if ( v9 )
        {
          (*(void (__fastcall **)(struct IEnumUICommand *, _DWORD *))(*(_QWORD *)v9 + 16LL))(v9, v11);
        }
      }
    }
    if ( *(_QWORD *)&v16.Data1 )
    {
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&v16.Data1 + 16LL))(*(_QWORD *)&v16.Data1);
    }
  }
  return (unsigned int)appended;
}
