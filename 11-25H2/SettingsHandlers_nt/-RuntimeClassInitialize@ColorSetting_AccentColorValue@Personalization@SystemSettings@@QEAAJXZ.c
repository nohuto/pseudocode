/*
 * XREFs of ?RuntimeClassInitialize@ColorSetting_AccentColorValue@Personalization@SystemSettings@@QEAAJXZ @ 0x18018A088
 * Callers:
 *     ??$MakeAndInitialize@VColorSetting_AccentColorValue@Personalization@SystemSettings@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAVColorSetting_AccentColorValue@Personalization@SystemSettings@@@Z @ 0x1801850E4 (--$MakeAndInitialize@VColorSetting_AccentColorValue@Personalization@SystemSettings@@V123@$$V@Det.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::Personalization::ColorSetting_AccentColorValue::RuntimeClassInitialize(
        SystemSettings::Personalization::ColorSetting_AccentColorValue *this)
{
  __int64 v2; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (*(__int64 (__fastcall **)(SystemSettings::Personalization::ColorSetting_AccentColorValue *))(*(_QWORD *)this + 280LL))(this);
  *((_QWORD *)this + 30) = v2;
  if ( v2 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x12B,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
    (const char *)0x8000FFFFLL);
  return 2147549183LL;
}
