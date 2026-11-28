/*
 * XREFs of ??1CItemKeyArray@@AEAA@XZ @ 0x1802D456C
 * Callers:
 *     ?Release@CItemKeyArray@@UEAAKXZ @ 0x1802D56F0 (-Release@CItemKeyArray@@UEAAKXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CItemKeyArray::~CItemKeyArray(CItemKeyArray *this)
{
  *(_QWORD *)this = &CItemKeyArray::`vftable'{for `IItemKeyArray'};
  *((_QWORD *)this + 1) = &CItemKeyArray::`vftable'{for `IDetachItemKeyHDSA'};
  CDSA_Base<CNotifySubclassWndProc::NOTIFYREGISTERDATA>::Destroy((struct _DSA **)this + 3);
}
