/*
 * XREFs of ??$CreateCrossProcessEndpointInstance@VCCrossProcessClientOutputEndpoint@@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@YAJU_GUID@@AEBU0@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CComObject@V?$CCrossProcessClientOutputEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@@ATL@@QEAA@PEAX@Z
 *     ??1?$com_ptr_t@V?$CDspSpatialCrossProcessServerInputEndpoint@USpatialStaticControlData_V1@@USpatialVolatileControlData_V0@@USpatialControlData_V1@@@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?AERTAllocate@@YAPEAX_KPEAX@Z
 *     ?AERTGetDLLRTHeap@@YAPEAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CreateCrossProcessEndpointInstance<CCrossProcessClientOutputEndpoint,StaticControlData_V2,VolatileControlData_V0,ControlData_V2>(
        _OWORD *a1,
        __int64 a2,
        __int64 a3)
{
  void *v6; // rax
  __int64 v7; // r8
  _OWORD *v8; // rax
  _OWORD *v9; // rbx
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // r9
  __int64 v13; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  _OWORD *v16; // [rsp+68h] [rbp+20h] BYREF

  v6 = (void *)AERTGetDLLRTHeap();
  v8 = AERTAllocate(0x248uLL, v6, v7);
  v16 = v8;
  if ( v8 )
  {
    v9 = (_OWORD *)ATL::CComObject<CCrossProcessClientOutputEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>>::CComObject<CCrossProcessClientOutputEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>>((__int64)v8);
  }
  else
  {
    v9 = 0LL;
  }
  v16 = v9;
  if ( !v9 )
  {
    v11 = -2147024882;
    v12 = 2147942414LL;
    v13 = 20LL;
    goto LABEL_9;
  }
  (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v9 + 8LL))(v9);
  v9[14] = *a1;
  v10 = (**(__int64 (__fastcall ***)(_OWORD *, __int64, __int64))v9)(v9, a2, a3);
  v11 = v10;
  if ( v10 < 0 )
  {
    v12 = (unsigned int)v10;
    v13 = 23LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v13,
      (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\crossprocess\\crossprocessendpointcreation.cpp",
      (const char *)v12);
    goto LABEL_10;
  }
  v11 = 0;
LABEL_10:
  wil::com_ptr_t<CDspSpatialCrossProcessServerInputEndpoint<SpatialStaticControlData_V1,SpatialVolatileControlData_V0,SpatialControlData_V1>,wil::err_returncode_policy>::~com_ptr_t<CDspSpatialCrossProcessServerInputEndpoint<SpatialStaticControlData_V1,SpatialVolatileControlData_V0,SpatialControlData_V1>,wil::err_returncode_policy>((__int64 *)&v16);
  return v11;
}
