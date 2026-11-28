/*
 * XREFs of ?GetUserKey@StateChangeNotification@@CAJPEBG_NPEAPEAUHKEY__@@@Z @ 0x180140230
 * Callers:
 *     ?AddStateNameToList@StateChangeNotification@@CAJU_WNF_STATE_NAME@@PEAVStateSpace@@@Z @ 0x18013FF0C (-AddStateNameToList@StateChangeNotification@@CAJU_WNF_STATE_NAME@@PEAVStateSpace@@@Z.c)
 *     ?RemoveStateNameFromList@StateChangeNotification@@CAJPEAVStateSpace@@@Z @ 0x180140410 (-RemoveStateNameFromList@StateChangeNotification@@CAJPEAVStateSpace@@@Z.c)
 * Callees:
 *     RegCreateKeyExInternalW @ 0x180048FD0 (RegCreateKeyExInternalW.c)
 *     RegOpenKeyExInternalW @ 0x18004A700 (RegOpenKeyExInternalW.c)
 *     ?GetPackageStateKey@StateChangeNotification@@CAJ_NPEAPEAUHKEY__@@@Z @ 0x1800A45EC (-GetPackageStateKey@StateChangeNotification@@CAJ_NPEAPEAUHKEY__@@@Z.c)
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x1800A4E38 (-Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x1800A92E8 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800ADF6C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800F4BE0 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 */

__int64 __fastcall StateChangeNotification::GetUserKey(char *a1, unsigned __int8 a2, HKEY *a3)
{
  int v3; // esi
  unsigned int PackageStateKey; // ebx
  HKEY *v7; // rax
  unsigned int Key; // eax
  unsigned int v9; // eax
  unsigned int v10; // eax
  char *v12; // [rsp+28h] [rbp-40h]
  __int64 v13; // [rsp+30h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  int v15; // [rsp+70h] [rbp+8h] BYREF
  HKEY hKey; // [rsp+88h] [rbp+20h] BYREF

  v3 = a2;
  if ( *(_WORD *)a1 )
  {
    hKey = 0LL;
    v7 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&hKey);
    PackageStateKey = StateChangeNotification::GetPackageStateKey(v3, v7);
    if ( (PackageStateKey & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x203,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
        (const char *)PackageStateKey,
        (unsigned __int64)"GetPackageStateKey %ws %u",
        a1,
        v3);
LABEL_12:
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
      return PackageStateKey;
    }
    if ( (_BYTE)v3 )
    {
      v15 = 0;
      Key = RegCreateKeyExInternalW(hKey, (const WCHAR *)a1, 0, 0LL, 0, 0xF003Fu, 0LL, a3, (__int64)&v15);
      if ( Key )
      {
        LODWORD(v13) = v15;
        v9 = wil::details::in1diag3::Return_Win32Msg(
               retaddr,
               (void *)0x209,
               (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
               (const char *)Key,
               (unsigned __int64)"RegCreateKeyEx %ws %u",
               a1,
               v13);
LABEL_8:
        PackageStateKey = v9;
        goto LABEL_12;
      }
    }
    else
    {
      v10 = RegOpenKeyExInternalW(hKey, (PCWSTR)a1, 0, 0xF003Fu, (PHANDLE)a3, 0LL);
      if ( v10 )
      {
        v9 = wil::details::in1diag3::Return_Win32Msg(
               retaddr,
               (void *)0x20E,
               (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
               (const char *)v10,
               (unsigned __int64)"RegOpenKeyEx %ws",
               a1);
        goto LABEL_8;
      }
    }
    PackageStateKey = 0;
    goto LABEL_12;
  }
  PackageStateKey = -2147024809;
  wil::details::in1diag3::Return_HrMsg(
    retaddr,
    (void *)0x1FF,
    (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
    (const char *)0x80070057LL,
    (unsigned __int64)"CreateUserKeyIfNeeded: bad stateNameString",
    v12);
  return PackageStateKey;
}
