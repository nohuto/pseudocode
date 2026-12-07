/*
 * XREFs of ?AllocateAndInitializeConnectionProperty@CAudioPumpDspResourceTokenContext@CAudioPumpDspResourceManager@@UEAAJ_KPEAPEAUIDeviceGraphBuffer@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VCDspDeviceGraphConnectionProperty@@UIDeviceGraphBuffer@@AEAPEBU_tlgProvider_t@@AEAPEAUIAudioDgDriver@@AEAPEAUIDspAudioEngine@@AEAIAEA_K@Details@WRL@Microsoft@@YAJPEAPEAUIDeviceGraphBuffer@@AEAPEBU_tlgProvider_t@@AEAPEAUIAudioDgDriver@@AEAPEAUIDspAudioEngine@@AEAIAEA_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CAudioPumpDspResourceManager::CAudioPumpDspResourceTokenContext::AllocateAndInitializeConnectionProperty(
        CAudioPumpDspResourceManager::CAudioPumpDspResourceTokenContext *this,
        unsigned __int64 a2,
        struct IDeviceGraphBuffer **a3)
{
  __int64 v3; // r9
  int v4; // eax
  unsigned int v5; // ebx
  const struct _tlgProvider_t *v7; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int v9; // [rsp+50h] [rbp+8h] BYREF
  unsigned __int64 v10; // [rsp+58h] [rbp+10h] BYREF
  struct IDspAudioEngine *v11; // [rsp+68h] [rbp+20h] BYREF

  v3 = *((_QWORD *)this + 8);
  v10 = a2;
  v11 = *(struct IDspAudioEngine **)(v3 + 104);
  v7 = *(const struct _tlgProvider_t **)(v3 + 88);
  v9 = *((_DWORD *)this + 18);
  v4 = Microsoft::WRL::Details::MakeAndInitialize<CDspDeviceGraphConnectionProperty,IDeviceGraphBuffer,_tlgProvider_t const * &,IAudioDgDriver * &,IDspAudioEngine * &,unsigned int &,unsigned __int64 &>(
         a3,
         &v7,
         a3,
         &v11,
         &v9,
         &v10);
  v5 = v4;
  if ( v4 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    50LL,
    (__int64)"avcore\\audiocore\\server\\audiodg\\dspoffload\\client\\dspdevicegraphconnectionproperty.cpp",
    (const char *)(unsigned int)v4);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    274LL,
    (__int64)"avcore\\audiocore\\server\\audiodg\\dspoffload\\client\\audiopumpdspresourcemanager.cpp",
    (const char *)v5);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    147LL,
    (__int64)"avcore\\audiocore\\server\\audiodg\\dspoffload\\client\\audiopumpdspresourcemanager.cpp",
    (const char *)v5);
  return v5;
}
