/*
 * XREFs of IppPktMonRegisterProtocol @ 0x1401780D0
 * Callers:
 *     TcpipPktMonRegistrationCallback @ 0x1401439B0 (TcpipPktMonRegistrationCallback.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1400158E0 (IppDereferenceInterface.c)
 *     IppGetNextInterface @ 0x14004E250 (IppGetNextInterface.c)
 *     IppPktMonRegisterInterface @ 0x140114918 (IppPktMonRegisterInterface.c)
 */

void __fastcall IppPktMonRegisterProtocol(_BYTE *a1)
{
  _BYTE *v1; // rdi
  KSPIN_LOCK *v2; // rdx
  KSPIN_LOCK *NextInterface; // rax
  KSPIN_LOCK *v4; // rbx
  KSPIN_LOCK v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1;
  if ( *a1 )
  {
    v2 = 0LL;
    while ( 1 )
    {
      NextInterface = IppGetNextInterface((__int64)a1, v2);
      v4 = NextInterface;
      if ( !NextInterface )
        break;
      v5 = NextInterface[2];
      IppPktMonRegisterInterface(NextInterface);
      IppDereferenceInterface(v4);
      v2 = &v5;
      a1 = v1;
    }
  }
}
