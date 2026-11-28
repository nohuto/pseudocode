/*
 * XREFs of IppParseHeaderIntoPacket @ 0x1400CE218
 * Callers:
 *     IppCreateCopyPacketForForwarding @ 0x1400CDB6C (IppCreateCopyPacketForForwarding.c)
 *     IppReceivePacketForPromiscuousListener @ 0x1400CE0C0 (IppReceivePacketForPromiscuousListener.c)
 *     IppGroupFragments @ 0x14013B678 (IppGroupFragments.c)
 *     IppCreateClonePacketForForwarding @ 0x140184840 (IppCreateClonePacketForForwarding.c)
 * Callees:
 *     <none>
 */

char *__fastcall IppParseHeaderIntoPacket(int *a1, _QWORD *a2)
{
  __int64 v3; // rdi
  __int64 v4; // r10
  char *v5; // rax
  char *v6; // rcx
  char *result; // rax
  char *v8; // rdx
  char *v9; // rax

  v3 = *(_QWORD *)(a2[1] + 8LL);
  v4 = *(_QWORD *)(v3 + 8);
  if ( a1 == &Ipv4Global )
  {
    if ( (*(_BYTE *)(v4 + 10) & 5) != 0 )
      v5 = *(char **)(v4 + 24);
    else
      v5 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v4, 0, MmCached, 0LL, 0, 0x40000000u);
    v6 = &v5[*(unsigned int *)(v3 + 16)];
    result = v6 + 12;
    v8 = v6 + 16;
  }
  else
  {
    if ( (*(_BYTE *)(v4 + 10) & 5) != 0 )
      v9 = *(char **)(v4 + 24);
    else
      v9 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v4, 0, MmCached, 0LL, 0, 0x40000000u);
    v6 = &v9[*(unsigned int *)(v3 + 16)];
    result = v6 + 8;
    v8 = v6 + 24;
  }
  a2[35] = v6;
  a2[31] = v8;
  a2[33] = result;
  return result;
}
