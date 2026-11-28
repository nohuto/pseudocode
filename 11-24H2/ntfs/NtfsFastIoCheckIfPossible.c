/*
 * XREFs of NtfsFastIoCheckIfPossible @ 0x1400E4340
 * Callers:
 *     <none>
 * Callees:
 *     NtfsSetIrpContextVcb @ 0x140003300 (NtfsSetIrpContextVcb.c)
 *     NtfsInitializeIrpContextInternal @ 0x140004320 (NtfsInitializeIrpContextInternal.c)
 *     NtfsCleanupIrpContext @ 0x140008F10 (NtfsCleanupIrpContext.c)
 *     NtfsFastIoCheckIfPossibleInternal @ 0x14001C960 (NtfsFastIoCheckIfPossibleInternal.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     memset @ 0x14005AFC0 (memset.c)
 */

char __fastcall NtfsFastIoCheckIfPossible(
        _FILE_OBJECT *a1,
        LARGE_INTEGER *a2,
        unsigned int a3,
        char a4,
        ULONG a5,
        char a6)
{
  int v10; // ecx
  char v11; // bl
  _BYTE *v13; // [rsp+30h] [rbp-258h] BYREF
  _BYTE v14[544]; // [rsp+40h] [rbp-248h] BYREF

  memset(v14, 0, sizeof(v14));
  v13 = v14;
  KeEnterCriticalRegion();
  memset(v14, 0, sizeof(v14));
  NtfsInitializeIrpContextInternal(0LL, a4, 1, (__int64 *)&v13);
  NtfsSetIrpContextVcb((__int64)v13, *(_QWORD *)(*((_QWORD *)a1 + 3) + 192LL));
  v11 = NtfsFastIoCheckIfPossibleInternal(v10, a1, a2, a3, a5, a6);
  NtfsCleanupIrpContext((__int64)v13, 0);
  KeLeaveCriticalRegion();
  return v11;
}
