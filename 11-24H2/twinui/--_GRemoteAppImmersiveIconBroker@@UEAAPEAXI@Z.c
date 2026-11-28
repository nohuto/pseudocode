/*
 * XREFs of ??_GRemoteAppImmersiveIconBroker@@UEAAPEAXI@Z @ 0x18010B5A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111460 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

RemoteAppImmersiveIconBroker *__fastcall RemoteAppImmersiveIconBroker::`scalar deleting destructor'(
        RemoteAppImmersiveIconBroker *this,
        char a2)
{
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x18);
  return this;
}
