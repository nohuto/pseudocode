/*
 * XREFs of ??0VisualCollection@@QEAA@XZ
 * Callers:
 *     ??0CContainerVisual@@IEAA@XZ
 * Callees:
 *     ??0?$DynArrayImpl@$0A@@@IEAA@PEAXIII@Z
 */

VisualCollection *__fastcall VisualCollection::VisualCollection(VisualCollection *this)
{
  int v1; // edx
  VisualCollection *v2; // r9

  DynArrayImpl<0>::DynArrayImpl<0>((__int64)this + 8, 0LL, 0);
  *((_DWORD *)v2 + 10) &= v1;
  return v2;
}
