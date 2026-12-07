/*
 * XREFs of ??1VisualCollection@@QEAA@XZ
 * Callers:
 *     ??1CContainerVisual@@MEAA@XZ
 * Callees:
 *     ??1?$DynArrayImpl@$0A@@@IEAA@XZ
 */

void __fastcall VisualCollection::~VisualCollection(void **this)
{
  DynArrayImpl<0>::~DynArrayImpl<0>(this + 1);
}
