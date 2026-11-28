/*
 * XREFs of IppRateLimitIcmpOnInterface @ 0x1400EDDA0
 * Callers:
 *     IppSendError @ 0x1400EDA34 (IppSendError.c)
 *     IpIpsProviderSendIcmpError @ 0x1401826F0 (IpIpsProviderSendIcmpError.c)
 * Callees:
 *     <none>
 */

bool __fastcall IppRateLimitIcmpOnInterface(__int64 a1)
{
  signed __int64 v1; // r8
  signed __int64 v2; // r9
  int v3; // eax
  __int64 v5; // rdx
  signed __int64 v6; // [rsp+8h] [rbp+8h]

  v1 = *(_QWORD *)(a1 + 496);
  do
  {
    LODWORD(v6) = v1;
    v2 = v1;
    if ( HIDWORD(v1) >= 0x64 )
    {
      v5 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
      v3 = HIDWORD(v1);
      LODWORD(v6) = (v5 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v5) >> 1)) >> 8;
      if ( (_DWORD)v1 != (_DWORD)v6 )
        v3 = 1;
    }
    else
    {
      v3 = HIDWORD(v1) + 1;
    }
    HIDWORD(v6) = v3;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 496), v6, v1);
  }
  while ( v2 != v1 );
  return v2 == v6;
}
