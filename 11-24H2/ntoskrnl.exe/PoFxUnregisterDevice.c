/*
 * XREFs of PoFxUnregisterDevice
 * Callers:
 *     DifPoFxUnregisterDeviceWrapper
 * Callees:
 *     PopFxDestroyDeviceDpm
 *     PopFxUnregisterDevice
 *     PopFxUnregisterDeviceOrWait
 */

void PoFxUnregisterDevice(POHANDLE Handle)
{
  __int64 v1; // rdi

  v1 = *((_QWORD *)Handle + 6);
  if ( v1 )
  {
    PopFxUnregisterDeviceOrWait(*((_KEVENT **)Handle + 6));
  }
  else
  {
    PopFxUnregisterDevice(Handle);
  }
  PopFxDestroyDeviceDpm(v1, (__int64)Handle);
}
