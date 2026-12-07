/*
 * XREFs of IppFindInterfaceByAddress
 * Callers:
 *     IppParseAncillaryDataForSourceAndInterface
 * Callees:
 *     IppDereferenceLocalAddress
 *     IppFindAddressOnInterface
 *     RtlAcquireReadLock
 *     RtlReleaseReadLock
 */

volatile signed __int32 *__fastcall IppFindInterfaceByAddress(__int64 a1, UCHAR *a2)
{
  __int64 v2; // rbp
  volatile signed __int32 **v4; // rsi
  volatile signed __int32 *i; // rdi
  volatile signed __int32 *v6; // rbx
  PVOID *AddressOnInterface; // rdx
  KIRQL v9; // [rsp+40h] [rbp+8h] BYREF

  v2 = a1 + 152;
  v9 = 0;
  v4 = (volatile signed __int32 **)(a1 + 168);
  RtlAcquireReadLock((volatile signed __int32 *)(a1 + 152), &v9);
  for ( i = *v4; ; i = *(volatile signed __int32 **)i )
  {
    if ( i == (volatile signed __int32 *)v4 )
    {
      v6 = 0LL;
      goto LABEL_6;
    }
    v6 = i - 44;
    AddressOnInterface = IppFindAddressOnInterface(i - 44, a2);
    if ( AddressOnInterface )
    {
      break;
    }
  }
  if ( _InterlockedIncrement64((volatile signed __int64 *)v6 + 19) <= 1 )
  {
    __fastfail(0xEu);
  }
  IppDereferenceLocalAddress((__int64)AddressOnInterface);
LABEL_6:
  RtlReleaseReadLock(v2, v9);
  return v6;
}
