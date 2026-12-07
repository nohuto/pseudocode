/*
 * XREFs of AlpcpProbeAndCaptureMessageHeader
 * Callers:
 *     AlpcpAcceptConnectPort
 *     AlpcpProcessConnectionRequest
 *     NtAlpcOpenSenderThread
 * Callees:
 *     __security_check_cookie
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall AlpcpProbeAndCaptureMessageHeader(unsigned __int64 Source, _WORD *Destination, int a3)
{
  __int64 v4; // rdx
  __int64 result; // rax
  __int16 v6; // ax
  __int64 v7; // rcx
  __int128 Destinationa; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+30h] [rbp-18h]

  v9 = 0LL;
  v4 = 0x7FFFFFFF0000LL;
  Destinationa = 0LL;
  if ( (a3 & 0xC0000000) == 0x80000000 )
  {
    if ( Source < 0x7FFFFFFF0000LL )
    {
      v4 = Source;
    }
    RtlCopyVolatileMemory(&Destinationa, (const volatile void *)v4, 0x18uLL);
    v6 = Destinationa;
    v7 = HIDWORD(v9);
    *Destination = Destinationa;
    Destination[1] = v6 + 40;
    *((_DWORD *)Destination + 1) = DWORD1(Destinationa);
    *((_QWORD *)Destination + 1) = DWORD2(Destinationa);
    *((_QWORD *)Destination + 2) = HIDWORD(Destinationa);
    result = (unsigned int)v9;
    *((_QWORD *)Destination + 4) = v7;
    *((_DWORD *)Destination + 6) = result;
    *((_DWORD *)Destination + 8) = v7;
  }
  else
  {
    if ( Source < 0x7FFFFFFF0000LL )
    {
      v4 = Source;
    }
    return (__int64)RtlCopyVolatileMemory(Destination, (const volatile void *)v4, 0x28uLL);
  }
  return result;
}
