/*
 * XREFs of ??1CNineGridBrush@@MEAA@XZ
 * Callers:
 *     ??_GCNineGridBrush@@MEAAPEAXI@Z
 * Callees:
 *     ??1CBrush@@MEAA@XZ
 *     ?UnRegisterNotifierInternal@CResource@@AEAAXPEAV1@@Z
 */

void __fastcall CNineGridBrush::~CNineGridBrush(CNineGridBrush *this)
{
  *(_QWORD *)this = &CNineGridBrush::`vftable'{for `CContent'};
  *((_QWORD *)this + 9) = &CBackdropBrush::`vftable'{for `IBrushChangeNotification'};
  CResource::UnRegisterNotifierInternal(this, *((struct CResource **)this + 18));
  *((_QWORD *)this + 18) = 0LL;
  CBrush::~CBrush(this);
}
