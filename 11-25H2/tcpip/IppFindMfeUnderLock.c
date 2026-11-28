/*
 * XREFs of IppFindMfeUnderLock @ 0x1400CD784
 * Callers:
 *     IppForwardMulticastPackets @ 0x1400CCDF4 (IppForwardMulticastPackets.c)
 *     IppCommitSetAllMfeParameters @ 0x1401843CC (IppCommitSetAllMfeParameters.c)
 *     IppGetAllMulticastForwardingParameters @ 0x140184A70 (IppGetAllMulticastForwardingParameters.c)
 * Callees:
 *     tcpxsum @ 0x1401B6FC0 (tcpxsum.c)
 *     memcmp @ 0x1401B71E0 (memcmp.c)
 */

__int64 **__fastcall IppFindMfeUnderLock(__int64 a1, const void *a2, const void *a3)
{
  __int64 v4; // rdi
  size_t v6; // r14
  __int64 **v7; // rsi
  __int64 **i; // rbx

  v4 = *(_QWORD *)(a1 + 808);
  v6 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 16LL) + 6LL);
  v7 = (__int64 **)(*(_QWORD *)(v4 + 8)
                  + 16
                  * ((unsigned __int16)tcpxsum(0LL, a2, v6) & (unsigned __int64)(unsigned int)(*(_DWORD *)(v4 + 4) - 1)));
  for ( i = (__int64 **)*v7; ; i = (__int64 **)*i )
  {
    if ( i == v7 )
      return 0LL;
    if ( !memcmp(i[3], a2, v6) && !memcmp(i[4], a3, v6) )
      break;
  }
  if ( _InterlockedIncrement64((volatile signed __int64 *)i + 2) <= 1 )
    __fastfail(0xEu);
  return i;
}
