/*
 * XREFs of ??1CAccent@@MEAA@XZ
 * Callers:
 *     ??_GCAccent@@MEAAPEAXI@Z
 * Callees:
 *     ??1CCanvasVisual@@MEAA@XZ
 *     ?_CleanupNonStaticsResources@CAccent@@IEAAXXZ
 */

void __fastcall CAccent::~CAccent(CAccent *this)
{
  *(_QWORD *)this = &CAccent::`vftable';
  CAccent::_CleanupNonStaticsResources(this);
  CCanvasVisual::~CCanvasVisual((void **)this);
}
