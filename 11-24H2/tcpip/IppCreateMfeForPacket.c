/*
 * XREFs of IppCreateMfeForPacket @ 0x1400CFC40
 * Callers:
 *     IppForwardMulticastPackets @ 0x1400CFED4 (IppForwardMulticastPackets.c)
 * Callees:
 *     IppCreateAndInsertMfeUnderLock @ 0x1400CFCC0 (IppCreateAndInsertMfeUnderLock.c)
 *     IppDereferenceMfe @ 0x1400D0934 (IppDereferenceMfe.c)
 *     IppCreateCopyPacketForForwarding @ 0x1400D0C4C (IppCreateCopyPacketForForwarding.c)
 *     IppEnqueuePacketToMfeUnderLock @ 0x140184C28 (IppEnqueuePacketToMfeUnderLock.c)
 */

__int64 __fastcall IppCreateMfeForPacket(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 inserted; // rax
  unsigned int v7; // ebx
  __int64 v8; // rdi
  __int64 CopyPacketForForwarding; // rax

  inserted = IppCreateAndInsertMfeUnderLock();
  v7 = 0;
  v8 = inserted;
  if ( !inserted )
    return 3221225473LL;
  *(_DWORD *)(inserted + 60) = 1;
  CopyPacketForForwarding = IppCreateCopyPacketForForwarding(a4, *(_QWORD *)(a1 + 40));
  if ( CopyPacketForForwarding )
    IppEnqueuePacketToMfeUnderLock(v8, CopyPacketForForwarding);
  else
    v7 = -1073741823;
  IppDereferenceMfe(v8);
  return v7;
}
