/*
 * XREFs of ?StartALPCHandleServer@@YAJPEAUEventHandleReceivedHandler@@KPEAPEAVHandleSendReceiveServer@@PEAPEAG@Z
 * Callers:
 *     ?Initialize@?$CCrossProcessBaseServerEndpoint@UStaticControlData_V0@@UVolatileControlData_V0@@UControlData_V0@@@@UEAAJPEAUtWAVEFORMATEX@@IIIKI_J1W4__MIDL___MIDL_itf_audioengineendpointp_0000_0001_0001@@PEAUICrossProcessMemoryManager@@PEAUICrossProcessEventManager@@PEAPEAUICrossProcessMemory@@PEAPEAUICrossProcessEvent@@@Z
 *     ?Initialize@?$CCrossProcessBaseServerEndpoint@UStaticControlData_V1@@UVolatileControlData_V0@@UControlData_V1@@@@UEAAJPEAUtWAVEFORMATEX@@IIIKI_J1W4__MIDL___MIDL_itf_audioengineendpointp_0000_0001_0001@@PEAUICrossProcessMemoryManager@@PEAUICrossProcessEventManager@@PEAPEAUICrossProcessMemory@@PEAPEAUICrossProcessEvent@@@Z
 *     ?Initialize@?$CCrossProcessBaseServerEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@UEAAJPEAUtWAVEFORMATEX@@IIIKI_J1W4__MIDL___MIDL_itf_audioengineendpointp_0000_0001_0001@@PEAUICrossProcessMemoryManager@@PEAUICrossProcessEventManager@@PEAPEAUICrossProcessMemory@@PEAPEAUICrossProcessEvent@@@Z
 *     ?Initialize@?$CSpatialCrossProcessServerEndpoint@USpatialStaticControlData_V0@@USpatialVolatileControlData_V0@@USpatialControlData_V0@@@@UEAAJPEAUSPATIAL_AUDIO_CP_SERVER_CREATE_PARAMS@@PEAPEAUICrossProcessMemory@@@Z
 *     ?Initialize@?$CSpatialCrossProcessServerEndpoint@USpatialStaticControlData_V1@@USpatialVolatileControlData_V0@@USpatialControlData_V1@@@@UEAAJPEAUSPATIAL_AUDIO_CP_SERVER_CREATE_PARAMS@@PEAPEAUICrossProcessMemory@@@Z
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Initialize@HandleSendReceiveServer@@QEAAJPEAPEAG@Z
 *     ?reset@?$unique_ptr@VHandleSendReceiveServer@@U?$default_delete@VHandleSendReceiveServer@@@wistd@@@wistd@@QEAAXPEAVHandleSendReceiveServer@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall StartALPCHandleServer(
        struct EventHandleReceivedHandler *a1,
        int a2,
        struct HandleSendReceiveServer **a3,
        unsigned __int16 **a4)
{
  _QWORD *v8; // rbx
  unsigned int v9; // edi
  __int64 v10; // r9
  __int64 v11; // rdx
  int v12; // eax
  int v14[2]; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v8 = operator new(56LL, (const struct std::nothrow_t *)&std::nothrow);
  *(_QWORD *)v14 = v8;
  if ( v8 )
  {
    *v8 = &HandleSendReceiveServer::`vftable';
    v8[1] = 0LL;
    *((_DWORD *)v8 + 4) = a2;
    v8[3] = 0LL;
    v8[4] = a1;
    v8[5] = 0LL;
    *((_DWORD *)v8 + 12) = 0;
    *((_BYTE *)v8 + 52) = 0;
  }
  else
  {
    v8 = 0LL;
  }
  *(_QWORD *)v14 = v8;
  if ( v8 )
  {
    v12 = HandleSendReceiveServer::Initialize((HandleSendReceiveServer *)v8, a4);
    v9 = v12;
    if ( v12 >= 0 )
    {
      *(_QWORD *)v14 = 0LL;
      *a3 = (struct HandleSendReceiveServer *)v8;
      v9 = 0;
      goto LABEL_10;
    }
    v10 = (unsigned int)v12;
    v11 = 41LL;
  }
  else
  {
    v9 = -2147024882;
    v10 = 2147942414LL;
    v11 = 39LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v11,
    (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\crossprocess\\cpbaseendpoint.cpp",
    (const char *)v10);
LABEL_10:
  wistd::unique_ptr<HandleSendReceiveServer,wistd::default_delete<HandleSendReceiveServer>>::reset(
    (__int64 (__fastcall ****)(_QWORD, __int64))v14,
    0LL);
  return v9;
}
