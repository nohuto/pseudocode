/*
 * XREFs of ?get_IsApplicable@CNoLocationInfoBar@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800EF870
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     IsLocationOnHelper @ 0x1800ED124 (IsLocationOnHelper.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNoLocationInfoBar::get_IsApplicable(
        SystemSettings::DataModel::CNoLocationInfoBar *this,
        bool *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  bool v7; // [rsp+40h] [rbp+18h] BYREF

  v7 = 0;
  v3 = IsLocationOnHelper(&v7);
  v4 = v3;
  if ( v3 >= 0 )
  {
    *a2 = !v7;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x27F,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\datetime\\datetime.cpp",
      (const char *)(unsigned int)v3);
    return v4;
  }
}
