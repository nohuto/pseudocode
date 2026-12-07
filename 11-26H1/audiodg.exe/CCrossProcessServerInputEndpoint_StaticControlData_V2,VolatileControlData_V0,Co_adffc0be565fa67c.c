/*
 * XREFs of ?Initialize@?$CCrossProcessServerInputEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@UEAAJPEAUtWAVEFORMATEX@@IIIKI_J1W4__MIDL___MIDL_itf_audioengineendpointp_0000_0001_0001@@PEAUICrossProcessMemoryManager@@PEAUICrossProcessEventManager@@PEAPEAUICrossProcessMemory@@PEAPEAUICrossProcessEvent@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@?$CCrossProcessBaseServerEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@UEAAJPEAUtWAVEFORMATEX@@IIIKI_J1W4__MIDL___MIDL_itf_audioengineendpointp_0000_0001_0001@@PEAUICrossProcessMemoryManager@@PEAUICrossProcessEventManager@@PEAPEAUICrossProcessMemory@@PEAPEAUICrossProcessEvent@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CCrossProcessServerInputEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>::Initialize(
        __int64 a1,
        unsigned __int16 *a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6,
        unsigned int a7,
        __int64 a8,
        __int64 a9,
        int a10,
        __int64 a11,
        __int64 a12,
        _QWORD *a13,
        _QWORD *a14)
{
  int v15; // eax
  unsigned int v16; // esi
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v15 = CCrossProcessBaseServerEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>::Initialize(
          a1,
          a2,
          a3,
          a4,
          a5,
          a6,
          a7,
          a8,
          a9,
          a10,
          a11,
          a12,
          a13,
          a14);
  v16 = v15;
  if ( v15 >= 0 )
  {
    *(_QWORD *)(a1 + 312) = a1 - 424;
    result = 0LL;
    *(_BYTE *)(a1 + 148) = a10 & 1;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      40LL,
      (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\crossprocess\\cpserverinputendpoint.cpp",
      (const char *)(unsigned int)v15);
    return v16;
  }
  return result;
}
