/*
 * XREFs of ?SignalCompletionEvent@?$CSpatialCrossProcessServerEndpoint@USpatialStaticControlData_V0@@USpatialVolatileControlData_V0@@USpatialControlData_V0@@@@AEAA_NXZ
 * Callers:
 *     ?PulseEndpoint@?$CSpatialCrossProcessServerInputEndpoint@USpatialStaticControlData_V0@@USpatialVolatileControlData_V0@@USpatialControlData_V0@@@@UEAAXXZ
 * Callees:
 *     ??$MakeAndInitialize@VCStandardEvent@@UICrossProcessEvent@@PEAX@Details@WRL@Microsoft@@YAJPEAPEAUICrossProcessEvent@@$$QEAPEAX@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?reset@?$com_ptr_t@U?$IVector@PEAVAudioDeviceModule@Devices@Media@Windows@@@Collections@Foundation@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     McTemplateU0pqp_EventWriteTransfer
 */

char __fastcall CSpatialCrossProcessServerEndpoint<SpatialStaticControlData_V0,SpatialVolatileControlData_V0,SpatialControlData_V0>::SignalCompletionEvent(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rax
  char v3; // si
  _QWORD *v5; // rbx
  int v6; // eax
  signed __int32 v7; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  wil::details *v10; // [rsp+40h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 1392);
  v3 = 0;
  if ( v2 )
  {
    _InterlockedExchange64((volatile __int64 *)(a1 + 1384), v2);
    v5 = (_QWORD *)(a1 + 1376);
    v10 = *(wil::details **)(a1 + 1384);
    wil::com_ptr_t<Windows::Foundation::Collections::IVector<Windows::Media::Devices::AudioDeviceModule *>,wil::err_returncode_policy>::reset((__int64 *)(a1 + 1376));
    v6 = Microsoft::WRL::Details::MakeAndInitialize<CStandardEvent,ICrossProcessEvent,void *>(v5, &v10);
    if ( v6 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        211LL,
        (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\spatialcrossprocess\\spatialcpserverendpoint.cpp",
        (const char *)(unsigned int)v6);
    }
    *(_QWORD *)(a1 + 1392) = 0LL;
    _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 + 1336) + 1312LL) + 64LL), 0x20u);
  }
  if ( *(_QWORD *)(a1 + 1376) )
  {
    a2 = *(_QWORD *)(*(_QWORD *)(a1 + 1336) + 1312LL);
    v7 = _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 64), 0, 0);
    if ( (v7 & 0xFFFFFF81) == 1 && (v7 & 2) != 0 )
    {
      SetEvent(*(HANDLE *)(a1 + 1384));
      v3 = 1;
    }
  }
  if ( (byte_1400E5EC1 & 4) != 0 )
  {
    McTemplateU0pqp_EventWriteTransfer(*(_QWORD *)(a1 + 1384), a2, a1, *(_DWORD *)(a1 + 1404), *(_QWORD *)(a1 + 1384));
  }
  return v3;
}
