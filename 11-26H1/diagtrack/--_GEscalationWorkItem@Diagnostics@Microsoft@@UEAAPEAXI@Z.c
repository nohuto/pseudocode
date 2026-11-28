/*
 * XREFs of ??_GEscalationWorkItem@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18018F200
 * Callers:
 *     <none>
 * Callees:
 *     ??1EscalationWorkItem@Diagnostics@Microsoft@@UEAA@XZ @ 0x18018F240 (--1EscalationWorkItem@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

Microsoft::Diagnostics::EscalationWorkItem *__fastcall Microsoft::Diagnostics::EscalationWorkItem::`scalar deleting destructor'(
        Microsoft::Diagnostics::EscalationWorkItem *this,
        char a2)
{
  Microsoft::Diagnostics::EscalationWorkItem::~EscalationWorkItem(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x268);
  return this;
}
