/*
 * XREFs of _lambda_7fefb8fffe26604a62b93522a67951a7_::operator() @ 0x18013D68C
 * Callers:
 *     WriteStateContainerValue @ 0x1800AEC30 (WriteStateContainerValue.c)
 * Callees:
 *     ?WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@QEAEIPEBU_FILETIME@@@Z @ 0x1800467B8 (-WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@QEAEIPEBU_FILETIME@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ValidateType@SettingsTypeSystem@@SAJW4tag_STATE_VALUE_TYPE@@I@Z @ 0x1800ADC50 (-ValidateType@SettingsTypeSystem@@SAJW4tag_STATE_VALUE_TYPE@@I@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800ADF6C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall lambda_7fefb8fffe26604a62b93522a67951a7_::operator()(__int64 a1)
{
  unsigned int v2; // ebx
  __int64 v3; // rdx
  int v5; // ecx
  int v6; // eax
  unsigned int v7; // edi
  int v8[2]; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( !**(_QWORD **)a1 )
  {
    v2 = -2147024890;
    v3 = 1617LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v2);
    return v2;
  }
  v5 = **(_DWORD **)(a1 + 8);
  if ( (unsigned int)(v5 - 1) > 0x25 )
  {
    v2 = -2147024809;
    v3 = 1618LL;
    goto LABEL_3;
  }
  if ( !**(_QWORD **)(a1 + 16) && (v5 != 13 || **(_DWORD **)(a1 + 24)) )
  {
    v2 = -2147024809;
    v3 = 1619LL;
    goto LABEL_3;
  }
  v6 = SettingsTypeSystem::ValidateType(v5, **(_DWORD **)(a1 + 24));
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x655,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v6);
    return v7;
  }
  v8[0] = **(_DWORD **)(a1 + 24);
  v7 = StateContainer::WriteSetting(
         **(_QWORD **)a1,
         **(char ***)(a1 + 32),
         **(_DWORD **)(a1 + 8),
         **(const void ***)(a1 + 16),
         *(size_t *)v8,
         **(_QWORD ***)(a1 + 40));
  if ( (v7 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x659,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v7,
      (unsigned __int64)"WriteSetting %ws type %u len %u",
      **(const char ***)(a1 + 32),
      **(_DWORD **)(a1 + 8),
      **(_DWORD **)(a1 + 24));
    return v7;
  }
  return 0LL;
}
