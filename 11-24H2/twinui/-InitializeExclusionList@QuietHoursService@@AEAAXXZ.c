/*
 * XREFs of ?InitializeExclusionList@QuietHoursService@@AEAAXXZ @ 0x18009FDA0
 * Callers:
 *     ?SubscribeToServices@QuietHoursService@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800A3640 (-SubscribeToServices@QuietHoursService@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x1800A01C0 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800DA788 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Construct@$00PEBG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXQEBG_K@Z @ 0x1800ED71C (--$_Construct@$00PEBG@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXQEBG_K@Z.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     memset_0 @ 0x180111F9C (memset_0.c)
 *     ??$_Emplace_reallocate@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@QEAV21@$$QEAV21@@Z @ 0x1802CC4C0 (--$_Emplace_reallocate@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$vector@V.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall QuietHoursService::InitializeExclusionList(QuietHoursService *this)
{
  HKEY *phkResult; // rax
  DWORD v3; // esi
  DWORD v4; // edx
  LSTATUS v5; // eax
  bool v6; // sf
  __int64 v7; // r8
  _OWORD *v8; // rdx
  unsigned __int64 v9; // rdx
  DWORD Type; // [rsp+40h] [rbp-C0h] BYREF
  DWORD cbData; // [rsp+44h] [rbp-BCh] BYREF
  DWORD cchValueName; // [rsp+48h] [rbp-B8h] BYREF
  HKEY hKey; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v14; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v15; // [rsp+68h] [rbp-98h]
  BYTE Data[2]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR ValueName[264]; // [rsp+290h] [rbp+190h] BYREF

  hKey = 0LL;
  phkResult = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&hKey);
  if ( !RegOpenKeyExW(
          HKEY_LOCAL_MACHINE,
          L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Notifications\\QuietHours\\FullScreenExclusionList",
          0,
          1u,
          phkResult) )
  {
    v3 = 0;
    cchValueName = 260;
    memset_0(Data, 0, 0x208uLL);
    while ( 1 )
    {
      v4 = v3++;
      Type = 0;
      cbData = 520;
      v5 = RegEnumValueW(hKey, v4, ValueName, &cchValueName, 0LL, &Type, Data, &cbData);
      v6 = v5 < 0;
      if ( v5 > 0 )
        v6 = 1;
      if ( v6 || ((Type - 1) & 0xFFFFFFFA) != 0 || Type == 5 )
        break;
      if ( *(_WORD *)&Data[2 * (cbData >> 1) - 2] )
      {
        if ( (cbData >> 1) + 1 > 0x104 )
          break;
        *(_WORD *)&Data[2 * (cbData >> 1)] = 0;
      }
      v14 = 0LL;
      v15 = 0uLL;
      v7 = -1LL;
      do
        ++v7;
      while ( *(_WORD *)&Data[2 * v7] );
      std::wstring::_Construct<1,unsigned short const *>(&v14, Data, v7);
      v8 = (_OWORD *)*((_QWORD *)this + 53);
      if ( v8 == *((_OWORD **)this + 54) )
      {
        std::vector<std::wstring>::_Emplace_reallocate<std::wstring>((char *)this + 416, v8, &v14);
        v9 = *((_QWORD *)&v15 + 1);
      }
      else
      {
        *v8 = v14;
        v8[1] = v15;
        v9 = 7LL;
        LOWORD(v14) = 0;
        *((_QWORD *)this + 53) += 32LL;
      }
      if ( v9 > 7 )
        std::_Deallocate<16,0>(v14, 2 * v9 + 2);
      cchValueName = 260;
    }
  }
  if ( hKey )
    RegCloseKey(hKey);
}
