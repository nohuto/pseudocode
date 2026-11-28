/*
 * XREFs of NtfsInitializeIndexContext @ 0x140213D00
 * Callers:
 *     NtfsRepairRecoverOrphanFile @ 0x14003BB58 (NtfsRepairRecoverOrphanFile.c)
 * Callees:
 *     memset @ 0x14005AFC0 (memset.c)
 */

char *__fastcall NtfsInitializeIndexContext(char *a1)
{
  char *result; // rax

  *((_QWORD *)a1 + 11) = 0LL;
  memset(a1 + 104, 0, 0xE0uLL);
  *(_OWORD *)(a1 + 330) = 0LL;
  *(_OWORD *)(a1 + 346) = 0LL;
  *(_DWORD *)(a1 + 362) = 0;
  *((_WORD *)a1 + 183) = 0;
  memset(a1, 0, 0x58uLL);
  result = a1 + 112;
  *((_WORD *)a1 + 164) = 3;
  *((_QWORD *)a1 + 12) = a1 + 112;
  return result;
}
