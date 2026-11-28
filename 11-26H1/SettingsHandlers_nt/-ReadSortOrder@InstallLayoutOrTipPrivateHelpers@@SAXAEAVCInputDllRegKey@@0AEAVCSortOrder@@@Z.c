/*
 * XREFs of ?ReadSortOrder@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputDllRegKey@@0AEAVCSortOrder@@@Z @ 0x180261C3C
 * Callers:
 *     ?InstallLayoutOrTipPrivateWorker@@YAHPEBGK@Z @ 0x1802605F8 (-InstallLayoutOrTipPrivateWorker@@YAHPEBGK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     _o_wcstoul_0 @ 0x18000DA88 (_o_wcstoul_0.c)
 *     memset_0 @ 0x18000DAAC (memset_0.c)
 *     swscanf @ 0x18000DBA0 (swscanf.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18001B05C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Close@CInputDllRegKey@@QEAAJXZ @ 0x18025A994 (-Close@CInputDllRegKey@@QEAAJXZ.c)
 *     ?QueryValueCch@CMyRegKey@@UEAAJPEAGPEBGK@Z @ 0x18025AE90 (-QueryValueCch@CMyRegKey@@UEAAJPEAGPEBGK@Z.c)
 *     ?CLSIDToStringW@@YAHAEBU_GUID@@PEAG@Z @ 0x18025B620 (-CLSIDToStringW@@YAHAEBU_GUID@@PEAG@Z.c)
 *     ??0CInputDllEnumRegBase@@QEAA@PEAUHKEY__@@PEBG@Z @ 0x18025E690 (--0CInputDllEnumRegBase@@QEAA@PEAUHKEY__@@PEBG@Z.c)
 *     ?AddAssemblyItem@CSortOrder@@QEAAXPEAUInputContainer@@@Z @ 0x18025E9CC (-AddAssemblyItem@CSortOrder@@QEAAXPEAUInputContainer@@@Z.c)
 *     ?AddLanguage@CSortOrder@@QEAAXG@Z @ 0x18025EB28 (-AddLanguage@CSortOrder@@QEAAXG@Z.c)
 *     ?Next@CInputDllEnumRegKey@@QEAAJPEAGK@Z @ 0x1802610DC (-Next@CInputDllEnumRegKey@@QEAAJPEAGK@Z.c)
 *     ?Next@CInputDllEnumRegValue@@QEAAJPEAGK@Z @ 0x180261160 (-Next@CInputDllEnumRegValue@@QEAAJPEAGK@Z.c)
 *     ?Open@CInputDllRegKey@@QEAAJPEAUHKEY__@@PEBGK@Z @ 0x1802613C4 (-Open@CInputDllRegKey@@QEAAJPEAUHKEY__@@PEBGK@Z.c)
 */

void __fastcall InstallLayoutOrTipPrivateHelpers::ReadSortOrder(HKEY *a1, HKEY *a2, struct CSortOrder *a3)
{
  DWORD v5; // r8d
  __int16 v6; // ax
  LSTATUS i; // eax
  __int16 v8; // bx
  unsigned __int16 *v9; // rax
  unsigned __int16 v10; // cx
  int v11; // eax
  int v12; // [rsp+30h] [rbp-D0h] BYREF
  DWORD cbData; // [rsp+34h] [rbp-CCh] BYREF
  DWORD Type; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v15[3]; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v16[3]; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD v17[4]; // [rsp+70h] [rbp-90h] BYREF
  __int16 v18; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v19[2]; // [rsp+92h] [rbp-6Eh] BYREF
  BYTE Data[8]; // [rsp+94h] [rbp-6Ch] BYREF
  int v21; // [rsp+9Ch] [rbp-64h]
  BYTE v22[78]; // [rsp+A4h] [rbp-5Ch] BYREF
  unsigned __int16 v23[303]; // [rsp+F2h] [rbp-Eh] BYREF
  wchar_t String[4]; // [rsp+350h] [rbp+250h] BYREF
  HKEY hKey; // [rsp+358h] [rbp+258h]
  unsigned __int16 v26[40]; // [rsp+370h] [rbp+270h] BYREF
  unsigned __int16 v27[40]; // [rsp+3C0h] [rbp+2C0h] BYREF
  wchar_t Buffer[256]; // [rsp+410h] [rbp+310h] BYREF
  unsigned __int16 v29[256]; // [rsp+610h] [rbp+510h] BYREF

  CInputDllEnumRegBase::CInputDllEnumRegBase((CInputDllEnumRegBase *)v17, a1[1], &LocaleName);
  v17[0] = &CInputDllEnumRegBase::`vftable';
  memset_0(v26, 0, 0x4EuLL);
  memset_0(v27, 0, 0x4EuLL);
  CLSIDToStringW(&GUID_TFCAT_TIP_KEYBOARD, v26);
  CLSIDToStringW(&GUID_NULL, v27);
  memset_0(Buffer, 0, sizeof(Buffer));
  while ( !CInputDllEnumRegValue::Next((CInputDllEnumRegValue *)v17, (WCHAR *)Buffer, v5) )
  {
    v12 = 0;
    if ( swscanf(Buffer, L"%08d", &v12) == 1
      && !CMyRegKey::QueryValueCch((CMyRegKey *)v17, (BYTE *)String, (const WCHAR *)Buffer, 9) )
    {
      v6 = o_wcstoul_0(String, 0LL, 16);
      CSortOrder::AddLanguage(a3, v6);
    }
  }
  CInputDllEnumRegBase::CInputDllEnumRegBase((CInputDllEnumRegBase *)v16, a2[1], &LocaleName);
  v16[0] = &CInputDllEnumRegBase::`vftable';
  for ( i = CInputDllEnumRegKey::Next((CInputDllEnumRegKey *)v16, (WCHAR *)Buffer, 0x100u);
        !i;
        i = CInputDllEnumRegKey::Next((CInputDllEnumRegKey *)v16, (WCHAR *)Buffer, 0x100u) )
  {
    memset_0(v29, 0, sizeof(v29));
    StringCchPrintfW(v29, 0x100uLL, (size_t *)L"%s\\%s", Buffer, v26);
    v8 = o_wcstoul_0(Buffer, 0LL, 16);
    CInputDllEnumRegBase::CInputDllEnumRegBase((CInputDllEnumRegBase *)v15, (HKEY)v16[1], (const WCHAR *)v29);
    v15[0] = &CInputDllEnumRegBase::`vftable';
    while ( !CInputDllEnumRegKey::Next((CInputDllEnumRegKey *)v15, (WCHAR *)Buffer, 0x100u) )
    {
      *(_QWORD *)String = &CInputDllEnumRegBase::`vftable';
      hKey = 0LL;
      v12 = 0;
      if ( swscanf(Buffer, L"%08d", &v12) == 1
        && !(unsigned int)CInputDllRegKey::Open((CInputDllRegKey *)String, (HKEY)v15[1], (LPCWSTR)Buffer, 0x20019u) )
      {
        memset_0(v19, 0, 0x2BAuLL);
        v18 = v8;
        Type = 0;
        cbData = 4;
        RegQueryValueExW(hKey, L"KeyboardLayout", 0LL, &Type, Data, &cbData);
        CMyRegKey::QueryValueCch((CMyRegKey *)String, v22, (const WCHAR *)L"CLSID", 39);
        CMyRegKey::QueryValueCch((CMyRegKey *)String, (BYTE *)v23, (const WCHAR *)L"Profile", 39);
        v9 = (unsigned __int16 *)v22;
        while ( 1 )
        {
          v10 = *v9;
          if ( *v9 != v9[398] )
            break;
          ++v9;
          if ( !v10 )
          {
            v11 = 0;
            goto LABEL_15;
          }
        }
        v11 = v10 < v9[398] ? -1 : 1;
LABEL_15:
        v21 = (v11 != 0) + 1;
        CSortOrder::AddAssemblyItem(a3, (struct InputContainer *)&v18);
      }
      *(_QWORD *)String = &CInputDllEnumRegBase::`vftable';
      CInputDllRegKey::Close((CInputDllRegKey *)String);
    }
    v15[0] = &CInputDllEnumRegBase::`vftable';
    CInputDllRegKey::Close((CInputDllRegKey *)v15);
  }
  v16[0] = &CInputDllEnumRegBase::`vftable';
  CInputDllRegKey::Close((CInputDllRegKey *)v16);
  v17[0] = &CInputDllEnumRegBase::`vftable';
  CInputDllRegKey::Close((CInputDllRegKey *)v17);
}
