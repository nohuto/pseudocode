/*
 * XREFs of ?RuntimeClassInitialize@CDspSpatialCrossProcessInputAudioEndpoint@@QEAAJPEBU_tlgProvider_t@@PEAUIAudioDgDriver@@PEAUIDspAudioEngine@@I@Z
 * Callers:
 *     ??$MakeAndInitialize@VCDspSpatialCrossProcessInputAudioEndpoint@@UIDspCrossProcessAudioEndpoint@@AEAPEBU_tlgProvider_t@@AEAPEAUIAudioDgDriver@@AEAPEAUIDspAudioEngine@@AEAI@Details@WRL@Microsoft@@YAJPEAPEAUIDspCrossProcessAudioEndpoint@@AEAPEBU_tlgProvider_t@@AEAPEAUIAudioDgDriver@@AEAPEAUIDspAudioEngine@@AEAI@Z
 * Callees:
 *     ??$ActivateDspAudioEngineObject@UAudioDg_Command_DspSpatialCrossProcessInputAudioEndpointCreate@@@CDspObjectBase@@QEAAJPEBU_tlgProvider_t@@PEAUIDspAudioEngine@@IPEAUAudioDg_Command_DspSpatialCrossProcessInputAudioEndpointCreate@@@Z
 *     ??4?$com_ptr_t@UIAudioDgDriver@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAUIAudioDgDriver@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall CDspSpatialCrossProcessInputAudioEndpoint::RuntimeClassInitialize(
        CDspSpatialCrossProcessInputAudioEndpoint *this,
        const struct _tlgProvider_t *a2,
        struct IAudioDgDriver *a3,
        struct IDspAudioEngine *a4,
        unsigned int a5)
{
  int v7; // eax
  unsigned int v8; // ebx
  __int128 v10; // [rsp+30h] [rbp-48h] BYREF
  __int64 v11; // [rsp+40h] [rbp-38h]
  __int64 v12; // [rsp+48h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v10 = 0LL;
  v11 = 0LL;
  v12 = 11LL;
  v7 = CDspObjectBase::ActivateDspAudioEngineObject<AudioDg_Command_DspSpatialCrossProcessInputAudioEndpointCreate>(
         this,
         (__int64)a2,
         (__int64)a4,
         a5,
         &v10);
  v8 = v7;
  if ( v7 >= 0 )
  {
    wil::com_ptr_t<IAudioDgDriver,wil::err_returncode_policy>::operator=((__int64 *)this + 3, (__int64)a3);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      103LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\dspoffload\\client\\dspcrossprocessaudioendpoint.cpp",
      (const char *)(unsigned int)v7);
    return v8;
  }
}
