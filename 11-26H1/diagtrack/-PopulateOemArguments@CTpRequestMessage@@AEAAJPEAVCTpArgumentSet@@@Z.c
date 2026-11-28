/*
 * XREFs of ?PopulateOemArguments@CTpRequestMessage@@AEAAJPEAVCTpArgumentSet@@@Z @ 0x1801AB2C4
 * Callers:
 *     ?PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x180133BB4 (-PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 * Callees:
 *     ??1?$unique_ptr@$$BY0A@PEAXU?$default_delete@$$BY0A@PEAX@std@@@std@@QEAA@XZ @ 0x180023F48 (--1-$unique_ptr@$$BY0A@PEAXU-$default_delete@$$BY0A@PEAX@std@@@std@@QEAA@XZ.c)
 *     ?SetArgumentString@CTpArgumentSet@@QEAAJPEB_W0@Z @ 0x1801371CC (-SetArgumentString@CTpArgumentSet@@QEAAJPEB_W0@Z.c)
 *     ??$make_unique_for_overwrite@$$BY0A@_W$0A@@utl@@YA?AV?$unique_ptr@$$BY0A@_WU?$default_delete@$$BY0A@_W@utl@@@0@_K@Z @ 0x18019A234 (--$make_unique_for_overwrite@$$BY0A@_W$0A@@utl@@YA-AV-$unique_ptr@$$BY0A@_WU-$default_delete@$$B.c)
 *     ??4?$unique_ptr@$$BY0A@_WU?$default_delete@$$BY0A@_W@utl@@@utl@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801A1A2C (--4-$unique_ptr@$$BY0A@_WU-$default_delete@$$BY0A@_W@utl@@@utl@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1801FF960 (memset_0.c)
 */

__int64 __fastcall CTpRequestMessage::PopulateOemArguments(CTpRequestMessage *this, CTpArgumentSet **a2)
{
  LPWSTR v3; // rbx
  LPBYTE v4; // rdi
  LSTATUS v5; // eax
  const struct std::nothrow_t *v6; // rdx
  unsigned int v7; // esi
  bool v8; // cc
  const struct std::nothrow_t *unique_for; // rax
  const struct std::nothrow_t *v10; // rdx
  const struct std::nothrow_t *v11; // rax
  const struct std::nothrow_t *v12; // rdx
  DWORD i; // esi
  DWORD cbData; // [rsp+60h] [rbp+7h] BYREF
  DWORD cchValueName; // [rsp+64h] [rbp+Bh] BYREF
  DWORD Type; // [rsp+68h] [rbp+Fh] BYREF
  HKEY hKey; // [rsp+70h] [rbp+17h] BYREF
  LPWSTR lpValueName; // [rsp+78h] [rbp+1Fh] BYREF
  LPBYTE lpData; // [rsp+80h] [rbp+27h] BYREF
  void *v21[5]; // [rsp+88h] [rbp+2Fh] BYREF
  DWORD cbMaxValueNameLen; // [rsp+C0h] [rbp+67h] BYREF
  int v23; // [rsp+C4h] [rbp+6Bh]
  DWORD cbMaxValueLen; // [rsp+D0h] [rbp+77h] BYREF
  DWORD cValues; // [rsp+D8h] [rbp+7Fh] BYREF

  v23 = HIDWORD(this);
  lpData = 0LL;
  v3 = 0LL;
  cValues = 0;
  lpValueName = 0LL;
  cbMaxValueNameLen = 0;
  cbMaxValueLen = 0;
  cchValueName = 0;
  v4 = 0LL;
  cbData = 0;
  Type = 0;
  hKey = 0LL;
  v5 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\TelemetryClient\\OEMInfo", 0, 0x101u, &hKey);
  v7 = v5;
  v8 = v5 <= 0;
  if ( v5
    || (v5 = RegQueryInfoKeyW(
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
        v7 = v5,
        v8 = v5 <= 0,
        v5) )
  {
    if ( !v8 )
      v7 = (unsigned __int16)v5 | 0x80070000;
  }
  else
  {
    if ( !cValues )
    {
LABEL_6:
      v7 = 0;
      goto LABEL_17;
    }
    unique_for = (const struct std::nothrow_t *)utl::make_unique_for_overwrite<wchar_t [0],0>(v21, ++cbMaxValueNameLen);
    utl::unique_ptr<wchar_t [0],utl::default_delete<wchar_t [0]>>::operator=((void **)&lpValueName, unique_for);
    std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>(v21, v10);
    v3 = lpValueName;
    if ( lpValueName )
    {
      cbMaxValueLen += (((_BYTE)cbMaxValueLen + 2) & 1) + 2;
      v11 = (const struct std::nothrow_t *)utl::make_unique_for_overwrite<wchar_t [0],0>(v21, cbMaxValueLen);
      utl::unique_ptr<wchar_t [0],utl::default_delete<wchar_t [0]>>::operator=((void **)&lpData, v11);
      std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>(v21, v12);
      v4 = lpData;
      if ( lpData )
      {
        for ( i = 0; i < cValues; ++i )
        {
          memset_0(v3, 0, 2LL * cbMaxValueNameLen);
          memset_0(v4, 0, cbMaxValueLen);
          cchValueName = cbMaxValueNameLen;
          cbData = cbMaxValueLen;
          if ( !RegEnumValueW(hKey, i, v3, &cchValueName, 0LL, &Type, v4, &cbData)
            && Type == 1
            && (unsigned int)_o__wcsicmp(v3, L"OEMOptionalInfoId") )
          {
            *(_WORD *)&v4[2 * ((unsigned __int64)cbData >> 1) - 2] = 0;
            CTpArgumentSet::SetArgumentString(a2, (const wchar_t *)v3, (const wchar_t *)v4);
          }
        }
        goto LABEL_6;
      }
    }
    v7 = -2147024882;
  }
LABEL_17:
  if ( v4 )
    operator delete(v4, v6);
  if ( v3 )
    operator delete(v3, v6);
  if ( hKey )
    RegCloseKey(hKey);
  return v7;
}
