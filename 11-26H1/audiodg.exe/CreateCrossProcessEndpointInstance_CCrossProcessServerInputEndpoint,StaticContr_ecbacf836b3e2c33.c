/*
 * XREFs of ??$CreateCrossProcessEndpointInstance@VCCrossProcessServerInputEndpoint@@UStaticControlData_V1@@UVolatileControlData_V0@@UControlData_V1@@@@YAJU_GUID@@AEBU0@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CComObject@V?$CCrossProcessServerInputEndpoint@UStaticControlData_V1@@UVolatileControlData_V0@@UControlData_V1@@@@@ATL@@QEAA@PEAX@Z
 *     ??1?$com_ptr_t@V?$CDspSpatialCrossProcessServerInputEndpoint@USpatialStaticControlData_V1@@USpatialVolatileControlData_V0@@USpatialControlData_V1@@@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?AERTAllocate@@YAPEAX_KPEAX@Z
 *     ?AERTGetDLLRTHeap@@YAPEAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CreateCrossProcessEndpointInstance<CCrossProcessServerInputEndpoint,StaticControlData_V1,VolatileControlData_V0,ControlData_V1>(
        _OWORD *a1,
        __int64 a2,
        __int64 a3)
{
  void *v6; // rax
  __int64 v7; // r8
  _OWORD *v8; // rax
  _OWORD *v9; // rbx
  int v10; // eax
  unsigned int v11; // edi
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  _OWORD *v14; // [rsp+68h] [rbp+20h] BYREF

  v6 = (void *)AERTGetDLLRTHeap();
  v8 = AERTAllocate(0x2E8uLL, v6, v7);
  v14 = v8;
  if ( v8 )
  {
    v9 = (_OWORD *)ATL::CComObject<CCrossProcessServerInputEndpoint<StaticControlData_V1,VolatileControlData_V0,ControlData_V1>>::CComObject<CCrossProcessServerInputEndpoint<StaticControlData_V1,VolatileControlData_V0,ControlData_V1>>((__int64)v8);
  }
  else
  {
    v9 = 0LL;
  }
  v14 = v9;
  if ( v9 )
  {
    (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v9 + 8LL))(v9);
    v9[14] = *a1;
    v10 = (**(__int64 (__fastcall ***)(_OWORD *, __int64, __int64))v9)(v9, a2, a3);
    v11 = v10;
    if ( v10 >= 0 )
    {
      (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v9 + 16LL))(v9);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        23LL,
        (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\crossprocess\\crossprocessendpointcreation.cpp",
        (const char *)(unsigned int)v10);
      wil::com_ptr_t<CDspSpatialCrossProcessServerInputEndpoint<SpatialStaticControlData_V1,SpatialVolatileControlData_V0,SpatialControlData_V1>,wil::err_returncode_policy>::~com_ptr_t<CDspSpatialCrossProcessServerInputEndpoint<SpatialStaticControlData_V1,SpatialVolatileControlData_V0,SpatialControlData_V1>,wil::err_returncode_policy>((__int64 *)&v14);
      return v11;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      20LL,
      (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\crossprocess\\crossprocessendpointcreation.cpp",
      (const char *)0x8007000ELL);
    return 2147942414LL;
  }
}
