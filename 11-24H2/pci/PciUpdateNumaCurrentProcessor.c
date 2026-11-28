/*
 * XREFs of PciUpdateNumaCurrentProcessor @ 0x1400610C4
 * Callers:
 *     PciGetMessageAffinityMask @ 0x140060C08 (PciGetMessageAffinityMask.c)
 * Callees:
 *     __security_check_cookie @ 0x140034430 (__security_check_cookie.c)
 */

NTSTATUS __fastcall PciUpdateNumaCurrentProcessor(unsigned int a1)
{
  char *v1; // rbx
  unsigned int v2; // edx
  unsigned int v3; // r10d
  __int64 v4; // r9
  ULONG FirstSetRightGroupAffinity; // eax
  __int128 v7; // [rsp+20h] [rbp-28h] BYREF

  v1 = (char *)PciNumaNodes + 32 * a1;
  v2 = 0;
  v7 = 0LL;
  v3 = *((_DWORD *)v1 + 2);
  while ( v2 < v3 )
  {
    v4 = *((_QWORD *)v1 + 2);
    if ( *(_WORD *)(v4 + 16LL * v2 + 8) == *(_WORD *)v1 )
    {
      v7 = *(_OWORD *)(v4 + 16LL * v2);
      break;
    }
    ++v2;
  }
  *(_QWORD *)&v7 = ~(2 * (1LL << v1[2]) - 1) & v7;
  if ( !(_QWORD)v7 )
    v7 = *(_OWORD *)(*((_QWORD *)v1 + 2) + 16LL * ((v2 + 1) % v3));
  FirstSetRightGroupAffinity = KeFindFirstSetRightGroupAffinity(&v7);
  return KeGetProcessorNumberFromIndex(FirstSetRightGroupAffinity, (PPROCESSOR_NUMBER)v1);
}
