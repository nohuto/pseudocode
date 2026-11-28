/*
 * XREFs of _lambda_1a55196a1ba512a5c717280844fcb83e_::operator() @ 0x180136CD4
 * Callers:
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_lockframework::LockScreenSettingsTileData___lockframework::ILockScreenSettingsTileData____IInspectable___::_)(lockframework::ILockScreenSettingsTileData___IInspectable__)_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::ITypedEventHandler_lockframework::LockScreenSettingsTileData___IInspectable____Microsoft::WRL::FtmBase___lambda_1a55196a1ba512a5c717280844fcb83e___1_lockframework::ILockScreenSettingsTileData___IInspectable___::Invoke @ 0x180138B20 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--Foundation--IType_ea_180138B20.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800240FC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z @ 0x180135FA0 (--$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIInspectable@@@WRL@Mic.c)
 *     ?OnTileUpdated@LockScreenStatusApp@Personalization@SystemSettings@@AEAAJXZ @ 0x180138B7C (-OnTileUpdated@LockScreenStatusApp@Personalization@SystemSettings@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_1a55196a1ba512a5c717280844fcb83e_::operator()(
        SystemSettings::Personalization::LockScreenStatusApp **a1)
{
  int v2; // ebx
  struct IInspectable *v3; // rbx
  HRESULT (__stdcall *QueryInterface)(IInspectable *, const IID *const, void **); // rdi
  wil::details::in1diag3 *v5; // rcx
  unsigned __int64 v6; // r9
  __int64 v7; // rdx
  int v8; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v11; // [rsp+38h] [rbp+10h] BYREF
  struct IInspectable *v12; // [rsp+40h] [rbp+18h] BYREF

  v11 = 0LL;
  v12 = 0LL;
  v2 = Microsoft::WRL::WeakRef::As<IInspectable>((Microsoft::WRL::WeakRef *)a1, &v12);
  if ( v2 >= 0 )
  {
    v3 = v12;
    if ( v12 )
    {
      QueryInterface = v12->lpVtbl->QueryInterface;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
      v2 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, __int64 *))QueryInterface)(
             v3,
             &GUID_989cf24a_b405_4403_8c1c_887ae20410cd,
             &v11);
    }
    else
    {
      v2 = -2147467259;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  v5 = retaddr;
  if ( v2 < 0 )
  {
    v6 = (unsigned int)v2;
    v7 = 204LL;
LABEL_9:
    wil::details::in1diag3::_Log_Hr(
      v5,
      (void *)v7,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
      (const char *)v6);
    goto LABEL_10;
  }
  v8 = SystemSettings::Personalization::LockScreenStatusApp::OnTileUpdated(a1[1]);
  v5 = retaddr;
  if ( v8 < 0 )
  {
    v6 = (unsigned int)v8;
    v7 = 206LL;
    goto LABEL_9;
  }
LABEL_10:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  return 0LL;
}
