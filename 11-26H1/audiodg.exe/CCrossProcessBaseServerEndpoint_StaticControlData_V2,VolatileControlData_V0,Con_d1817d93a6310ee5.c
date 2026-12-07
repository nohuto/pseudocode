/*
 * XREFs of ??1?$CCrossProcessBaseServerEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@UEAA@XZ
 * Callers:
 *     ??1?$CCrossProcessServerInputEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@UEAA@XZ
 *     ??1?$CCrossProcessServerOutputEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@UEAA@XZ
 *     ??_G?$CCrossProcessBaseServerEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ??1?$CCrossProcessBaseEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@UEAA@XZ
 *     ?reset@?$com_ptr_t@U?$IVector@PEAVAudioDeviceModule@Devices@Media@Windows@@@Collections@Foundation@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 */

void __fastcall CCrossProcessBaseServerEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>::~CCrossProcessBaseServerEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>(
        _QWORD *a1)
{
  __int64 *v2; // rdi
  char *v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // r8

  *a1 = &CCrossProcessBaseServerEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>::`vftable'{for `IAudioEndpoint'};
  v2 = a1 + 55;
  a1[1] = &CCrossProcessBaseServerEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>::`vftable'{for `IAudioEndpointRT'};
  a1[53] = &CCrossProcessBaseServerEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>::`vftable'{for `IAudioCrossProcessServerEndpoint'};
  a1[54] = &ATL::CComObject<CCrossProcessServerInputEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>>::`vftable'{for `EventHandleReceivedHandler'};
  wil::com_ptr_t<Windows::Foundation::Collections::IVector<Windows::Media::Devices::AudioDeviceModule *>,wil::err_returncode_policy>::reset(a1 + 55);
  v3 = (char *)a1[57];
  if ( (unsigned __int64)(v3 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    CloseHandle(v3);
    a1[57] = 0LL;
  }
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(v2);
  CCrossProcessBaseEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>::~CCrossProcessBaseEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>(
    (__int64)a1,
    v4,
    v5);
}
