/*
 * XREFs of ??1?$CAtlArray@PEAVEndpointInfo@@V?$CElementTraits@PEAVEndpointInfo@@@ATL@@@ATL@@QEAA@XZ
 * Callers:
 *     ??1CConstraintModel@@UEAA@XZ
 *     ??1CVolumeControlBase@@MEAA@XZ
 *     ?CleanResourceExclusiveEndpoint@CConstraintModel@@AEAAXPEAV?$CAtlArray@PEAV?$CAtlArray@PEAVEndpointInfo@@V?$CElementTraits@PEAVEndpointInfo@@@ATL@@@ATL@@V?$CElementTraits@PEAV?$CAtlArray@PEAVEndpointInfo@@V?$CElementTraits@PEAVEndpointInfo@@@ATL@@@ATL@@@2@@ATL@@@Z
 *     ?Initialize@CConstraintModel@@QEAAJXZ
 *     ?InternalEnforceEndpointExclusivity@CConstraintModelResourceManager@@AEAAJAEAVEndpointInfo@@KW4AUDIO_DIRECTION@@HK@Z
 *     _CConstraintModel::Initialize_::_1_::dtor$11
 *     _CConstraintModelResourceManager::InternalEnforceEndpointExclusivity_::_1_::dtor$1
 *     _CVolumeControlBase::CVolumeControlBase_::_1_::dtor$3
 * Callees:
 *     <none>
 */

void __fastcall ATL::CAtlArray<EndpointInfo *,ATL::CElementTraits<EndpointInfo *>>::~CAtlArray<EndpointInfo *,ATL::CElementTraits<EndpointInfo *>>(
        void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 )
  {
    free(v1);
  }
}
