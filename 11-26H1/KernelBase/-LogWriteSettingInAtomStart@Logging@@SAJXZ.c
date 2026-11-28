/*
 * XREFs of ?LogWriteSettingInAtomStart@Logging@@SAJXZ @ 0x180072808
 * Callers:
 *     WriteStateAtomValue @ 0x180072780 (WriteStateAtomValue.c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180056DCC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z @ 0x180073D54 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z.c)
 */

__int64 Logging::LogWriteSettingInAtomStart(void)
{
  int v0; // ebx
  const char *v2; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v0 = Logging::LogEvent(&APPMODELSTATE_WRITE_SETTING_IN_ATOM_START);
  if ( v0 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_HrMsg(
    retaddr,
    (void *)0xB0,
    (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
    (const char *)(unsigned int)v0,
    (__int64)"LogEvent WRITE_SETTING_IN_ATOM_START",
    v2);
  return (unsigned int)v0;
}
