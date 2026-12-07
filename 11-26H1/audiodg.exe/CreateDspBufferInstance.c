/*
 * XREFs of ?CreateDspBufferInstance@@YAJPEAPEAUIDeviceGraphBuffer@@PEBU_tlgProvider_t@@PEAUIAudioDgDriver@@PEAUIDspAudioEngine@@IIIW4__MIDL___MIDL_itf_audioenginecore_0000_0000_0003@@@Z
 * Callers:
 *     ?AllocateBuffer@CAudioPumpDspResourceTokenContext@CAudioPumpDspResourceManager@@UEAAJIIW4__MIDL___MIDL_itf_audioenginecore_0000_0000_0003@@PEAPEAUIDeviceGraphBuffer@@@Z
 *     ?AllocateContextBufferForTag@CDspApo@@UEAAJIW4ContextBufferAllocationOptions@@IPEAPEAXPEAEPEAPEAUIDeviceGraphBuffer@@@Z
 *     ?AllocateContextBufferForTag@CDspGlobalAllocations@@UEAAJPEBU_tlgProvider_t@@PEAUIAudioDgDriver@@IIPEAPEAUIDeviceGraphBuffer@@PEAE@Z
 *     ?RuntimeClassInitialize@CDspApo@@QEAAJPEBU_tlgProvider_t@@PEAUIAudioDgDriver@@PEAUIDspAudioEngine@@IAEBU_GUID@@W4DspApoFlags@@@Z
 * Callees:
 *     ??$MakeAndInitialize@VCDspDeviceGraphBuffer@@UIDeviceGraphBuffer@@AEAPEBU_tlgProvider_t@@AEAPEAUIAudioDgDriver@@AEAPEAUIDspAudioEngine@@AEAIAEBIAEBIAEBW4__MIDL___MIDL_itf_audioenginecore_0000_0000_0003@@@Details@WRL@Microsoft@@YAJPEAPEAUIDeviceGraphBuffer@@AEAPEBU_tlgProvider_t@@AEAPEAUIAudioDgDriver@@AEAPEAUIDspAudioEngine@@AEAIAEBI5AEBW4__MIDL___MIDL_itf_audioenginecore_0000_0000_0003@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 CreateDspBufferInstance(CDspDeviceGraphBuffer **a1, ...)
{
  int v1; // eax
  unsigned int v2; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v5; // [rsp+58h] [rbp+10h] BYREF
  va_list va; // [rsp+58h] [rbp+10h]
  __int64 v7; // [rsp+60h] [rbp+18h] BYREF
  va_list va1; // [rsp+60h] [rbp+18h]
  __int64 v9; // [rsp+68h] [rbp+20h] BYREF
  va_list va2; // [rsp+68h] [rbp+20h]
  __int64 v11; // [rsp+70h] [rbp+28h] BYREF
  va_list va3; // [rsp+70h] [rbp+28h]
  __int64 v13; // [rsp+78h] [rbp+30h] BYREF
  va_list va4; // [rsp+78h] [rbp+30h]
  __int64 v15; // [rsp+80h] [rbp+38h] BYREF
  va_list va5; // [rsp+80h] [rbp+38h]
  va_list va6; // [rsp+88h] [rbp+40h] BYREF

  va_start(va6, a1);
  va_start(va5, a1);
  va_start(va4, a1);
  va_start(va3, a1);
  va_start(va2, a1);
  va_start(va1, a1);
  va_start(va, a1);
  v5 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v7 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v9 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v11 = va_arg(va4, _QWORD);
  va_copy(va5, va4);
  v13 = va_arg(va5, _QWORD);
  va_copy(va6, va5);
  v15 = va_arg(va6, _QWORD);
  v1 = Microsoft::WRL::Details::MakeAndInitialize<CDspDeviceGraphBuffer,IDeviceGraphBuffer,_tlgProvider_t const * &,IAudioDgDriver * &,IDspAudioEngine * &,unsigned int &,unsigned int const &,unsigned int const &,enum __MIDL___MIDL_itf_audioenginecore_0000_0000_0003 const &>(
         a1,
         (__int64 *)va,
         (__int64 *)va1,
         (__int64 *)va2,
         (int *)va3,
         (unsigned int *)va4,
         (int *)va5,
         (int *)va6);
  v2 = v1;
  if ( v1 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    63LL,
    (__int64)"avcore\\audiocore\\server\\audiodg\\dspoffload\\client\\dspdevicegraphbuffer.cpp",
    (const char *)(unsigned int)v1);
  return v2;
}
