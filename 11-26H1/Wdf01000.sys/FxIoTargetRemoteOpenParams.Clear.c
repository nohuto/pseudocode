/*
 * XREFs of ?Clear@FxIoTargetRemoteOpenParams@@QEAAXXZ
 * Callers:
 *     ?Close@FxIoTargetRemote@@QEAAXW4FxIoTargetRemoteCloseReason@@@Z
 *     ?Open@FxIoTargetRemote@@QEAAJPEAU_WDF_IO_TARGET_OPEN_PARAMS@@@Z
 * Callees:
 *     ?FxPoolFree@@YAXPEAX@Z
 *     memset
 */

void __fastcall FxIoTargetRemoteOpenParams::Clear(FxIoTargetRemoteOpenParams *this)
{
  _QWORD *EaBuffer; // rcx
  wchar_t *Buffer; // rcx

  EaBuffer = this->EaBuffer;
  if ( EaBuffer )
  {
    FxPoolFree(EaBuffer);
  }
  Buffer = this->TargetDeviceName.Buffer;
  if ( Buffer )
  {
    FxPoolFree(Buffer);
  }
  memset(this, 0, sizeof(FxIoTargetRemoteOpenParams));
}
