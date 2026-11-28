/*
 * XREFs of ?get_AdditionalDescription@TrayScaInfo@NotificationsDataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180040080
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18005A324 (--1-$unique_storage@U-$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1-FreeLibrary@@YAH0@ZU-$int.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18005A3CC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     memset_0 @ 0x18005E80C (memset_0.c)
 */

__int64 __fastcall SystemSettings::NotificationsDataModel::TrayScaInfo::get_AdditionalDescription(
        SystemSettings::NotificationsDataModel::TrayScaInfo *this,
        HSTRING *a2)
{
  HMODULE Library; // rax
  const char *v5; // r9
  unsigned int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // r9
  __int64 v10; // rdx
  HRESULT String; // eax
  int v12[4]; // [rsp+20h] [rbp-238h] BYREF
  WCHAR Buffer[264]; // [rsp+30h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+0h]

  if ( *((_DWORD *)this + 20) )
  {
    memset_0(Buffer, 0, 0x208uLL);
    Library = LoadLibraryExW(L"taskbarcpl.dll", 0LL, 0x820u);
    *(_QWORD *)v12 = Library;
    if ( !Library )
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0x8D,
               (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\system.cpp",
               v5);
    if ( LoadStringW(Library, *((_DWORD *)this + 20), Buffer, 260) )
    {
      v10 = -1LL;
      do
        ++v10;
      while ( Buffer[v10] );
      String = WindowsCreateString(Buffer, v10, a2);
      v7 = String;
      if ( String >= 0 )
        goto LABEL_11;
      v9 = (unsigned int)String;
      v8 = 143LL;
    }
    else
    {
      v7 = -2147418113;
      v8 = 142LL;
      v9 = 2147549183LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\system.cpp",
      (const char *)v9,
      v12[0]);
LABEL_11:
    wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>(v12);
    return v7;
  }
  return 0LL;
}
