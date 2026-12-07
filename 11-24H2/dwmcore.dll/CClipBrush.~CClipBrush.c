/*
 * XREFs of ??1CClipBrush@@MEAA@XZ
 * Callers:
 *     ??_ECClipBrush@@MEAAPEAXI@Z
 * Callees:
 *     ??1CBrush@@MEAA@XZ
 *     ?UnRegisterNotifierInternal@CResource@@AEAAXPEAV1@@Z
 */

void __fastcall CClipBrush::~CClipBrush(CClipBrush *this)
{
  *(_QWORD *)this = &CClipBrush::`vftable'{for `CContent'};
  *((_QWORD *)this + 9) = &CBackdropBrush::`vftable'{for `IBrushChangeNotification'};
  CResource::UnRegisterNotifierInternal(this, *((struct CResource **)this + 13));
  *((_QWORD *)this + 13) = 0LL;
  CBrush::~CBrush(this);
}
