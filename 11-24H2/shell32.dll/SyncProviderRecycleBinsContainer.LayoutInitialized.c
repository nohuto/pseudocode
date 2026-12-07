/*
 * XREFs of ?LayoutInitialized@SyncProviderRecycleBinsContainer@@UEAAJXZ
 * Callers:
 *     ?DUI_SendInitializationToUnknown@@YAXPEAUIUnknown@@_J@Z
 * Callees:
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateLocation@SyncProviderRecycleBinLinks@@QEAAJPEAUIShellFolder@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SyncProviderRecycleBinsContainer::LayoutInitialized(IUnknown **this)
{
  IUnknown **v2; // rsi
  unsigned __int16 v3; // ax
  __int64 Descendent; // rax
  SyncProviderRecycleBinLinks *v5; // r14
  __int64 v6; // rax
  HRESULT v7; // eax
  unsigned int v8; // ebx
  void *v9; // rbx
  __int64 (__fastcall *v10)(void *, GUID *, IUnknown **); // rdi
  int v11; // eax
  IUnknown *punk; // [rsp+20h] [rbp-30h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-28h] BYREF
  IUnknown **v15; // [rsp+30h] [rbp-20h] BYREF
  int v16; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  v2 = this - 29;
  DirectUI::Element::SetLayoutPos((__int64)(this - 29), 4294967293LL);
  v3 = StrToID((__int64)L"SyncProviderRecycleBinLinks");
  Descendent = DirectUI::Element::FindDescendent((__int64)v2, v3);
  v5 = (SyncProviderRecycleBinLinks *)Descendent;
  if ( Descendent )
  {
    v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)Descendent + 280LL))(Descendent);
    if ( (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v6 + 80LL))(
           v6,
           SyncProviderRecycleBinLinks::Class) )
    {
      ppvOut = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
      v7 = IUnknown_QueryService(*(this - 2), &IID_IFolderView, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &ppvOut);
      v8 = v7;
      if ( v7 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          265LL,
          (__int64)"shell\\shell32\\syncproviderrecyclebin.cpp",
          (const char *)(unsigned int)v7);
LABEL_7:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
        return v8;
      }
      punk = 0LL;
      v9 = ppvOut;
      v10 = *(__int64 (__fastcall **)(void *, GUID *, IUnknown **))(*(_QWORD *)ppvOut + 40LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
      v11 = v10(v9, &GUID_000214e6_0000_0000_c000_000000000046, &punk);
      v8 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          268LL,
          (__int64)"shell\\shell32\\syncproviderrecyclebin.cpp",
          (const char *)(unsigned int)v11);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
        goto LABEL_7;
      }
      v15 = v2;
      v16 = 0;
      DirectUI::Element::StartDefer((__int64)v2, (__int64)&v16);
      if ( (int)SyncProviderRecycleBinLinks::UpdateLocation(v5, punk) >= 0 )
      {
        DirectUI::Element::SetLayoutPos((__int64)v2, 3LL);
      }
      DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v15);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    }
  }
  return 0LL;
}
