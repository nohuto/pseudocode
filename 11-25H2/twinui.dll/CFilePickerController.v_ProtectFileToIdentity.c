/*
 * XREFs of ?v_ProtectFileToIdentity@CFilePickerController@@MEAAJPEAUIShellItem@@PEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$As@UIShellItemArray@@@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIShellItemArray@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?ProtectFilesWithFileOperation@EdpHelpers@@YAJPEAUHWND__@@PEAUIShellItemArray@@PEBGK@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CFilePickerController::v_ProtectFileToIdentity(
        IUnknown **this,
        struct IShellItem *a2,
        const unsigned __int16 *a3)
{
  __int64 *ppv; // rax
  HRESULT Instance; // eax
  unsigned __int32 v8; // ebx
  __int64 v9; // rdx
  int Window; // eax
  __int64 v11; // rdx
  const unsigned __int16 *v12; // r9
  __int64 (__fastcall ***v14)(_QWORD, GUID *, __int64 *); // [rsp+30h] [rbp-10h] BYREF
  HWND phwnd; // [rsp+38h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  HWND v17; // [rsp+78h] [rbp+38h] BYREF

  v14 = 0LL;
  ppv = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IImmersiveMonitor>>((__int64 *)&v14);
  Instance = CoCreateInstance(
               &CLSID_ShellItemArrayAsCollection,
               0LL,
               1u,
               &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
               (LPVOID *)ppv);
  v8 = Instance;
  if ( Instance < 0 )
  {
    v9 = 724LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
      (const char *)(unsigned int)Instance);
    goto LABEL_14;
  }
  Instance = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), struct IShellItem *))(*v14)[5])(
               v14,
               a2);
  v8 = Instance;
  if ( Instance < 0 )
  {
    v9 = 725LL;
    goto LABEL_5;
  }
  v17 = 0LL;
  Window = Microsoft::WRL::ComPtr<IObjectCollection>::As<IShellItemArray>(&v14, (__int64 *)&v17);
  v8 = Window;
  if ( Window >= 0 )
  {
    phwnd = 0LL;
    Window = IUnknown_GetWindow(this[127], &phwnd);
    v8 = Window;
    if ( Window >= 0 )
    {
      Window = EdpHelpers::ProtectFilesWithFileOperation(phwnd, v17, a3, v12);
      v8 = Window;
      if ( Window >= 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
        v8 = 0;
        goto LABEL_14;
      }
      v11 = 730LL;
    }
    else
    {
      v11 = 729LL;
    }
  }
  else
  {
    v11 = 727LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v11,
    (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
    (const char *)(unsigned int)Window);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
LABEL_14:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v14);
  return v8;
}
