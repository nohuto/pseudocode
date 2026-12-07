/*
 * XREFs of VfIoAllocateIrp1
 * Callers:
 *     IovAllocateIrp
 * Callees:
 *     VfIrpDatabaseEntryReleaseLock
 *     ViIrpAllocateLockedPacket
 */

__int64 __fastcall VfIoAllocateIrp1(CCHAR a1, int a2, unsigned __int64 a3, _OWORD *a4)
{
  __int64 v4; // rdi
  _DWORD *LockedPacket; // rax

  v4 = 0LL;
  if ( !VfIoDisabled )
  {
    LockedPacket = ViIrpAllocateLockedPacket(a1, a2, a3);
    if ( LockedPacket )
    {
      v4 = *(_QWORD *)LockedPacket;
      if ( a4 )
      {
        *(_OWORD *)(LockedPacket + 30) = *a4;
        *(_OWORD *)(LockedPacket + 34) = a4[1];
        *(_OWORD *)(LockedPacket + 38) = a4[2];
        *(_OWORD *)(LockedPacket + 42) = a4[3];
      }
      else
      {
        *((_QWORD *)LockedPacket + 15) = 0LL;
      }
      VfIrpDatabaseEntryReleaseLock((__int64)LockedPacket);
    }
  }
  return v4;
}
