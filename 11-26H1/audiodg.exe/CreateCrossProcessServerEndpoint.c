/*
 * XREFs of CreateCrossProcessServerEndpoint
 * Callers:
 *     ?CreateStreamEndpointInstance@CEndpointInstance@@SAJPEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@_JIPEAUIUnknown@@PEAUSYSTEM_AUDIO_STREAM@@PEAPEAUICrossProcessMemory@@PEAPEAUICrossProcessEvent@@PEAPEAV1@@Z
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcmp_0
 */

__int64 __fastcall CreateCrossProcessServerEndpoint(void *Buf1, _OWORD *a2, int a3, __int64 a4, __int64 a5)
{
  void **i; // rbx
  __int64 (__fastcall *v9)(_QWORD, _QWORD, _QWORD); // rax
  int v10; // ebx
  __int64 v11; // rdx
  _OWORD v13[3]; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  for ( i = (void **)&unk_1400B9C10; ; i += 4 )
  {
    if ( i == &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Media::Devices::Internal::AudioDeviceBroker *,Windows::Media::Devices::Internal::AudioDeviceBrokerChangedEventArgs *>>::`vftable' )
    {
      v10 = -2147418113;
      v11 = 78LL;
      goto LABEL_10;
    }
    if ( !memcmp_0(Buf1, i, 0x10uLL) && a3 == *((_DWORD *)i + 4) )
    {
      break;
    }
  }
  v9 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))i[3];
  v13[0] = *a2;
  v10 = v9(v13, &GUID_dfd2005f_a6e5_4d39_a265_939ada9fbb4d, a5);
  if ( v10 >= 0 )
  {
    return 0LL;
  }
  v11 = 73LL;
LABEL_10:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v11,
    (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\crossprocess\\crossprocessendpointcreation.cpp",
    (const char *)(unsigned int)v10);
  return (unsigned int)v10;
}
