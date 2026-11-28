/*
 * XREFs of ?SetCursorCustomizedStatus@CMouseCursorHelper@DataModel@SystemSettings@@AEAAJK_NPEBG@Z @ 0x1800705B4
 * Callers:
 *     ?ResetCursor@CCursor@DataModel@SystemSettings@@AEAAJXZ @ 0x18007019C (-ResetCursor@CCursor@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?SetCustomCursorFromFile@CMouseCursorHelper@DataModel@SystemSettings@@QEAAJIPEBG@Z @ 0x1800709C0 (-SetCustomCursorFromFile@CMouseCursorHelper@DataModel@SystemSettings@@QEAAJIPEBG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18002EFD4 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x18006205C (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@.c)
 *     ?open_unique_key_nothrow@reg@wil@@YAJPEAUHKEY__@@PEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@W4key_access@12@@Z @ 0x180072F00 (-open_unique_key_nothrow@reg@wil@@YAJPEAUHKEY__@@PEBGAEAV-$unique_any_t@V-$unique_storage@U-$res.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMouseCursorHelper::SetCursorCustomizedStatus(
        SystemSettings::DataModel::CMouseCursorHelper *this,
        unsigned int a2,
        char a3,
        const unsigned __int16 *a4)
{
  __int64 v4; // rsi
  HKEY *phkResult; // rax
  LSTATUS Key; // eax
  signed int v9; // ebx
  __int64 v10; // rdx
  DWORD v11; // eax
  __int64 v12; // rax
  LSTATUS v13; // eax
  LSTATUS v14; // eax
  HKEY hKey[2]; // [rsp+50h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  SystemSettings::DataModel::CMouseCursorHelper *dwDisposition; // [rsp+80h] [rbp+8h] BYREF

  dwDisposition = this;
  v4 = a2;
  hKey[0] = 0LL;
  if ( (int)wil::reg::open_unique_key_nothrow(
              this,
              L"Software\\Microsoft\\Accessibility\\CursorCustomizedStatus",
              hKey,
              1LL) >= 0 )
    goto LABEL_6;
  phkResult = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put((__int64)hKey);
  LODWORD(dwDisposition) = 0;
  *phkResult = 0LL;
  Key = RegCreateKeyExW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Accessibility\\CursorCustomizedStatus",
          0,
          0LL,
          0,
          0xF003Fu,
          0LL,
          phkResult,
          (LPDWORD)&dwDisposition);
  v9 = Key;
  if ( Key > 0 )
    v9 = (unsigned __int16)Key | 0x80070000;
  if ( v9 >= 0 )
  {
LABEL_6:
    if ( a3 )
    {
      if ( a4 )
      {
        v12 = -1LL;
        do
          ++v12;
        while ( a4[v12] );
        v11 = 2 * v12 + 2;
      }
      else
      {
        v11 = 0;
      }
      v13 = RegSetKeyValueW(hKey[0], 0LL, (LPCWSTR)(&off_1802C0770)[2 * v4], 2u, a4, v11);
      v9 = v13;
      if ( v13 > 0 )
        v9 = (unsigned __int16)v13 | 0x80070000;
      if ( v9 < 0 )
      {
        v10 = 948LL;
        goto LABEL_16;
      }
      dword_1803A31C8 |= 1 << v4;
    }
    else
    {
      v14 = RegDeleteValueW(hKey[0], (LPCWSTR)(&off_1802C0770)[2 * v4]);
      v9 = v14;
      if ( v14 > 0 )
        v9 = (unsigned __int16)v14 | 0x80070000;
      if ( v9 < 0 )
      {
        v10 = 954LL;
        goto LABEL_16;
      }
      dword_1803A31C8 &= ~(1 << v4);
    }
    v9 = 0;
    goto LABEL_24;
  }
  v10 = 940LL;
LABEL_16:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\mouseaid.cpp",
    (const char *)(unsigned int)v9);
LABEL_24:
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(hKey);
  return (unsigned int)v9;
}
