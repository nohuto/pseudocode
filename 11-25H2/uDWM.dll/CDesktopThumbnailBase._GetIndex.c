/*
 * XREFs of ?_GetIndex@CDesktopThumbnailBase@@IEAAHPEBVCTopLevelWindow@@@Z
 * Callers:
 *     ?NotifyTlwTitleBackgroundChange@CDesktopThumbnailBase@@QEAAXPEBVCTopLevelWindow@@K@Z
 *     ?NotifyWindowDestruction@CDesktopThumbnailBase@@UEAAXPEAVCWindowData@@@Z
 *     ?RecloneWindow@CDesktopThumbnailBase@@QEAAXPEAVCWindowData@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CDesktopThumbnailBase::_GetIndex(CDesktopThumbnailBase *this, const struct CTopLevelWindow *a2)
{
  unsigned int v2; // r8d
  unsigned int v3; // r9d

  v2 = *((_DWORD *)this + 56);
  v3 = -1;
  while ( (--v2 & 0x80000000) == 0 )
  {
    if ( *(const struct CTopLevelWindow **)(*((_QWORD *)this + 25) + 16LL * v2) == a2 )
    {
      return v2;
    }
  }
  return v3;
}
