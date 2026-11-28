/*
 * XREFs of _lambda_2f5d7658ec62ba543db52ed5a90b9564_::operator() @ 0x180144020
 * Callers:
 *     ?Create@StateContainer@@SAJAEAVStateSpace@@W4tag_STATE_PERSIST_ATTRIB@@PEBGW4tag_STATE_CREATE_DISPOSITION@@PEAPEAV1@@Z @ 0x1800FB59C (-Create@StateContainer@@SAJAEAVStateSpace@@W4tag_STATE_PERSIST_ATTRIB@@PEBGW4tag_STATE_CREATE_DI.c)
 * Callees:
 *     ?GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x180047DEC (-GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x1800A92E8 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800ADF6C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?CreateContainerKey@StateContainer@@QEAAJPEAUHKEY__@@PEBGKW4tag_STATE_CREATE_DISPOSITION@@@Z @ 0x1800E3C74 (-CreateContainerKey@StateContainer@@QEAAJPEAUHKEY__@@PEBGKW4tag_STATE_CREATE_DISPOSITION@@@Z.c)
 *     ??_GStateContainer@@QEAAPEAXI@Z @ 0x1800E9A80 (--_GStateContainer@@QEAAPEAXI@Z.c)
 *     ??2StateContainer@@SAPEAX_K@Z @ 0x1800EF2E0 (--2StateContainer@@SAPEAX_K@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800F4BE0 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 */

__int64 __fastcall lambda_2f5d7658ec62ba543db52ed5a90b9564_::operator()(__int64 a1)
{
  HKEY *v2; // rax
  HKEY *v3; // rdi
  __int64 v4; // rbx
  int Hive; // ebx
  const char *v6; // rax
  __int64 v7; // rdx
  _WORD *v8; // rcx
  const char *v10; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HKEY v12; // [rsp+48h] [rbp+10h] BYREF

  v12 = 0LL;
  v2 = (HKEY *)StateContainer::operator new();
  v3 = v2;
  if ( !v2 )
  {
    Hive = -2147024882;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x3D,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)0x8007000ELL,
      (unsigned __int64)"new",
      v10);
    goto LABEL_12;
  }
  v4 = *(_QWORD *)a1;
  *v2 = 0LL;
  *((_DWORD *)v2 + 2) = 0;
  *((_BYTE *)v2 + 12) = 0;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&v12);
  Hive = StateSpace::GetHive(v4, **(_DWORD **)(a1 + 8));
  if ( Hive < 0 )
  {
    v6 = "GetHive";
    v7 = 64LL;
LABEL_4:
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)v7,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)(unsigned int)Hive,
      (unsigned __int64)v6,
      v10);
    StateContainer::`scalar deleting destructor'(v3);
    goto LABEL_12;
  }
  Hive = StateContainer::CreateContainerKey((__int64)v3, v12, **(const char ***)(a1 + 16), 0, **(_DWORD **)(a1 + 24));
  if ( Hive < 0 )
  {
    v6 = "CreateContainerKey";
    v7 = 72LL;
    goto LABEL_4;
  }
  v8 = **(_WORD ***)(a1 + 16);
  if ( !v8 || !*v8 )
    v12 = 0LL;
  Hive = 0;
  ***(_QWORD ***)(a1 + 32) = v3;
LABEL_12:
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v12);
  return (unsigned int)Hive;
}
