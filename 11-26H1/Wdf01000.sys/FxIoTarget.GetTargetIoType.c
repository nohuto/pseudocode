/*
 * XREFs of ?GetTargetIoType@FxIoTarget@@IEAAEXZ
 * Callers:
 *     ?Init@FxIoTarget@@QEAAJPEAVFxDeviceBase@@@Z
 *     ?Open@FxIoTargetRemote@@QEAAJPEAU_WDF_IO_TARGET_OPEN_PARAMS@@@Z
 *     ?UpdateTargetIoType@FxIoTarget@@QEAAXXZ
 * Callees:
 *     <none>
 */

unsigned __int8 __fastcall FxIoTarget::GetTargetIoType(FxIoTarget *this)
{
  unsigned int Flags; // eax

  Flags = this->m_TargetDevice->Flags;
  if ( (Flags & 4) != 0 )
  {
    return 2;
  }
  else
  {
    return (Flags >> 3) & 2 | 1;
  }
}
