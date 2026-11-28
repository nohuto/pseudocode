/*
 * XREFs of ?get_IsEnabled@ColorFilteringIntensitySetting@DataModel@SystemSettings@@MEAAJPEAE@Z @ 0x1800B5ED0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::ColorFilteringIntensitySetting::get_IsEnabled(
        SystemSettings::DataModel::ColorFilteringIntensitySetting *this,
        bool *a2)
{
  __int64 v2; // rax
  bool v3; // cl
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *((_QWORD *)this + 35);
  v3 = 0;
  if ( v2 )
  {
    if ( a2 )
    {
      if ( *(_BYTE *)(v2 + 265) )
        v3 = (unsigned int)(*(_DWORD *)(v2 + 268) - 3) <= 2;
      *a2 = v3;
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x142,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\colorfilteringsettingshandlers.cpp",
        (const char *)0x80070057LL);
      return 2147942487LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x141,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\colorfilteringsettingshandlers.cpp",
      (const char *)0x8007139FLL);
    return 2147947423LL;
  }
}
