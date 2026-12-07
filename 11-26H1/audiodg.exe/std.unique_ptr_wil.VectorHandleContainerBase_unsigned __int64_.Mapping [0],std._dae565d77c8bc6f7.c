/*
 * XREFs of ??1?$unique_ptr@$$BY0A@UMapping@?$VectorHandleContainerBase@_K@wil@@U?$default_delete@$$BY0A@UMapping@?$VectorHandleContainerBase@_K@wil@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ?erase@?$VectorHandleContainerBase@_K@wil@@IEAAXPEAUMapping@12@@Z
 *     ?Initialize@?$CSpatialCrossProcessServerEndpoint@USpatialStaticControlData_V0@@USpatialVolatileControlData_V0@@USpatialControlData_V0@@@@UEAAJPEAUSPATIAL_AUDIO_CP_SERVER_CREATE_PARAMS@@PEAPEAUICrossProcessMemory@@@Z
 *     ?Initialize@?$CSpatialCrossProcessServerEndpoint@USpatialStaticControlData_V1@@USpatialVolatileControlData_V0@@USpatialControlData_V1@@@@UEAAJPEAUSPATIAL_AUDIO_CP_SERVER_CREATE_PARAMS@@PEAPEAUICrossProcessMemory@@@Z
 *     ?insert@?$VectorHandleContainerBase@_K@wil@@IEAAJPEAUMapping@12@_K1@Z
 *     ?RegisterAPONotifications@CAPOProcessingHost@@UEAAJPEAUIAudioProcessingObjectNotifications@@PEBG@Z
 *     _CAPOProcessingHost::RegisterAPONotifications_::_1_::dtor$7
 *     _dynamic_atexit_destructor_for__s_streamHandleTable__
 * Callees:
 *     ??3@YAXPEAX_K@Z
 */

void __fastcall std::unique_ptr<wil::VectorHandleContainerBase<unsigned __int64>::Mapping [0],std::default_delete<wil::VectorHandleContainerBase<unsigned __int64>::Mapping [0]>>::~unique_ptr<wil::VectorHandleContainerBase<unsigned __int64>::Mapping [0],std::default_delete<wil::VectorHandleContainerBase<unsigned __int64>::Mapping [0]>>(
        void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 )
  {
    operator delete(v1);
  }
}
