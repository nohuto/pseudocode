/*
 * XREFs of ?SetValue@CClickLockTimeSetting@DataModel@SystemSettings@@EEAAJK@Z @ 0x180070D80
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18001A370 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CClickLockTimeSetting::SetValue(
        SystemSettings::DataModel::CClickLockTimeSetting *this,
        __int16 a2)
{
  const char *v2; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !SystemParametersInfoW(0x2009u, 0, (PVOID)(unsigned __int16)(200 * a2), 1u) )
    wil::details::in1diag3::Return_GetLastError(
      retaddr,
      (void *)0x9AF,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\mouseaid.cpp",
      v2);
  return 0LL;
}
