/*
 * XREFs of UsbDevice_UpdateUsbDevice
 * Callers:
 *     UsbDevice_RunUpdateTunnelStateDsm
 *     UsbDevice_UcxEvtUpdate
 *     UsbDevice_UpdateCompletion
 * Callees:
 *     Etw_DeviceUpdate
 *     RootHub_AcquireReadModifyWriteLock
 *     RootHub_ReleaseReadModifyWriteLock
 *     RootHub_Update20HardwareLpmParameters
 *     RootHub_Usb4TunnelState
 *     XilUsbDevice_QueryAttributesFromTrustlet
 */

void __fastcall UsbDevice_UpdateUsbDevice(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  __int16 v5; // si
  unsigned int v6; // ebp
  __int64 v7; // r14
  __int64 v8; // rdi
  __int64 v9; // rbx
  __int64 v10; // rcx
  char v11; // al

  if ( (*(_DWORD *)(a2 + 24) & 8) != 0 && *(_BYTE *)(a2 + 52) )
  {
    *(_BYTE *)(a1 + 144) = 1;
  }
  if ( (*(_DWORD *)(a2 + 24) & 1) != 0 )
  {
    v4 = *(_QWORD *)(a2 + 32);
    *(_OWORD *)(a1 + 124) = *(_OWORD *)v4;
    *(_WORD *)(a1 + 140) = *(_WORD *)(v4 + 16);
  }
  if ( (*(_DWORD *)(a2 + 24) & 0x20) != 0 )
  {
    *(_BYTE *)(a1 + 576) = *(_BYTE *)(a2 + 60) & 1;
    RootHub_Update20HardwareLpmParameters(
      *(_QWORD **)(*(_QWORD *)(a1 + 8) + 152LL),
      *(_DWORD *)(a1 + 44),
      *(_DWORD *)(a2 + 60),
      *(_BYTE *)(a1 + 143));
  }
  if ( (*(_DWORD *)(a2 + 24) & 0x40) != 0 )
  {
    v5 = *(_WORD *)(a2 + 64);
    v6 = *(_DWORD *)(a1 + 44) - 1;
    v7 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 152LL);
    v8 = 120LL * v6;
    v9 = *(_QWORD *)(v7 + 48);
    RootHub_AcquireReadModifyWriteLock(v7, v6);
    ++*(_DWORD *)(v8 + v9 + 48);
    *(_WORD *)(v8 + v9 + 52) = v5;
    RootHub_ReleaseReadModifyWriteLock(v7, v6);
    *(_BYTE *)(a1 + 577) = 1;
  }
  v10 = *(_QWORD *)(a1 + 8);
  if ( (*(_DWORD *)(v10 + 744) & 0x10000000) == 0 && (*(_DWORD *)(a2 + 24) & 0x80u) != 0 )
  {
    v11 = RootHub_Usb4TunnelState(*(_QWORD *)(v10 + 152), *(_DWORD *)(a1 + 44));
    *(_BYTE *)(a2 + 67) = v11;
    *(_BYTE *)(a2 + 66) = ((v11 - 2) & 0xFD) != 0;
  }
  XilUsbDevice_QueryAttributesFromTrustlet(a1);
  Etw_DeviceUpdate(0LL, a1);
}
