/*
 * XREFs of ??1CSimpleTaskItem@@AEAA@XZ @ 0x18028A8D8
 * Callers:
 *     ?Release@CSimpleTaskItem@@QEAAKXZ @ 0x18022B694 (-Release@CSimpleTaskItem@@QEAAKXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CSimpleTaskItem::~CSimpleTaskItem(LPVOID *this)
{
  CoTaskMemFree(this[6]);
  CoTaskMemFree(this[7]);
  CoTaskMemFree(this[8]);
}
