/*
 * XREFs of VfIrpWatermark
 * Callers:
 *     IovUtilWatermarkIrp
 *     PopAllocateIrp
 * Callees:
 *     VfIrpDatabaseEntryFindAndLock
 *     VfIrpDatabaseEntryReleaseLock
 */

void __fastcall VfIrpWatermark(unsigned __int64 a1, char a2)
{
  volatile signed __int32 *v3; // rax

  v3 = VfIrpDatabaseEntryFindAndLock(a1);
  if ( v3 )
  {
    if ( (a2 & 1) != 0 )
    {
      *((_DWORD *)v3 + 14) |= 0x100000u;
    }
    if ( (a2 & 2) != 0 )
    {
      *((_DWORD *)v3 + 14) |= 0x20u;
    }
    VfIrpDatabaseEntryReleaseLock(v3);
  }
}
