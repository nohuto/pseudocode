/*
 * XREFs of wil::details::lambda_call__lambda_7fe577f9b04e2cee25f82b8e2ce634de___::_lambda_call__lambda_7fe577f9b04e2cee25f82b8e2ce634de___ @ 0x180140A84
 * Callers:
 *     ?LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x1800A62D0 (-LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z @ 0x1800A4C44 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800ADF6C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 */

void __fastcall wil::details::lambda_call__lambda_7fe577f9b04e2cee25f82b8e2ce634de___::_lambda_call__lambda_7fe577f9b04e2cee25f82b8e2ce634de___(
        __int64 a1)
{
  int v1; // eax
  const char *v2; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    v1 = Logging::LogEvent(&APPMODELSTATE_LOAD_APPHIVE_STOP);
    if ( v1 < 0 )
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0xEF,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
        (const char *)(unsigned int)v1,
        (unsigned __int64)"LogEvent LOAD_APPHIVE_STOP",
        v2);
  }
}
