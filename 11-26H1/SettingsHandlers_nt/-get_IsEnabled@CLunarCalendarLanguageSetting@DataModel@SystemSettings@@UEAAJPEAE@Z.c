/*
 * XREFs of ?get_IsEnabled@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800EF9E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800240FC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLunarCalendarLanguageSetting::get_IsEnabled(
        SystemSettings::DataModel::CLunarCalendarLanguageSetting *this,
        bool *a2)
{
  __int64 v2; // rax
  int v4; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_QWORD *)this;
  v7 = 0;
  v4 = (*(__int64 (__fastcall **)(SystemSettings::DataModel::CLunarCalendarLanguageSetting *, char *))(v2 + 64))(
         this,
         &v7);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1C9,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\datetime\\datetime.cpp",
      (const char *)(unsigned int)v4);
  *a2 = v7 == 0;
  return 0LL;
}
