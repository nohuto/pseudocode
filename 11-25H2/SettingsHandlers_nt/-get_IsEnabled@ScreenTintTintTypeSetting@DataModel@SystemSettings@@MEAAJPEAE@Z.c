/*
 * XREFs of ?get_IsEnabled@ScreenTintTintTypeSetting@DataModel@SystemSettings@@MEAAJPEAE@Z @ 0x1800ECC00
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::ScreenTintTintTypeSetting::get_IsEnabled(
        SystemSettings::DataModel::ScreenTintTintTypeSetting *this,
        unsigned __int8 *a2)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_QWORD *)this + 35) )
  {
    if ( a2 )
    {
      *a2 = 1;
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x99,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\screentintsettingshandlers.cpp",
        (const char *)0x80070057LL);
      return 2147942487LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x98,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\screentintsettingshandlers.cpp",
      (const char *)0x8007139FLL);
    return 2147947423LL;
  }
}
