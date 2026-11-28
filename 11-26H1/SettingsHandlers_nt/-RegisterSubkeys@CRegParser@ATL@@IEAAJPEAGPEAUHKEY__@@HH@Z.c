/*
 * XREFs of ?RegisterSubkeys@CRegParser@ATL@@IEAAJPEAGPEAUHKEY__@@HH@Z @ 0x1800197B0
 * Callers:
 *     ?RegisterBuffer@CRegParser@ATL@@QEAAJPEAGH@Z @ 0x180019428 (-RegisterBuffer@CRegParser@ATL@@QEAAJPEAGH@Z.c)
 *     ?RegisterSubkeys@CRegParser@ATL@@IEAAJPEAGPEAUHKEY__@@HH@Z @ 0x1800197B0 (-RegisterSubkeys@CRegParser@ATL@@IEAAJPEAGPEAUHKEY__@@HH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?AddValue@CRegParser@ATL@@IEAAJAEAVCRegKey@2@PEBGPEAG@Z @ 0x180014950 (-AddValue@CRegParser@ATL@@IEAAJAEAVCRegKey@2@PEBGPEAG@Z.c)
 *     ?AtlCrtErrorCheck@ATL@@YAHH@Z @ 0x180014F18 (-AtlCrtErrorCheck@ATL@@YAHH@Z.c)
 *     ?hresult_from_win32@impl@winrt@@YAHI@Z @ 0x180014F8C (-hresult_from_win32@impl@winrt@@YAHI@Z.c)
 *     ?CanForceRemoveKey@CRegParser@ATL@@IEAAHPEBG@Z @ 0x180014FC4 (-CanForceRemoveKey@CRegParser@ATL@@IEAAHPEBG@Z.c)
 *     ?Close@CRegKey@ATL@@QEAAJXZ @ 0x180015250 (-Close@CRegKey@ATL@@QEAAJXZ.c)
 *     ?Create@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAK@Z @ 0x180015330 (-Create@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAK@Z.c)
 *     ?DeleteSubKey@CRegKey@ATL@@QEAAJPEBG@Z @ 0x180015548 (-DeleteSubKey@CRegKey@ATL@@QEAAJPEBG@Z.c)
 *     ?HasSubKeys@CRegParser@ATL@@IEAAHPEAUHKEY__@@@Z @ 0x180016EF0 (-HasSubKeys@CRegParser@ATL@@IEAAHPEAUHKEY__@@@Z.c)
 *     ?NextToken@CRegParser@ATL@@IEAAJPEAG@Z @ 0x180017C98 (-NextToken@CRegParser@ATL@@IEAAJPEAG@Z.c)
 *     ?Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z @ 0x1800180E4 (-Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z.c)
 *     ?RecurseDeleteKey@CRegKey@ATL@@QEAAJPEBG@Z @ 0x1800192CC (-RecurseDeleteKey@CRegKey@ATL@@QEAAJPEBG@Z.c)
 *     ?RegisterSubkeys@CRegParser@ATL@@IEAAJPEAGPEAUHKEY__@@HH@Z @ 0x1800197B0 (-RegisterSubkeys@CRegParser@ATL@@IEAAJPEAGPEAUHKEY__@@HH@Z.c)
 *     ?SkipAssignment@CRegParser@ATL@@IEAAJPEAG@Z @ 0x18001AD0C (-SkipAssignment@CRegParser@ATL@@IEAAJPEAG@Z.c)
 *     ?StrChrW@CRegParser@ATL@@KAPEAGPEAGG@Z @ 0x18001AEBC (-StrChrW@CRegParser@ATL@@KAPEAGPEAGG@Z.c)
 *     _alloca_probe @ 0x1802760B0 (_alloca_probe.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ATL::CRegParser::RegisterSubkeys(ATL::CRegParser *this, WCHAR *a2, HKEY a3, int a4, int a5)
{
  int v5; // r15d
  WCHAR *v7; // rdi
  ATL::CRegParser *v8; // rsi
  int Token; // eax
  int v10; // r12d
  int v11; // r14d
  int v12; // ebx
  ATL::CRegParser *v13; // rcx
  int v14; // eax
  unsigned int v15; // eax
  unsigned __int16 *v16; // r9
  unsigned int v17; // eax
  __int64 v18; // rax
  unsigned int v19; // r14d
  int v20; // r15d
  unsigned int v21; // eax
  ATL::CRegParser *v22; // rcx
  __int64 v23; // rax
  unsigned __int64 v24; // rcx
  int HasSubKeys; // r14d
  HKEY v27; // [rsp+30h] [rbp-D0h]
  HKEY hKey; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v30; // [rsp+50h] [rbp-B0h]
  __int64 v31; // [rsp+58h] [rbp-A8h]
  HKEY v32[4]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v33[264]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR ValueName[4096]; // [rsp+290h] [rbp+190h] BYREF

  v5 = a4;
  v7 = a2;
  v8 = this;
  memset(v32, 0, 24);
LABEL_2:
  Token = ATL::CRegParser::NextToken(this, (unsigned __int16 *)a2);
  while ( 2 )
  {
    v12 = Token;
    if ( Token < 0 )
      goto LABEL_79;
    while ( 1 )
    {
      while ( 1 )
      {
        if ( *v7 == 125 )
          goto LABEL_79;
        v10 = 1;
        v11 = lstrcmpiW(v7, L"Delete");
        if ( lstrcmpiW(v7, L"ForceRemove") )
        {
          if ( v11 )
            break;
        }
        v12 = ATL::CRegParser::NextToken(v8, (unsigned __int16 *)v7);
        if ( v12 < 0 )
          goto LABEL_79;
        if ( !v5 )
          break;
        hKey = 0LL;
        v30 = 0LL;
        v31 = 0LL;
        if ( ATL::CRegParser::StrChrW(v7, 0x5Cu) )
        {
          ATL::CRegKey::Close(&hKey);
LABEL_78:
          v12 = -2147352567;
          goto LABEL_79;
        }
        if ( (unsigned int)ATL::CRegParser::CanForceRemoveKey(v13, v7) )
        {
          hKey = a3;
          ATL::CRegKey::RecurseDeleteKey(&hKey, v7);
          hKey = 0LL;
        }
        if ( v11 )
        {
          ATL::CRegKey::Close(&hKey);
          break;
        }
        v12 = ATL::CRegParser::NextToken(v8, (unsigned __int16 *)v7);
        if ( v12 < 0 )
          goto LABEL_82;
        v14 = ATL::CRegParser::SkipAssignment(v8, (unsigned __int16 *)v7);
        v12 = v14;
LABEL_14:
        if ( v14 < 0 )
          goto LABEL_82;
        ATL::CRegKey::Close(&hKey);
LABEL_41:
        if ( *v7 == 123 )
        {
          v18 = -1LL;
          do
            ++v18;
          while ( v7[v18] );
          if ( v18 == 1 )
          {
            v12 = ATL::CRegParser::RegisterSubkeys(v8, (unsigned __int16 *)v7, v32[0], v5, 0);
            if ( v12 < 0 )
              goto LABEL_79;
            a2 = v7;
            this = v8;
            goto LABEL_2;
          }
        }
      }
      if ( !lstrcmpiW(v7, L"NoRemove") )
      {
        v10 = 0;
        v12 = ATL::CRegParser::NextToken(v8, (unsigned __int16 *)v7);
        if ( v12 < 0 )
          goto LABEL_79;
      }
      if ( !lstrcmpiW(v7, L"Val") )
        break;
      if ( ATL::CRegParser::StrChrW(v7, 0x5Cu) )
        goto LABEL_78;
      if ( v5 )
      {
        if ( !(unsigned int)ATL::CRegKey::Open(v32, a3, v7, 0x2001Fu)
          || !(unsigned int)ATL::CRegKey::Open(v32, a3, v7, 0x20019u)
          || (v17 = ATL::CRegKey::Create(v32, a3, v7, v16, 0, 0x2001Fu, v27, 0LL)) == 0 )
        {
          v12 = ATL::CRegParser::NextToken(v8, (unsigned __int16 *)v7);
          if ( v12 < 0 )
            goto LABEL_79;
          if ( *v7 == 61 )
          {
            v12 = ATL::CRegParser::AddValue(v8, (struct ATL::CRegKey *)v32, 0LL, (unsigned __int16 *)v7);
            if ( v12 < 0 )
              goto LABEL_79;
          }
          goto LABEL_41;
        }
LABEL_80:
        v24 = v17;
LABEL_65:
        v12 = winrt::impl::hresult_from_win32((winrt::impl *)v24);
        goto LABEL_79;
      }
      if ( a5 )
        v19 = 2;
      else
        v19 = ATL::CRegKey::Open(v32, a3, v7, 0x20019u);
      v20 = 1;
      if ( !v19 )
        v20 = a5;
      v21 = _o_wcsncpy_s(v33, 260LL, v7, -1LL);
      ATL::AtlCrtErrorCheck(v21);
      v12 = ATL::CRegParser::NextToken(v8, (unsigned __int16 *)v7);
      if ( v12 < 0 )
        goto LABEL_79;
      v12 = ATL::CRegParser::SkipAssignment(v8, (unsigned __int16 *)v7);
      v22 = 0LL;
      if ( v12 < 0 )
        goto LABEL_79;
      if ( *v7 == 123 )
      {
        v23 = -1LL;
        do
          ++v23;
        while ( v7[v23] );
        if ( v23 == 1 )
        {
          v12 = ATL::CRegParser::RegisterSubkeys(v8, (unsigned __int16 *)v7, v32[0], 0, v20);
          if ( v12 < 0 && !v20 )
            goto LABEL_79;
          v12 = ATL::CRegParser::NextToken(v8, (unsigned __int16 *)v7);
          v22 = 0LL;
          if ( v12 < 0 )
            goto LABEL_79;
        }
      }
      v5 = a4;
      if ( v19 != 2 )
      {
        if ( v19 )
        {
          if ( !a5 )
          {
            v24 = v19;
            goto LABEL_65;
          }
        }
        else if ( a5 && (unsigned int)ATL::CRegParser::HasSubKeys(0LL, v32[0]) )
        {
          if ( (unsigned int)ATL::CRegParser::CanForceRemoveKey(v22, (const WCHAR *)v33) && v10 )
            ATL::CRegKey::RecurseDeleteKey(v32, (const WCHAR *)v33);
        }
        else
        {
          HasSubKeys = ATL::CRegParser::HasSubKeys(v22, v32[0]);
          v17 = ATL::CRegKey::Close(v32);
          if ( v17 )
            goto LABEL_80;
          if ( v10 && !HasSubKeys )
          {
            v30 = 0LL;
            v31 = 0LL;
            hKey = a3;
            v15 = ATL::CRegKey::DeleteSubKey((ATL::CRegKey *)&hKey, v33);
            hKey = 0LL;
            if ( v15 )
              goto LABEL_81;
            ATL::CRegKey::Close(&hKey);
          }
          v5 = a4;
        }
      }
    }
    v12 = ATL::CRegParser::NextToken(v8, (unsigned __int16 *)ValueName);
    if ( v12 < 0 )
      goto LABEL_79;
    v12 = ATL::CRegParser::NextToken(v8, (unsigned __int16 *)v7);
    if ( v12 < 0 )
      goto LABEL_79;
    if ( *v7 != 61 )
      goto LABEL_78;
    if ( v5 )
    {
      v30 = 0LL;
      v31 = 0LL;
      hKey = a3;
      v14 = ATL::CRegParser::AddValue(
              v8,
              (struct ATL::CRegKey *)&hKey,
              (const unsigned __int16 *)ValueName,
              (unsigned __int16 *)v7);
      v12 = v14;
      hKey = 0LL;
      goto LABEL_14;
    }
    if ( a5 || !v10 )
      goto LABEL_30;
    hKey = 0LL;
    v30 = 0LL;
    v31 = 0LL;
    v15 = ATL::CRegKey::Open(&hKey, a3, 0LL, 0x20006u);
    if ( !v15 )
    {
      v15 = RegDeleteValueW(hKey, ValueName);
      if ( (v15 & 0xFFFFFFFD) == 0 )
      {
        ATL::CRegKey::Close(&hKey);
LABEL_30:
        Token = ATL::CRegParser::SkipAssignment(v8, (unsigned __int16 *)v7);
        continue;
      }
    }
    break;
  }
LABEL_81:
  v12 = winrt::impl::hresult_from_win32((winrt::impl *)v15);
LABEL_82:
  ATL::CRegKey::Close(&hKey);
LABEL_79:
  ATL::CRegKey::Close(v32);
  return (unsigned int)v12;
}
