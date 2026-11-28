/*
 * XREFs of ?PopulateOemArguments@CTpRequestMessage@@AEAAJPEAVCTpArgumentSet@@@Z @ 0x1802E79BC
 * Callers:
 *     ?PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x180170850 (-PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 * Callees:
 *     ??1?$unique_ptr@$$BY0A@PEAXU?$default_delete@$$BY0A@PEAX@std@@@std@@QEAA@XZ @ 0x180065B38 (--1-$unique_ptr@$$BY0A@PEAXU-$default_delete@$$BY0A@PEAX@std@@@std@@QEAA@XZ.c)
 *     ?SetArgumentString@CTpArgumentSet@@QEAAJPEB_W0@Z @ 0x1800F1EA8 (-SetArgumentString@CTpArgumentSet@@QEAAJPEB_W0@Z.c)
 *     ??$replace@U?$handle_traits@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@Z$0A@@tlx@@@tlx@@YAPEAPEAUHKEY__@@AEAV?$unique_any@U?$handle_traits@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@Z$0A@@tlx@@@0@@Z @ 0x18012DCE0 (--$replace@U-$handle_traits@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@Z$0A@@tlx@@@tlx@@YAPEAP.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1801341A0 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ??$make_unique_for_overwrite@$$BY0A@_W$0A@@utl@@YA?AV?$unique_ptr@$$BY0A@_WU?$default_delete@$$BY0A@_W@utl@@@0@_K@Z @ 0x1801501B0 (--$make_unique_for_overwrite@$$BY0A@_W$0A@@utl@@YA-AV-$unique_ptr@$$BY0A@_WU-$default_delete@$$B.c)
 *     ??4?$unique_ptr@$$BY0A@_WU?$default_delete@$$BY0A@_W@utl@@@utl@@QEAAAEAV01@$$QEAV01@@Z @ 0x18018BC98 (--4-$unique_ptr@$$BY0A@_WU-$default_delete@$$BY0A@_W@utl@@@utl@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     memset_0 @ 0x18019B37C (memset_0.c)
 */

__int64 __fastcall CTpRequestMessage::PopulateOemArguments(CTpRequestMessage *this, CTpArgumentSet **a2)
{
  HKEY *phkResult; // rax
  LSTATUS v4; // eax
  const struct std::nothrow_t *v5; // rdx
  unsigned int v6; // ebx
  bool v7; // cc
  const struct std::nothrow_t *unique_for; // rax
  const struct std::nothrow_t *v9; // rdx
  LPWSTR v10; // rbx
  const struct std::nothrow_t *v11; // rax
  const struct std::nothrow_t *v12; // rdx
  LPBYTE v13; // rdi
  DWORD i; // esi
  const struct std::nothrow_t *v15; // rdx
  DWORD cbData; // [rsp+60h] [rbp+7h] BYREF
  DWORD cchValueName; // [rsp+64h] [rbp+Bh] BYREF
  DWORD Type; // [rsp+68h] [rbp+Fh] BYREF
  HKEY hKey; // [rsp+70h] [rbp+17h] BYREF
  LPBYTE lpData; // [rsp+78h] [rbp+1Fh] BYREF
  LPWSTR lpValueName; // [rsp+80h] [rbp+27h] BYREF
  void *v23[5]; // [rsp+88h] [rbp+2Fh] BYREF
  DWORD cbMaxValueNameLen; // [rsp+C0h] [rbp+67h] BYREF
  int v25; // [rsp+C4h] [rbp+6Bh]
  DWORD cbMaxValueLen; // [rsp+D0h] [rbp+77h] BYREF
  DWORD cValues; // [rsp+D8h] [rbp+7Fh] BYREF

  v25 = HIDWORD(this);
  hKey = 0LL;
  lpValueName = 0LL;
  lpData = 0LL;
  cValues = 0;
  cbMaxValueNameLen = 0;
  cbMaxValueLen = 0;
  cchValueName = 0;
  cbData = 0;
  Type = 0;
  phkResult = (HKEY *)tlx::replace<tlx::handle_traits<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),0>>((__int64)&hKey);
  v4 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\TelemetryClient\\OEMInfo", 0, 0x101u, phkResult);
  v6 = v4;
  v7 = v4 <= 0;
  if ( v4
    || (v4 = RegQueryInfoKeyW(
               hKey,
               0LL,
               0LL,
               0LL,
               0LL,
               0LL,
               0LL,
               &cValues,
               &cbMaxValueNameLen,
               &cbMaxValueLen,
               0LL,
               0LL),
        v6 = v4,
        v7 = v4 <= 0,
        v4) )
  {
    if ( !v7 )
      v6 = (unsigned __int16)v4 | 0x80070000;
  }
  else
  {
    if ( cValues )
    {
      unique_for = (const struct std::nothrow_t *)utl::make_unique_for_overwrite<wchar_t [0],0>(
                                                    v23,
                                                    ++cbMaxValueNameLen);
      utl::unique_ptr<wchar_t [0],utl::default_delete<wchar_t [0]>>::operator=((void **)&lpValueName, unique_for);
      std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>(v23, v9);
      v10 = lpValueName;
      if ( !lpValueName
        || (cbMaxValueLen += (((_BYTE)cbMaxValueLen + 2) & 1) + 2,
            v11 = (const struct std::nothrow_t *)utl::make_unique_for_overwrite<wchar_t [0],0>(v23, cbMaxValueLen),
            utl::unique_ptr<wchar_t [0],utl::default_delete<wchar_t [0]>>::operator=((void **)&lpData, v11),
            std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>(v23, v12),
            (v13 = lpData) == 0LL) )
      {
        v6 = -2147024882;
        goto LABEL_17;
      }
      for ( i = 0; i < cValues; ++i )
      {
        memset_0(v10, 0, 2LL * cbMaxValueNameLen);
        memset_0(v13, 0, cbMaxValueLen);
        cchValueName = cbMaxValueNameLen;
        cbData = cbMaxValueLen;
        if ( !RegEnumValueW(hKey, i, v10, &cchValueName, 0LL, &Type, v13, &cbData)
          && Type == 1
          && (unsigned int)_o__wcsicmp(v10, L"OEMOptionalInfoId") )
        {
          *(_WORD *)&v13[2 * ((unsigned __int64)cbData >> 1) - 2] = 0;
          CTpArgumentSet::SetArgumentString(a2, (const wchar_t *)v10, (const wchar_t *)v13);
        }
      }
    }
    v6 = 0;
  }
LABEL_17:
  std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>((void **)&lpData, v5);
  std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>((void **)&lpValueName, v15);
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
  return v6;
}
