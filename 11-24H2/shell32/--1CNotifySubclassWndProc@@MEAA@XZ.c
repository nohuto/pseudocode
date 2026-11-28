/*
 * XREFs of ??1CNotifySubclassWndProc@@MEAA@XZ @ 0x18053B6D4
 * Callers:
 *     ??_ECNotifySubclassWndProc@@MEAAPEAXI@Z @ 0x18053B760 (--_ECNotifySubclassWndProc@@MEAAPEAXI@Z.c)
 *     ??1CMenuStaticToolbar@@MEAA@XZ @ 0x18056F0E4 (--1CMenuStaticToolbar@@MEAA@XZ.c)
 *     ??1CSFToolbar@@MEAA@XZ @ 0x180571038 (--1CSFToolbar@@MEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CNotifySubclassWndProc::~CNotifySubclassWndProc(struct _DSA **this)
{
  *this = (struct _DSA *)&CNotifySubclassWndProc::`vftable';
  CDSA_Base<CNotifySubclassWndProc::NOTIFYREGISTERDATA>::Destroy(this + 1);
}
