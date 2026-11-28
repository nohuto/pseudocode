/*
 * XREFs of ?_ApplySystemCursorScheme@CMouseCursorHelper@DataModel@SystemSettings@@AEAAJPEBUSMouseCursorScheme@123@@Z @ 0x1800720C4
 * Callers:
 *     ?_ApplyCursorScheme@CMouseCursorHelper@DataModel@SystemSettings@@AEAAJPEBUSMouseCursorScheme@123@@Z @ 0x180071E0C (-_ApplyCursorScheme@CMouseCursorHelper@DataModel@SystemSettings@@AEAAJPEBUSMouseCursorScheme@123.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800111E0 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18002EFD4 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x18006205C (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMouseCursorHelper::_ApplySystemCursorScheme(
        SystemSettings::DataModel::CMouseCursorHelper *this,
        const struct SystemSettings::DataModel::CMouseCursorHelper::SMouseCursorScheme *a2)
{
  unsigned int v2; // ebx
  LSTATUS Value; // edi
  HKEY *v5; // rax
  HKEY *v6; // rax
  const WCHAR *v7; // rdx
  BYTE *v8; // rax
  BYTE *v9; // r15
  const BYTE *v10; // rcx
  __int64 v11; // rax
  const BYTE *v12; // r14
  char v13; // r13
  LPCWSTR *v14; // r15
  unsigned __int64 v15; // r12
  char *v16; // rsi
  int v17; // eax
  const BYTE *v18; // rax
  HKEY hKey; // [rsp+50h] [rbp-28h] BYREF
  BYTE *v21; // [rsp+58h] [rbp-20h]
  SystemSettings::DataModel::CMouseCursorHelper *cbData; // [rsp+C0h] [rbp+48h] BYREF
  struct SystemSettings::DataModel::CMouseCursorHelper::SMouseCursorScheme *v23; // [rsp+C8h] [rbp+50h]
  int Data; // [rsp+D0h] [rbp+58h] BYREF
  HKEY v25; // [rsp+D8h] [rbp+60h] BYREF

  v23 = a2;
  cbData = this;
  v2 = 0;
  v25 = 0LL;
  Value = RegCreateKeyExW(HKEY_CURRENT_USER, L"Control Panel\\Cursors", 0, 0LL, 0, 0x20006u, 0LL, &v25, 0LL);
  if ( !Value )
  {
    hKey = 0LL;
    v5 = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put((__int64)&hKey);
    if ( RegOpenKeyExW(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Control Panel\\Cursors\\Schemes",
           0,
           0x20019u,
           v5) )
    {
      Data = 1;
      v6 = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put((__int64)&hKey);
      Value = RegOpenKeyExW(HKEY_CURRENT_USER, L"Control Panel\\Cursors\\Schemes", 0, 0x20019u, v6);
      if ( Value )
        goto LABEL_28;
    }
    else
    {
      Data = 2;
    }
    v7 = (const WCHAR *)*((_QWORD *)a2 + 2);
    LODWORD(cbData) = 0;
    Value = RegQueryValueExW(hKey, v7, 0LL, 0LL, 0LL, (LPDWORD)&cbData);
    if ( !Value )
    {
      LODWORD(cbData) = (_DWORD)cbData + 2;
      v8 = (BYTE *)operator new[]((unsigned int)cbData, (const struct std::nothrow_t *)&std::nothrow);
      v21 = v8;
      v9 = v8;
      if ( v8 )
      {
        *(_WORD *)v8 = 0;
        Value = RegGetValueW(hKey, 0LL, *((LPCWSTR *)a2 + 2), 0x30000004u, 0LL, v8, (LPDWORD)&cbData);
        if ( !Value )
        {
          v10 = (const BYTE *)*((_QWORD *)a2 + 2);
          v11 = -1LL;
          do
            ++v11;
          while ( *(_WORD *)&v10[2 * v11] );
          Value = RegSetValueExW(v25, 0LL, 0, 1u, v10, 2 * v11 + 2);
          if ( !Value )
          {
            v12 = v9;
            v13 = 0;
            v14 = (LPCWSTR *)&off_1802C0770;
            v15 = 0LL;
            do
            {
              v16 = (char *)v12;
              if ( v12 && !v13 )
              {
                while ( *(_WORD *)v16 != 44 )
                {
                  if ( !*(_WORD *)v16 )
                  {
                    v13 = 1;
                    goto LABEL_21;
                  }
                  v16 += 2;
                  if ( !v16 )
                    goto LABEL_21;
                }
                *(_WORD *)v16 = 0;
              }
LABEL_21:
              v17 = dword_1803A31C8;
              if ( !_bittest(&v17, v15) )
                RegSetValueExW(v25, *v14, 0, 2u, v12, 2 * ((v16 - (char *)v12) >> 1) + 2);
              ++v15;
              v18 = (const BYTE *)(v16 + 2);
              v14 += 2;
              if ( v13 )
                v18 = v12;
              v12 = v18;
            }
            while ( v15 < 0x11 );
            RegSetValueExW(v25, L"Scheme Source", 0, 4u, (const BYTE *)&Data, 4u);
            SystemParametersInfoW(0x57u, 0, 0LL, 2u);
            v9 = v21;
            qword_1803A31A8 = v23;
          }
        }
        operator delete(v9);
      }
      else
      {
        Value = 8;
      }
    }
LABEL_28:
    RegCloseKey(v25);
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
    if ( !Value )
      return v2;
  }
  if ( Value > 0 )
    return (unsigned __int16)Value | 0x80070000;
  return (unsigned int)Value;
}
