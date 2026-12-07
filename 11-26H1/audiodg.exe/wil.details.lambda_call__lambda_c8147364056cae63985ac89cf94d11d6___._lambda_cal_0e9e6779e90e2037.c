/*
 * XREFs of wil::details::lambda_call__lambda_c8147364056cae63985ac89cf94d11d6___::_lambda_call__lambda_c8147364056cae63985ac89cf94d11d6___
 * Callers:
 *     _CEndpointInstance::CreateDeviceEndpointInstance_::_1_::dtor$1
 * Callees:
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 */

ULONG __fastcall wil::details::lambda_call__lambda_c8147364056cae63985ac89cf94d11d6___::_lambda_call__lambda_c8147364056cae63985ac89cf94d11d6___(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  ULONG result; // eax
  _EVENT_DATA_DESCRIPTOR v4; // [rsp+30h] [rbp-28h] BYREF

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    if ( (Microsoft_Windows_AudioEnableBits & 0x20) != 0 )
    {
      return McGenEventWrite_EtwEventWriteTransfer(a1, &CreateDeviceEndpointInstance_Task_Stop, a3, 1u, &v4);
    }
  }
  return result;
}
