/*
 * XREFs of ?GetAPOProcessingHostInstance@@YAJPEAPEAUIAPOProcessingHost@@@Z
 * Callers:
 *     ?CreateSystemEffect@CAPOWrapperSrv@@UEAAJU_GUID@@PEBGW4__MIDL___MIDL_itf_audioenginecore_0000_0000_0002@@AEBU2@PEAPEAUIAudioProcessingObject@@@Z
 *     ?InitializeSystemEffectsInterface@@YAJPEAUIMMDevice@@PEAUIAudioProcessingObject@@PEAU_GUID@@U3@HW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAPEAUIAudioSystemEffects2@@@Z
 *     ?RuntimeClassInitialize@CBridgeToApoAuxInput@@QEAAJPEAUIDeviceGraphObjectCache@@PEAUBRIDGE_STREAM_DESCRIPTOR@@PEAUIAudioProcessingObject@@PEAUIAudioMediaType@@I@Z
 *     ?RuntimeClassInitialize@CDeviceGraphObjectCache@@QEAAJPEAUIUnknown@@_JMIPEBU_tlgProvider_t@@@Z
 * Callees:
 *     ??$Make@VCAPOProcessingHost@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAPOProcessingHost@@@12@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _Init_thread_footer
 *     _Init_thread_header
 *     atexit
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall GetAPOProcessingHostInstance(struct IAPOProcessingHost **a1)
{
  __int64 v2; // rcx
  CAPOProcessingHost **v4; // rax
  __int64 v5; // rcx
  CAPOProcessingHost *v6; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  CAPOProcessingHost *v8; // [rsp+38h] [rbp+10h] BYREF

  if ( dword_1400E7338 > *(_DWORD *)(*(_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + 4LL) )
  {
    Init_thread_header(&dword_1400E7338);
    if ( dword_1400E7338 == -1 )
    {
      v4 = Microsoft::WRL::Details::Make<CAPOProcessingHost,>(&v8);
      v5 = (__int64)*v4;
      *v4 = 0LL;
      qword_1400E7340 = v5;
      v6 = v8;
      if ( v8 )
      {
        v8 = 0LL;
        (*(void (__fastcall **)(CAPOProcessingHost *))(*(_QWORD *)v6 + 16LL))(v6);
      }
      atexit(GetAPOProcessingHostInstance_::_2_::_dynamic_atexit_destructor_for__pAPOProcessingHost__);
      Init_thread_footer(&dword_1400E7338);
    }
  }
  v2 = qword_1400E7340;
  if ( qword_1400E7340 )
  {
    *a1 = (struct IAPOProcessingHost *)qword_1400E7340;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      94LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\apoprocessinghost.cpp",
      (const char *)0x8007000ELL);
    return 2147942414LL;
  }
}
