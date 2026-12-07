/*
 * XREFs of IPsecIsChecksumOffloadCoexistenceSupported
 * Callers:
 *     IPsecDoesIPsecInterfereWithL4Xsum
 * Callees:
 *     IPSecDestroyItomIf
 *     IPSecFindAndRefUpInterface
 *     IPSecIsInterfaceTCPxsumAndOffloadCoexistCapable
 *     IPSecIsInterfaceUDPxsumAndOffloadCoexistCapable
 */

bool __fastcall IPsecIsChecksumOffloadCoexistenceSupported(_QWORD *a1, int a2)
{
  __int16 v2; // di
  bool IsInterfaceTCPxsumAndOffloadCoexistCapable; // bl
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 *v6; // r8
  __int64 *v8; // [rsp+48h] [rbp+20h] BYREF

  v8 = 0LL;
  v2 = a2;
  IsInterfaceTCPxsumAndOffloadCoexistCapable = 0;
  v4 = IPSecFindAndRefUpInterface(a1, a2, &v8);
  v6 = v8;
  if ( !v4 )
  {
    if ( v2 == 6 )
    {
      IsInterfaceTCPxsumAndOffloadCoexistCapable = IPSecIsInterfaceTCPxsumAndOffloadCoexistCapable((__int64)v8);
    }
    else if ( v2 == 17 )
    {
      IsInterfaceTCPxsumAndOffloadCoexistCapable = IPSecIsInterfaceUDPxsumAndOffloadCoexistCapable(
                                                     (__int64)v8,
                                                     v5,
                                                     (__int64)v8);
    }
  }
  if ( v6 && _InterlockedExchangeAdd((volatile signed __int32 *)v6 + 6, 0xFFFFFFFF) == 1 )
  {
    IPSecDestroyItomIf((PVOID *)&v8);
  }
  return IsInterfaceTCPxsumAndOffloadCoexistCapable;
}
