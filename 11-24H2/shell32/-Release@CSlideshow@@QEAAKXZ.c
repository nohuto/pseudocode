/*
 * XREFs of ?Release@CSlideshow@@QEAAKXZ @ 0x1801D8988
 * Callers:
 *     ??1CDesktopWallpaper@@QEAA@XZ @ 0x18016F7A4 (--1CDesktopWallpaper@@QEAA@XZ.c)
 *     ?s_NotificatonTimerCB@CSlideshow@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x1805893A0 (-s_NotificatonTimerCB@CSlideshow@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005A780 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CSlideshow@@AEAA@XZ @ 0x180587D04 (--1CSlideshow@@AEAA@XZ.c)
 */

__int64 __fastcall CSlideshow::Release(CSlideshow *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this);
  if ( !v2 && this )
  {
    CSlideshow::~CSlideshow(this);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
