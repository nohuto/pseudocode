/*
 * XREFs of ??1CComSafeDeleteCriticalSection@ATL@@QEAA@XZ
 * Callers:
 *     ??1?$CComClassFactorySingleton@VCAudioPumpDspManager@@@ATL@@QEAA@XZ
 *     ??1?$CComObjectCached@VCComClassFactory@ATL@@@ATL@@QEAA@XZ
 *     ??1?$CComObjectRootEx@VCComMultiThreadModel@ATL@@@ATL@@QEAA@XZ
 *     ??1?$CCrossProcessClientInputEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@UEAA@XZ
 *     ??1?$CCrossProcessClientOutputEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@UEAA@XZ
 *     ??1?$CCrossProcessServerInputEndpoint@UStaticControlData_V0@@UVolatileControlData_V0@@UControlData_V0@@@@UEAA@XZ
 *     ??1?$CCrossProcessServerInputEndpoint@UStaticControlData_V1@@UVolatileControlData_V0@@UControlData_V1@@@@UEAA@XZ
 *     ??1?$CCrossProcessServerInputEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@UEAA@XZ
 *     ??1?$CCrossProcessServerOutputEndpoint@UStaticControlData_V0@@UVolatileControlData_V0@@UControlData_V0@@@@UEAA@XZ
 *     ??1?$CCrossProcessServerOutputEndpoint@UStaticControlData_V1@@UVolatileControlData_V0@@UControlData_V1@@@@UEAA@XZ
 *     ??1?$CCrossProcessServerOutputEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@UEAA@XZ
 *     ??1?$CSpatialCrossProcessServerInputEndpoint@USpatialStaticControlData_V0@@USpatialVolatileControlData_V0@@USpatialControlData_V0@@@@UEAA@XZ
 *     ??1?$CSpatialCrossProcessServerInputEndpoint@USpatialStaticControlData_V1@@USpatialVolatileControlData_V0@@USpatialControlData_V1@@@@UEAA@XZ
 *     ??1CAPOWrapperSrv@@QEAA@XZ
 *     ??1CAudioDeviceGraph@@QEAA@XZ
 *     ??1CAudioProcessor2@@QEAA@XZ
 *     ??1CAudioProcessor@@QEAA@XZ
 *     ??1CAudioPump@@QEAA@XZ
 *     ??1CAudioPumpDspManager@@QEAA@XZ
 *     ??1CProcessSubmix@@QEAA@XZ
 *     ??1CStreamGroup@@QEAA@XZ
 *     ??1CStreamInstance@@QEAA@XZ
 *     ??1CSystemAudioDeviceExclusive@@UEAA@XZ
 *     ??1CSystemAudioDeviceOffloadGraph@@UEAA@XZ
 *     ??1CSystemAudioDeviceShared@@UEAA@XZ
 *     ??1CVpoContext@@IEAA@XZ
 * Callees:
 *     <none>
 */

void __fastcall ATL::CComSafeDeleteCriticalSection::~CComSafeDeleteCriticalSection(
        ATL::CComSafeDeleteCriticalSection *this)
{
  if ( *((_BYTE *)this + 40) )
  {
    *((_BYTE *)this + 40) = 0;
    DeleteCriticalSection((LPCRITICAL_SECTION)this);
  }
}
