/*
 * XREFs of ?Create@CSystemEffectWrapper@@SAJAEBU_GUID@@PEAUIMMDevice@@PEBGW4__MIDL___MIDL_itf_audioenginecore_0000_0000_0002@@PEAUIUnknown@@2PEAPEAU5@@Z
 * Callers:
 *     ?CreateSystemEffect@CAPOWrapperSrv@@UEAAJU_GUID@@PEBGW4__MIDL___MIDL_itf_audioenginecore_0000_0000_0002@@AEBU2@PEAPEAUIAudioProcessingObject@@@Z
 *     ?Initialize@CPrivateAPO@@QEAAJAEBU_GUID@@PEBGW4__MIDL___MIDL_itf_audioenginecore_0000_0000_0002@@1PEAUIUnknown@@PEAPEAUIAudioProcessingObject@@PEAPEAUIAudioProcessingObjectRT@@PEAPEAUIAudioProcessingObjectConfiguration@@@Z
 * Callees:
 *     ??0CSystemEffectWrapper@@QEAA@XZ
 *     ?AERTAllocate@@YAPEAX_KPEAX@Z
 *     ?AERTGetDLLRTHeap@@YAPEAXXZ
 *     ?Init@CSystemEffectWrapper@@AEAAJAEBU_GUID@@PEAUIMMDevice@@PEBGW4__MIDL___MIDL_itf_audioenginecore_0000_0000_0002@@PEAUIUnknown@@2PEAPEAU5@@Z
 */

__int64 __fastcall CSystemEffectWrapper::Create(
        _OWORD *a1,
        __int64 a2,
        const wchar_t *a3,
        int a4,
        __int64 a5,
        const WCHAR *a6,
        __int64 *a7)
{
  void *v10; // rax
  __int64 v11; // r8
  CSystemEffectWrapper *v12; // rax
  CSystemEffectWrapper *v13; // rax
  __int64 v14; // r8

  v10 = (void *)AERTGetDLLRTHeap();
  v12 = (CSystemEffectWrapper *)AERTAllocate(0x128uLL, v10, v11);
  if ( v12 && (v13 = CSystemEffectWrapper::CSystemEffectWrapper(v12)) != 0LL )
  {
    return CSystemEffectWrapper::Init((size_t)v13, a1, v14, a3, a4, a5, a6, a7);
  }
  else
  {
    return 2147942414LL;
  }
}
