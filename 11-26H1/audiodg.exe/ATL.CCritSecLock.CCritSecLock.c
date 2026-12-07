/*
 * XREFs of ??0CCritSecLock@ATL@@QEAA@AEAU_RTL_CRITICAL_SECTION@@_N@Z
 * Callers:
 *     ?ActivateAPO@CAudioProcessor2@@UEAAJ_KPEAUIAudioProcessingObject@@1W4__MIDL___MIDL_itf_audioenginecore_0000_0000_0001@@@Z
 *     ?ActivateAPO@CAudioProcessor@@UEAAJ_KPEAUIAudioProcessingObject@@1W4__MIDL___MIDL_itf_audioenginecore_0000_0000_0001@@@Z
 *     ?AddAPOInputConnection@CAudioProcessor2@@UEAAJ_KPEAUIAudioProcessingObject@@0@Z
 *     ?AddAPOOutputConnection@CAudioProcessor2@@UEAAJ_KPEAUIAudioProcessingObject@@0@Z
 *     ?AttachInputEndpointToConnection@CAudioProcessor2@@UEAAJ_K0PEAUIAudioEndpoint@@@Z
 *     ?AttachOutputEndpointToConnection@CAudioProcessor2@@UEAAJ_K0PEAUIAudioEndpoint@@@Z
 *     ?BeginGraphChanges@CAudioProcessor2@@UEAAJPEA_K@Z
 *     ?CommitGraphChanges@CAudioProcessor2@@UEAAJ_K@Z
 *     ?DeactivateAPO@CAudioProcessor2@@UEAAJ_KPEAUIAudioProcessingObject@@@Z
 *     ?DetachEndpointFromConnection@CAudioProcessor2@@UEAAJ_KPEAUIAudioEndpoint@@@Z
 *     ?RemoveAPOInputConnection@CAudioProcessor2@@UEAAJ_KPEAUIAudioProcessingObject@@0@Z
 *     ?RemoveAPOOutputConnection@CAudioProcessor2@@UEAAJ_KPEAUIAudioProcessingObject@@0@Z
 * Callees:
 *     ?Lock@CCritSecLock@ATL@@QEAAXXZ
 */

ATL::CCritSecLock *__fastcall ATL::CCritSecLock::CCritSecLock(
        ATL::CCritSecLock *this,
        struct _RTL_CRITICAL_SECTION *a2)
{
  *(_QWORD *)this = a2;
  *((_BYTE *)this + 8) = 0;
  ATL::CCritSecLock::Lock((LPCRITICAL_SECTION *)this);
  return this;
}
