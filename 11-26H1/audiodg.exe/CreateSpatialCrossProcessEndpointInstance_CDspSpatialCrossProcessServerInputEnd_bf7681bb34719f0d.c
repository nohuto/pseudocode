/*
 * XREFs of ??$CreateSpatialCrossProcessEndpointInstance@VCDspSpatialCrossProcessServerInputEndpoint@@USpatialStaticControlData_V0@@USpatialVolatileControlData_V0@@USpatialControlData_V0@@@@YAJU_GUID@@AEBU0@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CComObject@V?$CDspSpatialCrossProcessServerInputEndpoint@USpatialStaticControlData_V0@@USpatialVolatileControlData_V0@@USpatialControlData_V0@@@@@ATL@@QEAA@PEAX@Z
 *     ??1?$com_ptr_t@V?$CDspSpatialCrossProcessServerInputEndpoint@USpatialStaticControlData_V1@@USpatialVolatileControlData_V0@@USpatialControlData_V1@@@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??2?$CCrossProcessServerInputEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@SAPEAX_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CreateSpatialCrossProcessEndpointInstance<CDspSpatialCrossProcessServerInputEndpoint,SpatialStaticControlData_V0,SpatialVolatileControlData_V0,SpatialControlData_V0>(
        _OWORD *a1,
        __int64 a2,
        __int64 a3)
{
  _QWORD *v6; // rax
  _OWORD *v7; // rbx
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // r9
  __int64 v11; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  _QWORD *v14; // [rsp+68h] [rbp+20h] BYREF

  v6 = CCrossProcessServerInputEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>::operator new(0x640uLL);
  v14 = v6;
  if ( v6 )
  {
    v7 = ATL::CComObject<CDspSpatialCrossProcessServerInputEndpoint<SpatialStaticControlData_V0,SpatialVolatileControlData_V0,SpatialControlData_V0>>::CComObject<CDspSpatialCrossProcessServerInputEndpoint<SpatialStaticControlData_V0,SpatialVolatileControlData_V0,SpatialControlData_V0>>(v6);
  }
  else
  {
    v7 = 0LL;
  }
  v14 = v7;
  if ( !v7 )
  {
    v9 = -2147024882;
    v10 = 2147942414LL;
    v11 = 23LL;
    goto LABEL_9;
  }
  (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v7 + 8LL))(v7);
  v7[50] = *a1;
  v8 = (**(__int64 (__fastcall ***)(_OWORD *, __int64, __int64))v7)(v7, a2, a3);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = (unsigned int)v8;
    v11 = 26LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\spatialcrossprocess\\spatialcpendpointcreation.cpp",
      (const char *)v10);
    goto LABEL_10;
  }
  v9 = 0;
LABEL_10:
  wil::com_ptr_t<CDspSpatialCrossProcessServerInputEndpoint<SpatialStaticControlData_V1,SpatialVolatileControlData_V0,SpatialControlData_V1>,wil::err_returncode_policy>::~com_ptr_t<CDspSpatialCrossProcessServerInputEndpoint<SpatialStaticControlData_V1,SpatialVolatileControlData_V0,SpatialControlData_V1>,wil::err_returncode_policy>((__int64 *)&v14);
  return v9;
}
