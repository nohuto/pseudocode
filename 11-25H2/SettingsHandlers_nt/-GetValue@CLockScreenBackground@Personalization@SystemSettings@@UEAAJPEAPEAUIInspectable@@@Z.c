/*
 * XREFs of ?GetValue@CLockScreenBackground@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180191E90
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180033D60 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180036B70 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E080 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?EnterCriticalSection@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_CRITICAL_SECTION@@@Z @ 0x18005BFCC (-EnterCriticalSection@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_CRI.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18005C8E0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1.c)
 *     ?_InitializeLockScreenInterfaces@CLockScreenBackground@Personalization@SystemSettings@@AEAAJXZ @ 0x180192228 (-_InitializeLockScreenInterfaces@CLockScreenBackground@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ?GetItemPath@@YAJPEAUIShellItem@@0PEAPEAG@Z @ 0x18022E4FC (-GetItemPath@@YAJPEAUIShellItem@@0PEAPEAG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::Personalization::CLockScreenBackground::GetValue(
        SystemSettings::Personalization::CLockScreenBackground *this,
        struct IInspectable **a2)
{
  int ItemPath; // ebx
  __int64 v5; // rdi
  __int64 (__fastcall *v6)(__int64, _QWORD, struct IShellItem **, _QWORD, _QWORD); // rbx
  struct IShellItem *v7; // rcx
  unsigned int v8; // r8d
  unsigned __int16 *v10; // [rsp+30h] [rbp-20h] BYREF
  __int64 v11; // [rsp+38h] [rbp-18h]
  __int64 v12; // [rsp+40h] [rbp-10h]
  struct IShellItem *v13; // [rsp+70h] [rbp+20h] BYREF
  _RTL_CRITICAL_SECTION *v14; // [rsp+78h] [rbp+28h] BYREF

  wil::EnterCriticalSection(&v14, (_RTL_CRITICAL_SECTION *)((char *)this + 312));
  *a2 = 0LL;
  if ( *((_QWORD *)this + 36) )
    ItemPath = 0;
  else
    ItemPath = SystemSettings::Personalization::CLockScreenBackground::_InitializeLockScreenInterfaces(this);
  v13 = 0LL;
  if ( ItemPath >= 0 )
  {
    v5 = *((_QWORD *)this + 37);
    v6 = *(__int64 (__fastcall **)(__int64, _QWORD, struct IShellItem **, _QWORD, _QWORD))(*(_QWORD *)v5 + 32LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
    ItemPath = v6(v5, 0LL, &v13, 0LL, 0LL);
    if ( ItemPath >= 0 )
    {
      v10 = 0LL;
      v11 = 0LL;
      v12 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
      v11 = -1LL;
      v12 = -1LL;
      ItemPath = GetItemPath(v7, v13, &v10);
      if ( ItemPath >= 0 )
        ItemPath = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v10, a2, v8);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v14);
  return (unsigned int)ItemPath;
}
