/*
 * XREFs of ??0?$CComQIPtr@UIAudioDeviceGraphInternal@@$1?_GUID_b940a4ec_8e37_4fb6_8ffb_b2b29cfdf8cb@@3U__s_GUID@@B@ATL@@QEAA@PEAUIUnknown@@@Z
 * Callers:
 *     ?AddPipe@CSystemAudioDeviceSharedBase@@UEAAJPEAVCPipeInstance@@@Z
 *     ?AddPipeToLoopbackConnection@CSystemAudioDeviceSharedBase@@UEAAJPEAVCPipeInstance@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_QWORD *__fastcall ATL::CComQIPtr<IAudioDeviceGraphInternal,&__s_GUID const _GUID_b940a4ec_8e37_4fb6_8ffb_b2b29cfdf8cb>::CComQIPtr<IAudioDeviceGraphInternal,&__s_GUID const _GUID_b940a4ec_8e37_4fb6_8ffb_b2b29cfdf8cb>(
        _QWORD *a1,
        void (__fastcall ***a2)(_QWORD, GUID *, _QWORD *))
{
  *a1 = 0LL;
  if ( a2 )
  {
    (**a2)(a2, &GUID_b940a4ec_8e37_4fb6_8ffb_b2b29cfdf8cb, a1);
  }
  return a1;
}
