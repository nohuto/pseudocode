/*
 * XREFs of ?v_GetCFDResults@CFilePickerController@@MEAAJPEAPEAUIShellItemArray@@@Z @ 0x1802BFE10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180013604 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$.c)
 *     ?CopyTo@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180013870 (-CopyTo@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetOpenDialogResults@CFilePickerController@@AEAAJPEAUIObjectCollection@@@Z @ 0x1800A95B0 (-GetOpenDialogResults@CFilePickerController@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ??$Shell_Desktop_Picker_Save_Error@AEAJ@FilePickerTelemetryDesktop@@SAXAEAJ@Z @ 0x1802B91B4 (--$Shell_Desktop_Picker_Save_Error@AEAJ@FilePickerTelemetryDesktop@@SAXAEAJ@Z.c)
 *     ?GetSaveDialogResults@CFilePickerController@@AEAAJPEAUIObjectCollection@@@Z @ 0x1802BB97C (-GetSaveDialogResults@CFilePickerController@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFilePickerController::v_GetCFDResults(CFilePickerController *this, struct IShellItemArray **a2)
{
  __int64 *ppv; // rax
  int Instance; // eax
  int SaveDialogResults; // ebx
  __int64 v7; // rdx
  int v8; // edx
  int v9; // edx
  unsigned __int64 v10; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v13; // [rsp+50h] [rbp+18h] BYREF
  struct IObjectCollection *v14; // [rsp+58h] [rbp+20h] BYREF

  v14 = 0LL;
  ppv = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IImmersiveMonitor>>((__int64 *)&v14);
  Instance = CoCreateInstance(
               &CLSID_ShellItemArrayAsCollection,
               0LL,
               3u,
               &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
               (LPVOID *)ppv);
  SaveDialogResults = Instance;
  if ( Instance < 0 )
  {
    v7 = 837LL;
LABEL_13:
    v10 = (unsigned int)Instance;
    goto LABEL_14;
  }
  v8 = **((_DWORD **)this + 38);
  if ( !v8 )
  {
    Instance = CFilePickerController::GetOpenDialogResults(this, v14);
    SaveDialogResults = Instance;
    if ( Instance < 0 )
    {
      v7 = 842LL;
      goto LABEL_13;
    }
    Instance = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this + 6) + 168LL))((char *)this + 48);
    SaveDialogResults = Instance;
    if ( Instance < 0 )
    {
      v7 = 845LL;
      goto LABEL_13;
    }
    goto LABEL_17;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    SaveDialogResults = CFilePickerController::GetSaveDialogResults(this, v14);
    v13 = SaveDialogResults;
    FilePickerTelemetryDesktop::Shell_Desktop_Picker_Save_Error<long &>(&v13);
    if ( SaveDialogResults < 0 )
    {
      v10 = (unsigned int)SaveDialogResults;
      v7 = 852LL;
LABEL_14:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v7,
        (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
        (const char *)v10);
      goto LABEL_20;
    }
    Instance = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this + 6) + 168LL))((char *)this + 48);
    SaveDialogResults = Instance;
    if ( Instance < 0 )
    {
      v7 = 855LL;
      goto LABEL_13;
    }
LABEL_17:
    Instance = Microsoft::WRL::ComPtr<IObjectCollection>::CopyTo(
                 (CEnumerableObjectCollection **)&v14,
                 &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                 (void **)a2);
    SaveDialogResults = Instance;
    if ( Instance >= 0 )
    {
      SaveDialogResults = 0;
      goto LABEL_20;
    }
    v7 = 866LL;
    goto LABEL_13;
  }
  if ( v9 != 2 )
    goto LABEL_17;
  SaveDialogResults = -2147023728;
LABEL_20:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v14);
  return (unsigned int)SaveDialogResults;
}
