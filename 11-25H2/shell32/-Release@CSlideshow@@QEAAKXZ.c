/*
 * XREFs of ?Release@CSlideshow@@QEAAKXZ @ 0x1801D2D48
 * Callers:
 *     ??1CDesktopWallpaper@@QEAA@XZ @ 0x1801B0DF8 (--1CDesktopWallpaper@@QEAA@XZ.c)
 *     ?s_NotificatonTimerCB@CSlideshow@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x180599940 (-s_NotificatonTimerCB@CSlideshow@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18003ABE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CSlideshow@@AEAA@XZ @ 0x1805982B4 (--1CSlideshow@@AEAA@XZ.c)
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
