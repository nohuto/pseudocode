/*
 * XREFs of PopFxUnregisterDeviceOrWait
 * Callers:
 *     PoFxAbandonDevice
 *     PoFxUnregisterDevice
 * Callees:
 *     KeSetEvent
 *     KeWaitForSingleObject
 *     PopFxLockDevice
 *     PopFxUnregisterDevice
 */

void __fastcall PopFxUnregisterDeviceOrWait(_KEVENT *a1)
{
  POHANDLE v2; // rax

  _m_prefetchw(&a1[12].Header.WaitListHead);
  if ( (_InterlockedOr((volatile signed __int32 *)&a1[12].Header.WaitListHead, 8u) & 8) != 0 )
  {
    KeWaitForSingleObject(&a1[4], Executive, 0, 0, 0LL);
  }
  else
  {
    v2 = (POHANDLE)PopFxLockDevice((__int64)a1, 9, 0);
    if ( v2 )
    {
      PopFxUnregisterDevice(v2);
    }
    else
    {
      KeSetEvent(a1 + 4, 0, 0);
    }
  }
}
