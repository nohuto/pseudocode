/*
 * XREFs of _lambda_05670c9129f9d98f3f39bbd95ee70915_::operator() @ 0x180140AD4
 * Callers:
 *     _lambda_9c0d55d6918eabbb51ab026504452cfb_::operator() @ 0x18013DAB4 (_lambda_9c0d55d6918eabbb51ab026504452cfb_--operator().c)
 * Callees:
 *     RegGetValueW @ 0x18004CE30 (RegGetValueW.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x1800A92E8 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800ADF6C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?OpenSystemAppDataRoamingSubkey@StateSpace@@QEAAJKPEAPEAUHKEY__@@@Z @ 0x1800AF418 (-OpenSystemAppDataRoamingSubkey@StateSpace@@QEAAJKPEAPEAUHKEY__@@@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800F4BE0 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?IsValidOverride@StateFileTime@@SA_NAEBU_FILETIME@@@Z @ 0x1801427E4 (-IsValidOverride@StateFileTime@@SA_NAEBU_FILETIME@@@Z.c)
 */

__int64 __fastcall lambda_05670c9129f9d98f3f39bbd95ee70915_::operator()(__int64 a1)
{
  StateSpace *v1; // rbx
  unsigned int v3; // edi
  HKEY *v4; // rax
  int v5; // eax
  signed int v6; // ebx
  PVOID *v7; // rax
  LSTATUS ValueW; // eax
  const char *pvData; // [rsp+28h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  DWORD pcbData; // [rsp+50h] [rbp+8h] BYREF
  HKEY hkey; // [rsp+58h] [rbp+10h] BYREF

  v1 = *(StateSpace **)a1;
  v3 = 0;
  hkey = 0LL;
  v4 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&hkey);
  v5 = StateSpace::OpenSystemAppDataRoamingSubkey(v1, 1, v4);
  v6 = v5;
  if ( v5 < 0 )
  {
    if ( v5 == -2147024894 )
    {
      **(_BYTE **)(a1 + 8) = 1;
LABEL_12:
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hkey);
      return v3;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x498,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)v5);
LABEL_11:
    v3 = v6;
    goto LABEL_12;
  }
  v7 = *(PVOID **)(a1 + 16);
  pcbData = 8;
  ValueW = RegGetValueW(hkey, 0LL, L"LastChange", 8u, 0LL, *v7, &pcbData);
  v6 = ValueW;
  if ( ValueW > 0 )
    v6 = (unsigned __int16)ValueW | 0x80070000;
  if ( v6 == -2147024894 || !StateFileTime::IsValidOverride(**(FILETIME ***)(a1 + 16)) )
  {
    **(_BYTE **)(a1 + 8) = 1;
  }
  else if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x4A7,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)v6,
      (unsigned __int64)"RegGetValue",
      pvData);
    goto LABEL_11;
  }
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hkey);
  return 0LL;
}
