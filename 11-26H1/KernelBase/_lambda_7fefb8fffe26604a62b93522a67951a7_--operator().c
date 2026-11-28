/*
 * XREFs of _lambda_7fefb8fffe26604a62b93522a67951a7_::operator() @ 0x180146770
 * Callers:
 *     WriteStateContainerValue @ 0x1800729E0 (WriteStateContainerValue.c)
 * Callees:
 *     ?ValidateType@SettingsTypeSystem@@SAJW4tag_STATE_VALUE_TYPE@@I@Z @ 0x180056AB0 (-ValidateType@SettingsTypeSystem@@SAJW4tag_STATE_VALUE_TYPE@@I@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180056DCC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@QEAEIPEBU_FILETIME@@@Z @ 0x18006EE14 (-WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@QEAEIPEBU_FILETIME@@@Z.c)
 */

__int64 __fastcall lambda_7fefb8fffe26604a62b93522a67951a7_::operator()(__int64 a1)
{
  unsigned int v2; // ebx
  __int64 v3; // rdx
  int v4; // ecx
  int v5; // eax
  int v6; // edi
  int v8[2]; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( **(_QWORD **)a1 )
  {
    v4 = **(_DWORD **)(a1 + 8);
    if ( (unsigned int)(v4 - 1) > 0x25 )
    {
      v3 = 1618LL;
    }
    else
    {
      if ( **(_QWORD **)(a1 + 16) || v4 == 13 && !**(_DWORD **)(a1 + 24) )
      {
        v5 = SettingsTypeSystem::ValidateType(v4, **(_DWORD **)(a1 + 24));
        v6 = v5;
        if ( v5 >= 0 )
        {
          v8[0] = **(_DWORD **)(a1 + 24);
          v6 = StateContainer::WriteSetting(
                 **(_QWORD **)a1,
                 **(char ***)(a1 + 32),
                 **(_DWORD **)(a1 + 8),
                 **(void ***)(a1 + 16),
                 *(size_t *)v8,
                 **(_QWORD ***)(a1 + 40));
          if ( v6 >= 0 )
            return 0LL;
          wil::details::in1diag3::Return_HrMsg(
            retaddr,
            (void *)0x659,
            (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
            (const char *)(unsigned int)v6,
            (__int64)"WriteSetting %ws type %u len %u",
            **(const char ***)(a1 + 32),
            **(_DWORD **)(a1 + 8),
            **(_DWORD **)(a1 + 24));
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x655,
            (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
            (const char *)(unsigned int)v5);
        }
        return (unsigned int)v6;
      }
      v3 = 1619LL;
    }
    v2 = -2147024809;
  }
  else
  {
    v2 = -2147024890;
    v3 = 1617LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v3,
    (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
    (const char *)v2);
  return v2;
}
