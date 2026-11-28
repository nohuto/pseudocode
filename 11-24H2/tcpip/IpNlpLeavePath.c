/*
 * XREFs of IpNlpLeavePath @ 0x1400E0360
 * Callers:
 *     <none>
 * Callees:
 *     PplFreeToLookasideListProcessor @ 0x14002B7D0 (PplFreeToLookasideListProcessor.c)
 *     IppCleanupPathForReuse @ 0x1400E040C (IppCleanupPathForReuse.c)
 */

void __fastcall IpNlpLeavePath(unsigned __int16 **a1)
{
  unsigned __int16 *v1; // rdi
  __int64 v2; // rdx
  signed __int64 v3; // rax
  bool v4; // cc
  signed __int64 v5; // rax
  __int64 v6; // rbx

  v1 = *a1;
  v2 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  *((_DWORD *)v1 + 26) = (v2 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v2) >> 1)) >> 8;
  v3 = _InterlockedExchangeAdd64((volatile signed __int64 *)v1 + 11, 0xFFFFFFFFFFFFFFFFuLL);
  v4 = v3 <= 1;
  v5 = v3 - 1;
  if ( v4 )
  {
    if ( v5 )
      __fastfail(0xEu);
    v6 = *(_QWORD *)(**(_QWORD **)(*(_QWORD *)v1 + 8LL) + 40LL);
    IppCleanupPathForReuse(v1);
    PplFreeToLookasideListProcessor(*(_QWORD *)(v6 + 20160), v1, v1[104]);
  }
}
