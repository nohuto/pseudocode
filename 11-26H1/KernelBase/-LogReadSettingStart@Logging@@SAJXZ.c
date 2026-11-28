/*
 * XREFs of ?LogReadSettingStart@Logging@@SAJXZ @ 0x180073D04
 * Callers:
 *     ReadStateContainerValue @ 0x180073C10 (ReadStateContainerValue.c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180056DCC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z @ 0x180073D54 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z.c)
 */

__int64 Logging::LogReadSettingStart(void)
{
  int v0; // ebx
  const char *v2; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v0 = Logging::LogEvent(&APPMODELSTATE_READ_SETTING_START);
  if ( v0 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_HrMsg(
    retaddr,
    (void *)0x94,
    (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
    (const char *)(unsigned int)v0,
    (__int64)"LogEvent READ_SETTING_START",
    v2);
  return (unsigned int)v0;
}
