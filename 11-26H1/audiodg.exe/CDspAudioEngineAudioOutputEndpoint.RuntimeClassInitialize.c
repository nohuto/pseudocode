/*
 * XREFs of ?RuntimeClassInitialize@CDspAudioEngineAudioOutputEndpoint@@QEAAJPEBU_tlgProvider_t@@PEAUIAudioDgDriver@@PEAUIDspAudioEngine@@IPEAUAUDIO_ENDPOINT_PROPERTIES@@PEAUtWAVEFORMATEX@@_J@Z
 * Callers:
 *     ??$MakeAndInitialize@VCDspAudioEngineAudioOutputEndpoint@@V1@AEAPEBU_tlgProvider_t@@AEAPEAUIAudioDgDriver@@AEAPEAUIDspAudioEngine@@AEAIPEAUAUDIO_ENDPOINT_PROPERTIES@@AEAPEAUtWAVEFORMATEX@@AEA_J@Details@WRL@Microsoft@@YAJPEAPEAVCDspAudioEngineAudioOutputEndpoint@@AEAPEBU_tlgProvider_t@@AEAPEAUIAudioDgDriver@@AEAPEAUIDspAudioEngine@@AEAI$$QEAPEAUAUDIO_ENDPOINT_PROPERTIES@@AEAPEAUtWAVEFORMATEX@@AEA_J@Z
 * Callees:
 *     ??$ActivateDspAudioEngineObject@UAudioDg_Command_DspAudioEngineAudioOutputEndpointInitialize@@@CDspObjectBase@@QEAAJPEBU_tlgProvider_t@@PEAUIDspAudioEngine@@IPEAUAudioDg_Command_DspAudioEngineAudioOutputEndpointInitialize@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     memcpy_0
 *     memset_0
 */

__int64 __fastcall CDspAudioEngineAudioOutputEndpoint::RuntimeClassInitialize(
        CDspAudioEngineAudioOutputEndpoint *this,
        const struct _tlgProvider_t *a2,
        struct IAudioDgDriver *a3,
        struct IDspAudioEngine *a4,
        unsigned int a5,
        struct AUDIO_ENDPOINT_PROPERTIES *a6,
        struct tWAVEFORMATEX *Src,
        __int64 a8)
{
  int v11; // ebx
  __int64 v12; // rdx
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int128 v18; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v19; // [rsp+40h] [rbp-C0h]
  int v20; // [rsp+48h] [rbp-B8h]
  int v21; // [rsp+4Ch] [rbp-B4h]
  _BYTE v22[128]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v23; // [rsp+D0h] [rbp-30h]
  __int128 v24; // [rsp+D8h] [rbp-28h]
  _OWORD v25[4]; // [rsp+E8h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+68h]

  v19 = 0LL;
  v21 = 0;
  v24 = 0uLL;
  v18 = 0LL;
  memset_0(v25, 0, sizeof(v25));
  v20 = 4;
  if ( Src->cbSize > 0x6Eu )
  {
    v11 = -2147024774;
    v12 = 460LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      (__int64)"avcore\\audiocore\\server\\audiodg\\dspoffload\\client\\dspaudioendpoint.cpp",
      (const char *)(unsigned int)v11);
    return (unsigned int)v11;
  }
  memcpy_0(v22, Src, Src->cbSize + 18LL);
  v14 = *((_OWORD *)a6 + 1);
  v24 = *(_OWORD *)a6;
  v23 = a8;
  v15 = *((_OWORD *)a6 + 2);
  v25[0] = v14;
  v16 = *((_OWORD *)a6 + 3);
  v25[1] = v15;
  v17 = *((_OWORD *)a6 + 4);
  v25[2] = v16;
  v25[3] = v17;
  v11 = CDspObjectBase::ActivateDspAudioEngineObject<AudioDg_Command_DspAudioEngineAudioOutputEndpointInitialize>(
          this,
          (__int64)a2,
          (__int64)a4,
          a5,
          &v18);
  if ( v11 < 0 )
  {
    v12 = 464LL;
    goto LABEL_3;
  }
  return 0LL;
}
