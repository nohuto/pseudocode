/*
 * XREFs of ?RuntimeClassInitialize@CDspDeviceGraphBuffer@@QEAAJPEBU_tlgProvider_t@@PEAUIAudioDgDriver@@PEAUIDspAudioEngine@@IIIW4__MIDL___MIDL_itf_audioenginecore_0000_0000_0003@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VCDspDeviceGraphBuffer@@UIDeviceGraphBuffer@@AEAPEBU_tlgProvider_t@@AEAPEAUIAudioDgDriver@@AEAPEAUIDspAudioEngine@@AEAIAEBIAEBIAEBW4__MIDL___MIDL_itf_audioenginecore_0000_0000_0003@@@Details@WRL@Microsoft@@YAJPEAPEAUIDeviceGraphBuffer@@AEAPEBU_tlgProvider_t@@AEAPEAUIAudioDgDriver@@AEAPEAUIDspAudioEngine@@AEAIAEBI5AEBW4__MIDL___MIDL_itf_audioenginecore_0000_0000_0003@@@Z
 * Callees:
 *     ??$ActivateAudioDgDriverObject@UAudioDg_Command_DspDriverBufferCreate@@@CDspObjectBase@@QEAAJPEBU_tlgProvider_t@@PEAUIAudioDgDriver@@PEAUAudioDg_Command_DspDriverBufferCreate@@@Z
 *     ??$ActivateDspAudioEngineObject@UAudioDg_Command_DspAudioEngineBufferCreate@@@CDspObjectBase@@QEAAJPEBU_tlgProvider_t@@PEAUIDspAudioEngine@@IPEAUAudioDg_Command_DspAudioEngineBufferCreate@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TranslateAudioPumpDspCpuSharedBufferDescriptor@@YAJPEAUDSP_CPU_SHARED_BUFFER_DESCRIPTOR_BLOB@@IPEAPEAUIAudioPumpDspBuffer@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDspDeviceGraphBuffer::RuntimeClassInitialize(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        unsigned int a6,
        int a7,
        int a8)
{
  int v12; // edi
  __int64 v13; // rdx
  __int64 (__fastcall *v14)(__int64, _BYTE *, __int64); // r12
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int128 v17; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v18; // [rsp+40h] [rbp-C0h]
  __int64 v19; // [rsp+48h] [rbp-B8h]
  unsigned int v20; // [rsp+50h] [rbp-B0h]
  int v21; // [rsp+54h] [rbp-ACh]
  _BYTE v22[40]; // [rsp+58h] [rbp-A8h] BYREF
  int v23[4]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v24; // [rsp+90h] [rbp-70h]
  int v25; // [rsp+98h] [rbp-68h]
  int v26; // [rsp+9Ch] [rbp-64h]
  unsigned int v27; // [rsp+A0h] [rbp-60h]
  int v28; // [rsp+A4h] [rbp-5Ch]
  _BYTE v29[136]; // [rsp+A8h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+78h]

  switch ( a8 )
  {
    case 0:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        76LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\dspoffload\\client\\dspdevicegraphbuffer.cpp",
        (const char *)0x80070057LL);
      return 2147942487LL;
    case 1:
      *(_OWORD *)v23 = 0LL;
      v24 = 0LL;
      v26 = 0;
      memset_0(v29, 0, 0x80uLL);
      v25 = 2;
      v27 = a6;
      v28 = a7;
      v12 = CDspObjectBase::ActivateDspAudioEngineObject<AudioDg_Command_DspAudioEngineBufferCreate>(
              (_QWORD *)(a1 + 8),
              a2,
              a4,
              a5,
              v23);
      if ( v12 < 0 )
      {
        v13 = 85LL;
LABEL_6:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v13,
          (__int64)"avcore\\audiocore\\server\\audiodg\\dspoffload\\client\\dspdevicegraphbuffer.cpp",
          (const char *)(unsigned int)v12);
        return (unsigned int)v12;
      }
      v14 = *(__int64 (__fastcall **)(__int64, _BYTE *, __int64))(*(_QWORD *)a4 + 32LL);
      v15 = *(_QWORD *)(a1 + 88);
      *(_QWORD *)(a1 + 88) = 0LL;
      if ( v15 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      }
      v12 = v14(a4, v29, a1 + 88);
      if ( v12 < 0 )
      {
        v13 = 86LL;
        goto LABEL_6;
      }
      break;
    case 2:
      v17 = 0LL;
      v18 = 0LL;
      v19 = 2LL;
      memset(v22, 0, 28);
      v20 = a6;
      v21 = a7;
      v12 = CDspObjectBase::ActivateAudioDgDriverObject<AudioDg_Command_DspDriverBufferCreate>(
              (_QWORD *)(a1 + 8),
              a2,
              a3,
              (__int64)&v17);
      if ( v12 < 0 )
      {
        v13 = 95LL;
        goto LABEL_6;
      }
      v16 = *(_QWORD *)(a1 + 88);
      *(_QWORD *)(a1 + 88) = 0LL;
      if ( v16 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
      }
      v12 = TranslateAudioPumpDspCpuSharedBufferDescriptor(
              (struct DSP_CPU_SHARED_BUFFER_DESCRIPTOR_BLOB *)v22,
              a6,
              (struct IAudioPumpDspBuffer **)(a1 + 88));
      if ( v12 < 0 )
      {
        v13 = 96LL;
        goto LABEL_6;
      }
      break;
  }
  *(_QWORD *)(a1 + 96) = (unsigned int)(a7 - 1);
  *(_DWORD *)(a1 + 104) = a6;
  return 0LL;
}
