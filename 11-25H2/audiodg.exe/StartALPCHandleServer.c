/*
 * XREFs of ?StartALPCHandleServer@@YAJKPEAPEAVHandleSendReceiveServer@@PEAPEAG@Z
 * Callers:
 *     ?Initialize@?$CCrossProcessBaseServerEndpoint@UStaticControlData_V0@@UVolatileControlData_V0@@UControlData_V0@@@@UEAAJPEAUtWAVEFORMATEX@@IIIKI_J1W4__MIDL___MIDL_itf_audioengineendpointp_0000_0001_0001@@PEAUICrossProcessMemoryManager@@PEAUICrossProcessEventManager@@PEAPEAUICrossProcessMemory@@PEAPEAUICrossProcessEvent@@@Z
 *     ?Initialize@?$CCrossProcessBaseServerEndpoint@UStaticControlData_V1@@UVolatileControlData_V0@@UControlData_V1@@@@UEAAJPEAUtWAVEFORMATEX@@IIIKI_J1W4__MIDL___MIDL_itf_audioengineendpointp_0000_0001_0001@@PEAUICrossProcessMemoryManager@@PEAUICrossProcessEventManager@@PEAPEAUICrossProcessMemory@@PEAPEAUICrossProcessEvent@@@Z
 *     ?Initialize@CSpatialCrossProcessServerEndpoint@@UEAAJPEAUSPATIAL_AUDIO_CP_SERVER_CREATE_PARAMS@@PEAPEAUICrossProcessMemory@@@Z
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Initialize@HandleSendReceiveServer@@QEAAJPEAPEAG@Z
 *     ?reset@?$unique_ptr@VHandleSendReceiveServer@@U?$default_delete@VHandleSendReceiveServer@@@wistd@@@wistd@@QEAAXPEAVHandleSendReceiveServer@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall StartALPCHandleServer(int a1, struct HandleSendReceiveServer **a2, unsigned __int16 **a3)
{
  __int64 (__fastcall ***v6)(_QWORD, __int64); // rbx
  unsigned int v7; // edi
  int v8; // eax
  unsigned int v9; // esi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 (__fastcall ***v12)(_QWORD, __int64); // [rsp+58h] [rbp+20h] BYREF

  v6 = (__int64 (__fastcall ***)(_QWORD, __int64))operator new(56LL, (const struct std::nothrow_t *)&std::nothrow);
  v12 = v6;
  v7 = 0;
  if ( v6 )
  {
    *v6 = (__int64 (__fastcall **)(_QWORD, __int64))&HandleSendReceiveServer::`vftable';
    v6[1] = 0LL;
    *((_DWORD *)v6 + 4) = a1;
    v6[3] = 0LL;
    v6[4] = 0LL;
    v6[5] = 0LL;
    *((_DWORD *)v6 + 12) = 0;
    *((_BYTE *)v6 + 52) = 0;
  }
  else
  {
    v6 = 0LL;
  }
  v12 = v6;
  if ( !v6 )
  {
    v7 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      39LL,
      (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\crossprocess\\cpbaseendpoint.cpp",
      (const char *)0x8007000ELL);
    return v7;
  }
  v8 = HandleSendReceiveServer::Initialize((HANDLE *)v6, a3);
  v9 = v8;
  if ( v8 >= 0 )
  {
    *a2 = (struct HandleSendReceiveServer *)v6;
    return v7;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    41LL,
    (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\crossprocess\\cpbaseendpoint.cpp",
    (const char *)(unsigned int)v8);
  wistd::unique_ptr<HandleSendReceiveServer,wistd::default_delete<HandleSendReceiveServer>>::reset(&v12, 0LL);
  return v9;
}
