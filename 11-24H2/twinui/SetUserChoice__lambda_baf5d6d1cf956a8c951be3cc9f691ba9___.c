/*
 * XREFs of SetUserChoice__lambda_baf5d6d1cf956a8c951be3cc9f691ba9___ @ 0x18036AB78
 * Callers:
 *     ?_SetUserChoice@@YAJPEBG0PEAUHKEY__@@@Z @ 0x18036E764 (-_SetUserChoice@@YAJPEBG0PEAUHKEY__@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x1800A01C0 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800A8C48 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180106EE8 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     memset_0 @ 0x180111F9C (memset_0.c)
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x180196AB8 (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 *     ?IsFileExt@@YAHPEBG@Z @ 0x180369CAC (-IsFileExt@@YAHPEBG@Z.c)
 *     ?_GetAssociationPath@@YAJPEBG_NPEAGI@Z @ 0x180369DD8 (-_GetAssociationPath@@YAJPEBG_NPEAGI@Z.c)
 *     LogAppDefaultMessage__lambda_baf5d6d1cf956a8c951be3cc9f691ba9___ @ 0x18036A398 (LogAppDefaultMessage__lambda_baf5d6d1cf956a8c951be3cc9f691ba9___.c)
 */

__int64 __fastcall SetUserChoice__lambda_baf5d6d1cf956a8c951be3cc9f691ba9_(
        __int64 a1,
        const unsigned __int16 *a2,
        BYTE *a3,
        __int64 a4)
{
  BOOL v6; // eax
  const unsigned __int16 *v7; // rcx
  int AssociationPath; // eax
  unsigned int v9; // ebx
  HKEY *phkResult; // rax
  unsigned __int32 Key; // eax
  int v12; // eax
  HKEY v14[2]; // [rsp+50h] [rbp-238h] BYREF
  WCHAR SubKey[264]; // [rsp+60h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+0h]

  LogAppDefaultMessage__lambda_baf5d6d1cf956a8c951be3cc9f691ba9_(
    a4,
    L"SetDefault-Modern: Association=%ls, ProgId=%ls",
    a2,
    a3);
  memset_0(SubKey, 0, 0x208uLL);
  v6 = IsFileExt(a2);
  AssociationPath = _GetAssociationPath(v7, v6, (unsigned __int16 *)SubKey);
  v9 = AssociationPath;
  if ( AssociationPath >= 0 )
  {
    v14[0] = 0LL;
    phkResult = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(v14);
    Key = RegCreateKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0LL, 0, 0x2001Bu, 0LL, phkResult, 0LL);
    if ( Key )
    {
      v9 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x1DA,
             (__int64)"OneCore\\Internal\\Shell\\inc\\userchoicecore.h",
             (const char *)Key);
    }
    else
    {
      v12 = SHRegSetString(v14[0], L"UserChoice", L"ProgId", a3);
      v9 = v12;
      if ( v12 >= 0 )
        v9 = 0;
      else
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1DC,
          (__int64)"OneCore\\Internal\\Shell\\inc\\userchoicecore.h",
          (const char *)(unsigned int)v12);
    }
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(v14);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1D7,
      (__int64)"OneCore\\Internal\\Shell\\inc\\userchoicecore.h",
      (const char *)(unsigned int)AssociationPath);
  }
  return v9;
}
