/*
 * XREFs of ??_EMiracastConnectionEventHwndForwarder@@UEAAPEAXI@Z @ 0x1802FD3D0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111460 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1MiracastConnectionEventHwndForwarder@@UEAA@XZ @ 0x1802FD2C0 (--1MiracastConnectionEventHwndForwarder@@UEAA@XZ.c)
 */

MiracastConnectionEventHwndForwarder *__fastcall MiracastConnectionEventHwndForwarder::`vector deleting destructor'(
        MiracastConnectionEventHwndForwarder *this,
        char a2)
{
  MiracastConnectionEventHwndForwarder::~MiracastConnectionEventHwndForwarder(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x78);
  return this;
}
