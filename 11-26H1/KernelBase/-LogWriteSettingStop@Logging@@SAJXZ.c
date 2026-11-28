/*
 * XREFs of ?LogWriteSettingStop@Logging@@SAJXZ @ 0x180072B24
 * Callers:
 *     WriteStateContainerValue @ 0x1800729E0 (WriteStateContainerValue.c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180056DCC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z @ 0x180073D54 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z.c)
 */

__int64 Logging::LogWriteSettingStop(void)
{
  int v0; // ebx
  const char *v2; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v0 = Logging::LogEvent(&APPMODELSTATE_WRITE_SETTING_STOP);
  if ( v0 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_HrMsg(
    retaddr,
    (void *)0x8D,
    (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
    (const char *)(unsigned int)v0,
    (__int64)"LogEvent WRITE_SETTING_STOP",
    v2);
  return (unsigned int)v0;
}
