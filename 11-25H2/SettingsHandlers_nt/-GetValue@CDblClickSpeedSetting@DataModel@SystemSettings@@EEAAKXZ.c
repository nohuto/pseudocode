/*
 * XREFs of ?GetValue@CDblClickSpeedSetting@DataModel@SystemSettings@@EEAAKXZ @ 0x1800C4170
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18005A324 (--1-$unique_storage@U-$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1-FreeLibrary@@YAH0@ZU-$int.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

unsigned int __fastcall SystemSettings::DataModel::CDblClickSpeedSetting::GetValue(
        SystemSettings::DataModel::CDblClickSpeedSetting *this)
{
  HMODULE Library; // rax
  HMODULE v3; // [rsp+38h] [rbp+10h] BYREF

  if ( !byte_18042CD08 )
  {
    byte_18042CD08 = 1;
    Library = LoadLibraryExW(L"user32.dll", 0LL, 0x800u);
    v3 = Library;
    if ( Library )
      qword_18042CD00 = (__int64 (__fastcall *)(_QWORD))GetProcAddress(Library, "GetDoubleClickTime");
    wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>(&v3);
  }
  if ( qword_18042CD00 )
    return (__int16)(((unsigned int)qword_18042CD00(this) - 200) / 0x46 + 1);
  else
    return 5;
}
