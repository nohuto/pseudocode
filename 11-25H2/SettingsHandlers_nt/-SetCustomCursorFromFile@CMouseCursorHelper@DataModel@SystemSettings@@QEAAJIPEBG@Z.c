/*
 * XREFs of ?SetCustomCursorFromFile@CMouseCursorHelper@DataModel@SystemSettings@@QEAAJIPEBG@Z @ 0x1800C6998
 * Callers:
 *     ?UpdateCursorFile@CCursor@DataModel@SystemSettings@@AEAAJAEAV?$ComPtr@UIStorageFile@Storage@Windows@@@WRL@Microsoft@@@Z @ 0x1800C7C94 (-UpdateCursorFile@CCursor@DataModel@SystemSettings@@AEAAJAEAV-$ComPtr@UIStorageFile@Storage@Wind.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18005C8BC (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?SetCursorCustomizedStatus@CMouseCursorHelper@DataModel@SystemSettings@@AEAAJK_NPEBG@Z @ 0x1800C6584 (-SetCursorCustomizedStatus@CMouseCursorHelper@DataModel@SystemSettings@@AEAAJK_NPEBG@Z.c)
 *     ?open_unique_key_nothrow@reg@wil@@YAJPEAUHKEY__@@PEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@W4key_access@12@@Z @ 0x1800C9030 (-open_unique_key_nothrow@reg@wil@@YAJPEAUHKEY__@@PEBGAEAV-$unique_any_t@V-$unique_storage@U-$res.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CMouseCursorHelper::SetCustomCursorFromFile(
        SystemSettings::DataModel::CMouseCursorHelper *this,
        unsigned int a2,
        const unsigned __int16 *a3)
{
  __int64 v4; // rsi
  int v5; // eax
  __int64 v6; // rcx
  unsigned int v7; // ebx
  int v8; // eax
  unsigned __int64 v9; // r9
  __int64 v10; // rdx
  DWORD cbData; // eax
  __int64 v12; // rax
  LSTATUS v13; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HKEY hKey; // [rsp+40h] [rbp+8h] BYREF

  hKey = (HKEY)this;
  v4 = a2;
  v5 = SystemSettings::DataModel::CMouseCursorHelper::SetCursorCustomizedStatus(this, a2, 1, a3);
  v7 = v5;
  if ( v5 >= 0 )
  {
    hKey = 0LL;
    v8 = wil::reg::open_unique_key_nothrow(v6, L"Control Panel\\Cursors", &hKey, 1LL);
    v7 = v8;
    if ( v8 >= 0 )
    {
      if ( a3 )
      {
        v12 = -1LL;
        do
          ++v12;
        while ( a3[v12] );
        cbData = 2 * v12 + 2;
      }
      else
      {
        cbData = 0;
      }
      v13 = RegSetKeyValueW(hKey, 0LL, (LPCWSTR)(&off_18032D220)[2 * v4], 2u, a3, cbData);
      v7 = v13;
      if ( v13 > 0 )
        v7 = (unsigned __int16)v13 | 0x80070000;
      if ( (v7 & 0x80000000) == 0 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18041AAA0 + 208LL))(qword_18041AAA0);
        SystemParametersInfoW(0x57u, 0, 0LL, 2u);
        v7 = 0;
        goto LABEL_16;
      }
      v9 = v7;
      v10 = 508LL;
    }
    else
    {
      v9 = (unsigned int)v8;
      v10 = 503LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\mouseaid.cpp",
      (const char *)v9);
LABEL_16:
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
    return v7;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1F1,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\mouseaid.cpp",
    (const char *)(unsigned int)v5);
  return v7;
}
