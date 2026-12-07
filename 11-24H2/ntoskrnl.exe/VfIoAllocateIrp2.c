/*
 * XREFs of VfIoAllocateIrp2
 * Callers:
 *     IovAllocateIrp
 * Callees:
 *     VfIrpDatabaseEntryReleaseLock
 *     VfPacketCreateAndLock
 */

void __fastcall VfIoAllocateIrp2(unsigned __int64 a1, _OWORD *a2)
{
  _DWORD *v4; // rax

  if ( !VfIoDisabled )
  {
    v4 = VfPacketCreateAndLock(a1);
    if ( v4 )
    {
      _InterlockedIncrement(v4 + 5);
      ++v4[6];
      v4[14] |= 0x200000u;
      *(_DWORD *)(a1 + 16) |= 0x40000000u;
      if ( a2 )
      {
        *(_OWORD *)(v4 + 30) = *a2;
        *(_OWORD *)(v4 + 34) = a2[1];
        *(_OWORD *)(v4 + 38) = a2[2];
        *(_OWORD *)(v4 + 42) = a2[3];
      }
      else
      {
        *((_QWORD *)v4 + 15) = 0LL;
      }
      VfIrpDatabaseEntryReleaseLock((__int64)v4);
    }
  }
}
