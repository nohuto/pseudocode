/*
 * XREFs of ??1CAtlasedRectsVisual@@MEAA@XZ
 * Callers:
 *     ??1CButton@@MEAA@XZ
 *     ??_ECAtlasedRectsVisual@@MEAAPEAXI@Z
 *     ??_GCTopLevelAtlasedRectsVisual@@MEAAPEAXI@Z
 * Callees:
 *     ??1?$DynArrayImpl@$0A@@@IEAA@XZ
 *     ??1CContainerVisual@@MEAA@XZ
 *     ??3CDisplayBlackCurtainAnimatedVisual@@KAXPEAXAEBUnothrow_t@std@@@Z
 *     ?RemoveAllAtlasImages@CAtlasedRectsVisual@@QEAAXXZ
 */

void __fastcall CAtlasedRectsVisual::~CAtlasedRectsVisual(void **this)
{
  const struct std::nothrow_t *v2; // rdx

  *this = &CAtlasedRectsVisual::`vftable';
  CAtlasedRectsVisual::RemoveAllAtlasImages((CAtlasedRectsVisual *)this);
  CDisplayBlackCurtainAnimatedVisual::operator delete(this[29], v2);
  DynArrayImpl<0>::~DynArrayImpl<0>(this + 25);
  CContainerVisual::~CContainerVisual(this);
}
