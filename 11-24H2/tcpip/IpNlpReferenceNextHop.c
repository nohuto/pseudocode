/*
 * XREFs of IpNlpReferenceNextHop @ 0x1400ABB30
 * Callers:
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x14006AB88 (TlShimDiscoverPhysicalNexthopInterface.c)
 *     WfpAleAuthorizeSend @ 0x14006F884 (WfpAleAuthorizeSend.c)
 *     TcpNotifyTcbDelay @ 0x1400AA7E0 (TcpNotifyTcbDelay.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1400DF304 (IppProcessPhysicalInterfaceRequest.c)
 *     WfpNlShimDiscoverPhysicalNexthopInterface @ 0x14012FF10 (WfpNlShimDiscoverPhysicalNexthopInterface.c)
 * Callees:
 *     <none>
 */

signed __int64 __fastcall IpNlpReferenceNextHop(unsigned int *a1)
{
  signed __int64 result; // rax
  __int64 v2; // r8

  result = *a1;
  if ( (_DWORD)result == 1634496585 )
  {
    v2 = *((_QWORD *)a1 + 4);
    result = _InterlockedExchangeAdd64(
               (volatile signed __int64 *)(*(_QWORD *)v2
                                         + (unsigned int)(*(_DWORD *)(v2 + 16)
                                                        * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v2 + 20)))),
               2uLL);
    if ( (result & 1) != 0 )
      _InterlockedAdd64((volatile signed __int64 *)(v2 + 24), 2uLL);
  }
  else if ( (_DWORD)result == 1701736521 )
  {
    result = _InterlockedExchangeAdd64((volatile signed __int64 *)a1 + 12, 2uLL) + 2;
    if ( result - 2 < 1 )
      __fastfail(0xEu);
    if ( (result & 0xFFFFFFFFFFFFFFFEuLL) == 2 && (result & 1) != 0 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)a1 + 1) + 316LL));
      result = *((_QWORD *)a1 + 1);
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(result + 344) + 88LL));
    }
  }
  return result;
}
