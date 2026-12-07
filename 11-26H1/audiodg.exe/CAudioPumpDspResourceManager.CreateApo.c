/*
 * XREFs of ?CreateApo@CAudioPumpDspResourceManager@@UEAAJPEAPEAUIDspAudioProcessingObject@@IAEBU_GUID@@W4DspApoFlags@@@Z
 * Callers:
 *     ?CreateApo@CAudioPumpDspResourceTokenContext@CAudioPumpDspResourceManager@@UEAAJAEBU_GUID@@W4DspApoFlags@@PEAPEAUIDspAudioProcessingObject@@@Z
 * Callees:
 *     ??$MakeAndInitialize@VCDspApo@@UIDspAudioProcessingObject@@AEAPEBU_tlgProvider_t@@AEAPEAUIAudioDgDriver@@AEAPEAUIDspAudioEngine@@AEAIAEBU_GUID@@AEBW4DspApoFlags@@@Details@WRL@Microsoft@@YAJPEAPEAUIDspAudioProcessingObject@@AEAPEBU_tlgProvider_t@@AEAPEAUIAudioDgDriver@@AEAPEAUIDspAudioEngine@@AEAIAEBU_GUID@@AEBW4DspApoFlags@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 CAudioPumpDspResourceManager::CreateApo(_QWORD *a1, _QWORD *a2, int a3, __int128 *a4, ...)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v7; // [rsp+40h] [rbp-18h] BYREF
  __int64 v8; // [rsp+48h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v10; // [rsp+60h] [rbp+8h] BYREF
  int v11; // [rsp+70h] [rbp+18h] BYREF
  va_list va; // [rsp+80h] [rbp+28h] BYREF

  va_start(va, a4);
  v10 = a1[13];
  v7 = a1[15];
  v8 = a1[11];
  v11 = a3;
  v4 = Microsoft::WRL::Details::MakeAndInitialize<CDspApo,IDspAudioProcessingObject,_tlgProvider_t const * &,IAudioDgDriver * &,IDspAudioEngine * &,unsigned int &,_GUID const &,enum DspApoFlags const &>(
         a2,
         &v8,
         &v7,
         &v10,
         &v11,
         a4,
         (int *)va);
  v5 = v4;
  if ( v4 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    107LL,
    (__int64)"avcore\\audiocore\\server\\audiodg\\dspoffload\\client\\dspapo.cpp",
    (const char *)(unsigned int)v4);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    280LL,
    (__int64)"avcore\\audiocore\\server\\audiodg\\dspoffload\\client\\audiopumpdspresourcemanager.cpp",
    (const char *)v5);
  return v5;
}
