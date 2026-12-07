/*
 * XREFs of MiBadRefCount
 * Callers:
 *     MiDeleteNonPagedPoolPte
 *     MiFreeInitializationCode
 *     MiReadyLargePageToFree
 *     MiRemoveLockedPageCharge
 *     MiRemoveLockedPageChargeAndDecRef
 *     MiUnlockProtoPoolPage
 * Callees:
 *     KeBugCheckEx
 */

void __fastcall __noreturn MiBadRefCount(__int64 a1)
{
  KeBugCheckEx(
    0x4Eu,
    0x9AuLL,
    0xAAAAAAAAAAAAAAABuLL * ((a1 + 0x220000000000LL) >> 4),
    *(_BYTE *)(a1 + 34) & 7,
    (unsigned __int16)*(_DWORD *)(a1 + 32));
}
