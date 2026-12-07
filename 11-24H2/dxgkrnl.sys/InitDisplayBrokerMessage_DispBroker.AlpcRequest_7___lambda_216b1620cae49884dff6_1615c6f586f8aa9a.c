/*
 * XREFs of InitDisplayBrokerMessage_DispBroker::AlpcRequest_7___lambda_216b1620cae49884dff6dbe593092a3a__&DxgkSampleDisplayState_
 * Callers:
 *     DxgkIddHandleSetDisplayConfig
 * Callees:
 *     _lambda_216b1620cae49884dff6dbe593092a3a_::operator()
 *     DxgkSampleDisplayState
 *     memmove
 *     memset
 */

__int64 __fastcall InitDisplayBrokerMessage_DispBroker::AlpcRequest_7___lambda_216b1620cae49884dff6dbe593092a3a___DxgkSampleDisplayState_(
        _WORD *a1,
        const void *a2,
        unsigned int ***a3,
        __int16 a4)
{
  __int64 result; // rax
  __int16 v9; // di

  memset(a1, 0, 0x60uLL);
  *((_DWORD *)a1 + 10) = 7;
  *((_DWORD *)a1 + 11) = 1;
  result = DxgkSampleDisplayState((__int64)(a1 + 24));
  if ( (int)result >= 0 )
  {
    if ( a2 )
    {
      memmove(a1 + 30, a2, 0x10uLL);
    }
    v9 = a4 + 96;
    a1[2] = 0x8000;
    a1[1] = v9;
    *a1 = v9 - 40;
    return lambda_216b1620cae49884dff6dbe593092a3a_::operator()(a3, (__int64)a1);
  }
  return result;
}
