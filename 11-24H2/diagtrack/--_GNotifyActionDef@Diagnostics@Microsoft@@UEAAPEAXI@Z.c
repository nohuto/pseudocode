/*
 * XREFs of ??_GNotifyActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1803422A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1NotifyActionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x180342270 (--1NotifyActionDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::NotifyActionDef *__fastcall Microsoft::Diagnostics::NotifyActionDef::`scalar deleting destructor'(
        Microsoft::Diagnostics::NotifyActionDef *this,
        char a2)
{
  Microsoft::Diagnostics::NotifyActionDef::~NotifyActionDef(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xA8);
  return this;
}
