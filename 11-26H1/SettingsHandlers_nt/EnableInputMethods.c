/*
 * XREFs of EnableInputMethods @ 0x18025B12C
 * Callers:
 *     ?AddInput@CSelectedInputMethodsData@@QEAAJPEBG@Z @ 0x180246450 (-AddInput@CSelectedInputMethodsData@@QEAAJPEBG@Z.c)
 *     ?RemoveInput@CSelectedInputMethodsData@@QEAAJPEBG@Z @ 0x18024698C (-RemoveInput@CSelectedInputMethodsData@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_InputSupportForBcp47@@@details@wil@@QEAA_NXZ @ 0x18025B07C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_InputSupportForBcp47@@@details@wi.c)
 *     ??0InputProfileSettings@@QEAA@PEAUHKEY__@@@Z @ 0x18025B444 (--0InputProfileSettings@@QEAA@PEAUHKEY__@@@Z.c)
 *     ??1InputProfileSettings@@QEAA@XZ @ 0x18025B518 (--1InputProfileSettings@@QEAA@XZ.c)
 *     ?EnableProfiles@InputProfileSettings@@QEAAJPEBGK@Z @ 0x18025B89C (-EnableProfiles@InputProfileSettings@@QEAAJPEBGK@Z.c)
 *     ?InstallLayoutOrTipPrivateWorker@@YAHPEBGK@Z @ 0x1802605F8 (-InstallLayoutOrTipPrivateWorker@@YAHPEBGK@Z.c)
 */

__int64 __fastcall EnableInputMethods(unsigned __int16 *a1, unsigned int a2)
{
  HKEY v4; // rdx
  unsigned int v6; // ebx
  _BYTE v7[200]; // [rsp+20h] [rbp-C8h] BYREF

  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputSupportForBcp47>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_InputSupportForBcp47>::GetImpl'::`2'::impl) )
    return (unsigned int)InstallLayoutOrTipPrivateWorker(a1, a2) != 1 ? 0x80004005 : 0;
  InputProfileSettings::InputProfileSettings((InputProfileSettings *)v7, v4);
  v6 = InputProfileSettings::EnableProfiles((InputProfileSettings *)v7, a1, a2);
  InputProfileSettings::~InputProfileSettings((InputProfileSettings *)v7);
  return v6;
}
