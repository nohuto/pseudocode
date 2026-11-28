/*
 * XREFs of ?_StopService@CPublishedItemsService@@AEAAJXZ @ 0x1801D1740
 * Callers:
 *     ?Start@CPublishedItemsService@@UEAAJIPEAPEAXPEAI@Z @ 0x18045AD80 (-Start@CPublishedItemsService@@UEAAJIPEAPEAXPEAI@Z.c)
 *     ?Stop@CPublishedItemsService@@UEAAJXZ @ 0x18045AE00 (-Stop@CPublishedItemsService@@UEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CPublishedItemsService::_StopService(CPublishedItemsService *this)
{
  HWND v2; // rcx

  v2 = (HWND)*((_QWORD *)this + 1);
  if ( v2 )
  {
    DestroyWindow(v2);
    *((_QWORD *)this + 1) = 0LL;
  }
  return 0LL;
}
