/*
 * XREFs of ?GetStateVersion@StateSpace@@QEAAJPEAIPEAH@Z @ 0x18014265C
 * Callers:
 *     GetStateVersion @ 0x18013F2B0 (GetStateVersion.c)
 * Callees:
 *     ?GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x180047DEC (-GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 *     RegGetValueW @ 0x18004CE30 (RegGetValueW.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x1800A4E38 (-Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x1800A92E8 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800F4BE0 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?LogDataStoreError@Logging@@SAJPEBGJ@Z @ 0x18013FBA8 (-LogDataStoreError@Logging@@SAJPEBGJ@Z.c)
 */

__int64 __fastcall StateSpace::GetStateVersion(StateSpace *this, unsigned int *a2, int *a3)
{
  unsigned int v6; // ebx
  int Hive; // eax
  HKEY v9; // rcx
  LSTATUS ValueW; // eax
  LSTATUS v11; // ebx
  unsigned int v12; // edx
  const char *pvData; // [rsp+28h] [rbp-40h]
  DWORD pdwType[10]; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  unsigned int v16; // [rsp+78h] [rbp+10h] BYREF
  HKEY pcbData; // [rsp+88h] [rbp+20h] BYREF

  if ( !a2 )
  {
    v6 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x186,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)0x80070057LL);
    return v6;
  }
  if ( !*((_QWORD *)this + 22) )
  {
    pcbData = 0LL;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&pcbData);
    Hive = StateSpace::GetHive((__int64)this, 2u);
    v6 = Hive;
    if ( Hive < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x18B,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
        (const char *)(unsigned int)Hive);
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&pcbData);
      return v6;
    }
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&pcbData);
  }
  v9 = (HKEY)*((_QWORD *)this + 22);
  pdwType[0] = 0;
  v16 = 0;
  LODWORD(pcbData) = 4;
  ValueW = RegGetValueW(v9, 0LL, L"Version", 0x10u, pdwType, &v16, (LPDWORD)&pcbData);
  v11 = ValueW;
  if ( !ValueW )
  {
    *a2 = v16;
    if ( a3 )
      *a3 = 1;
    return 0LL;
  }
  if ( ValueW == 2 )
  {
    *a2 = 0;
    if ( a3 )
      *a3 = 0;
    return 0LL;
  }
  if ( ValueW > 0 )
    v12 = (unsigned __int16)ValueW | 0x80070000;
  else
    v12 = ValueW;
  Logging::LogDataStoreError((char *)L"StateSpace::GetStateVersion", v12);
  LODWORD(pvData) = v11;
  return wil::details::in1diag3::Return_Win32Msg(
           retaddr,
           (void *)0x1A6,
           (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
           (const char *)0x3DB9,
           (unsigned __int64)"RegGetValue 0x%0x",
           pvData);
}
