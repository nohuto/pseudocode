/*
 * XREFs of ??1CSimpleTaskItem@@AEAA@XZ @ 0x18028E738
 * Callers:
 *     ?Release@CSimpleTaskItem@@QEAAKXZ @ 0x18022EC48 (-Release@CSimpleTaskItem@@QEAAKXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CSimpleTaskItem::~CSimpleTaskItem(LPVOID *this)
{
  CoTaskMemFree(this[6]);
  CoTaskMemFree(this[7]);
  CoTaskMemFree(this[8]);
}
