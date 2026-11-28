/*
 * XREFs of ?IsFveCplAvailable@BitLockerActionSetting@Encryption@SystemSettings@@AEAA_NXZ @ 0x1802507CC
 * Callers:
 *     ?Invoke@BitLockerActionSetting@Encryption@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1802505E0 (-Invoke@BitLockerActionSetting@Encryption@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?get_IsApplicable@BitLockerActionSetting@Encryption@SystemSettings@@UEAAJPEAE@Z @ 0x180250820 (-get_IsApplicable@BitLockerActionSetting@Encryption@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18005A324 (--1-$unique_storage@U-$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1-FreeLibrary@@YAH0@ZU-$int.c)
 */

bool __fastcall SystemSettings::Encryption::BitLockerActionSetting::IsFveCplAvailable(
        SystemSettings::Encryption::BitLockerActionSetting *this)
{
  bool v1; // bl
  HMODULE Library; // [rsp+30h] [rbp+8h] BYREF

  Library = (HMODULE)this;
  Library = LoadLibraryExW(L"fvecpl.dll", 0LL, 0x802u);
  v1 = Library != 0LL;
  wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>(&Library);
  return v1;
}
