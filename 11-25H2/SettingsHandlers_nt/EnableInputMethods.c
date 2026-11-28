/*
 * XREFs of EnableInputMethods @ 0x1802B0768
 * Callers:
 *     ?AddInput@CSelectedInputMethodsData@@QEAAJPEBG@Z @ 0x18029CAFC (-AddInput@CSelectedInputMethodsData@@QEAAJPEBG@Z.c)
 *     ?RemoveInput@CSelectedInputMethodsData@@QEAAJPEBG@Z @ 0x18029D028 (-RemoveInput@CSelectedInputMethodsData@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_InputSupportForBcp47@@@details@wil@@QEAA_NXZ @ 0x1802B06A0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_InputSupportForBcp47@@@details@wi.c)
 *     ??0InputProfileSettings@@QEAA@PEAUHKEY__@@@Z @ 0x1802B0A78 (--0InputProfileSettings@@QEAA@PEAUHKEY__@@@Z.c)
 *     ??1InputProfileSettings@@QEAA@XZ @ 0x1802B0B64 (--1InputProfileSettings@@QEAA@XZ.c)
 *     ?EnableProfiles@InputProfileSettings@@QEAAJPEBGK@Z @ 0x1802B0EC4 (-EnableProfiles@InputProfileSettings@@QEAAJPEBGK@Z.c)
 *     ?InstallLayoutOrTipPrivateWorker@@YAHPEBGK@Z @ 0x1802B5C90 (-InstallLayoutOrTipPrivateWorker@@YAHPEBGK@Z.c)
 */

__int64 __fastcall EnableInputMethods(unsigned __int16 *a1, unsigned int a2)
{
  HKEY v4; // rdx
  unsigned int v5; // ebx
  _BYTE v7[200]; // [rsp+20h] [rbp-C8h] BYREF

  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputSupportForBcp47>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_InputSupportForBcp47>::GetImpl'::`2'::impl) )
    return (unsigned int)InstallLayoutOrTipPrivateWorker(a1, a2) != 1 ? 0x80004005 : 0;
  InputProfileSettings::InputProfileSettings((InputProfileSettings *)v7, v4);
  v5 = InputProfileSettings::EnableProfiles((InputProfileSettings *)v7, a1, a2);
  InputProfileSettings::~InputProfileSettings((InputProfileSettings *)v7);
  return v5;
}
