/*
 * XREFs of IppFindInterfaceByAddress @ 0x14012AFE4
 * Callers:
 *     IppParseAncillaryDataForSourceAndInterface @ 0x14004A020 (IppParseAncillaryDataForSourceAndInterface.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 *     RtlReleaseReadLock @ 0x14004B0A0 (RtlReleaseReadLock.c)
 *     RtlAcquireReadLock @ 0x14004E590 (RtlAcquireReadLock.c)
 *     IppFindAddressOnInterface @ 0x140051898 (IppFindAddressOnInterface.c)
 */

_QWORD *__fastcall IppFindInterfaceByAddress(__int64 a1, __int64 a2)
{
  __int64 v2; // rbp
  _QWORD **v4; // rsi
  _QWORD *i; // rdi
  _QWORD *v6; // rbx
  __int64 AddressOnInterface; // rdx
  KIRQL v9; // [rsp+40h] [rbp+8h] BYREF

  v2 = a1 + 152;
  v9 = 0;
  v4 = (_QWORD **)(a1 + 168);
  RtlAcquireReadLock((volatile signed __int32 *)(a1 + 152), &v9);
  for ( i = *v4; ; i = (_QWORD *)*i )
  {
    if ( i == v4 )
    {
      v6 = 0LL;
      goto LABEL_6;
    }
    v6 = i - 22;
    AddressOnInterface = IppFindAddressOnInterface((__int64)(i - 22), a2);
    if ( AddressOnInterface )
      break;
  }
  if ( _InterlockedIncrement64(v6 + 19) <= 1 )
    __fastfail(0xEu);
  IppDereferenceLocalAddress(AddressOnInterface);
LABEL_6:
  RtlReleaseReadLock(v2, v9);
  return v6;
}
