/*
 * XREFs of PmIsEqualName @ 0x14000C14C
 * Callers:
 *     ?PmAssociatePartition@@YAJPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_EXTENSION@@@Z @ 0x1400068D0 (-PmAssociatePartition@@YAJPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_EXTENSION@@@Z.c)
 * Callees:
 *     PmNameFromGuid @ 0x14000C1D4 (PmNameFromGuid.c)
 *     __security_check_cookie @ 0x1400126B0 (__security_check_cookie.c)
 *     memset @ 0x140012BC0 (memset.c)
 */

bool __fastcall PmIsEqualName(__int64 a1, const void *a2)
{
  __int64 v4; // rdx
  _BYTE Source1[80]; // [rsp+20h] [rbp-68h] BYREF

  memset(Source1, 0, 0x4CuLL);
  PmNameFromGuid(a1, v4, Source1);
  return RtlCompareMemory(Source1, a2, 0x48uLL) == 72;
}
