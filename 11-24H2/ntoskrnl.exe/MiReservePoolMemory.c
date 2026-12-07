/*
 * XREFs of MiReservePoolMemory
 * Callers:
 *     MmAllocateSecurePoolMemory
 *     RtlpHpEnvAllocVA
 * Callees:
 *     MiMarkSystemVaAllocated
 *     MiObtainDynamicVa
 *     MiObtainSystemVa
 */

__int64 __fastcall MiReservePoolMemory(unsigned __int64 a1, int a2, unsigned __int64 a3, unsigned int a4)
{
  unsigned __int64 v4; // r10

  v4 = a3 >> 21;
  if ( a3 >> 21 > 0xFFFFFFFF )
  {
    return 0LL;
  }
  switch ( a2 )
  {
    case 4:
      return MiObtainDynamicVa((__int64 *)(qword_140E2DC78 + 384LL * a4), v4, 4u);
    case 5:
      return MiObtainSystemVa((unsigned int)v4, 5);
    case 14:
      return a1 & -(__int64)((unsigned int)MiMarkSystemVaAllocated(
                                             14,
                                             ((a1 >> 18) & 0x3FFFFFF8) - 0x904C0000000LL,
                                             ((a1 >> 18) & 0x3FFFFFF8) - 0x904C0000000LL + 8 * v4,
                                             1,
                                             1) != 0);
    default:
      return 0LL;
  }
}
