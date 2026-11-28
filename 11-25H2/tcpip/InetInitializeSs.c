/*
 * XREFs of InetInitializeSs @ 0x14011ACBC
 * Callers:
 *     RawCreateEndpoint @ 0x14011A4B0 (RawCreateEndpoint.c)
 *     TcpCreateListener @ 0x14011C938 (TcpCreateListener.c)
 * Callees:
 *     InetInheritSessionInformationAf @ 0x14001FBA0 (InetInheritSessionInformationAf.c)
 *     CarAcquireCacheAwareReference @ 0x140049A40 (CarAcquireCacheAwareReference.c)
 */

__int64 __fastcall InetInitializeSs(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v6; // rcx

  if ( a3 )
  {
    *(_DWORD *)(a1 + 8) = *(_DWORD *)(a3 + 8);
    InetInheritSessionInformationAf(a2, *(_QWORD *)a3, (_QWORD *)a1, 0LL);
    result = *(_QWORD *)(a3 + 24);
    if ( result )
    {
      *(_QWORD *)(a1 + 24) = result;
      v6 = *(_QWORD *)(a1 + 24);
      *(_DWORD *)(a1 + 32) = *(_DWORD *)(a3 + 32);
      CarAcquireCacheAwareReference(*(_QWORD *)(v6 + 16), 1);
      return InetInheritSessionInformationAf(*(_QWORD *)(a1 + 24), *(_QWORD *)(a3 + 16), (_QWORD *)(a1 + 16), 0LL);
    }
  }
  else
  {
    result = 0LL;
    *(_OWORD *)a1 = 0LL;
    *(_OWORD *)(a1 + 16) = 0LL;
    *(_QWORD *)(a1 + 32) = 0LL;
  }
  return result;
}
