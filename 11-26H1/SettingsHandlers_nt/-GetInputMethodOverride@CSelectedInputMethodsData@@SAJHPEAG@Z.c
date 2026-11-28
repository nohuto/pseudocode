/*
 * XREFs of ?GetInputMethodOverride@CSelectedInputMethodsData@@SAJHPEAG@Z @ 0x18024674C
 * Callers:
 *     ?GetKeyboardOverride@CKeyboardLogicSingleton@@QEAAJPEAH@Z @ 0x1800CBDDC (-GetKeyboardOverride@CKeyboardLogicSingleton@@QEAAJPEAH@Z.c)
 *     ?CheckAndResetOverrideInputMethod@@YAJPEBG@Z @ 0x1802477B8 (-CheckAndResetOverrideInputMethod@@YAJPEBG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18002EFD4 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x18006205C (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@.c)
 *     ?_OpenRegistryKey@CSelectedInputMethodsData@@CAJPEBGKPEAPEAUHKEY__@@@Z @ 0x180246E88 (-_OpenRegistryKey@CSelectedInputMethodsData@@CAJPEBGKPEAPEAUHKEY__@@@Z.c)
 */

__int64 __fastcall CSelectedInputMethodsData::GetInputMethodOverride(int a1, unsigned __int16 *a2)
{
  HKEY *v4; // rax
  unsigned int v5; // edx
  const unsigned __int16 *v6; // rcx
  int v7; // eax
  unsigned int v8; // ebx
  unsigned __int64 v9; // r9
  __int64 v10; // rdx
  LSTATUS ValueW; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  DWORD pcbData; // [rsp+60h] [rbp+18h] BYREF
  HKEY hkey; // [rsp+68h] [rbp+20h] BYREF

  hkey = 0LL;
  v4 = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put((__int64)&hkey);
  v7 = CSelectedInputMethodsData::_OpenRegistryKey(v6, v5, v4);
  v8 = v7;
  if ( v7 >= 0 )
  {
    pcbData = 2 * a1;
    ValueW = RegGetValueW(hkey, 0LL, L"InputMethodOverride", 2u, 0LL, a2, &pcbData);
    v8 = ValueW;
    if ( ValueW > 0 )
      v8 = (unsigned __int16)ValueW | 0x80070000;
    if ( (v8 & 0x80000000) == 0 )
    {
      v8 = 0;
      goto LABEL_9;
    }
    v9 = v8;
    v10 = 150LL;
  }
  else
  {
    v9 = (unsigned int)v7;
    v10 = 141LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (__int64)"shellcommondesktopbase\\languagedatalib\\selectedinputmethodsdata.cpp",
    (const char *)v9);
LABEL_9:
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hkey);
  return v8;
}
