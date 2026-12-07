/*
 * XREFs of ??1?$_Temporary_owner@VCAppThumbnailWindow@@@std@@QEAA@XZ
 * Callers:
 *     ??$?0VCAppThumbnailWindow@@$0A@@?$shared_ptr@VCAppThumbnailWindow@@@std@@QEAA@PEAVCAppThumbnailWindow@@@Z
 *     _std::shared_ptr_CAppThumbnailWindow_::shared_ptr_CAppThumbnailWindow__CAppThumbnailWindow_0__::_1_::dtor$0
 * Callees:
 *     ??_GCAppThumbnailWindow@@QEAAPEAXI@Z
 */

CAppThumbnailWindow *__fastcall std::_Temporary_owner<CAppThumbnailWindow>::~_Temporary_owner<CAppThumbnailWindow>(
        CAppThumbnailWindow **a1)
{
  CAppThumbnailWindow *v1; // rcx
  CAppThumbnailWindow *result; // rax

  v1 = *a1;
  if ( v1 )
  {
    return CAppThumbnailWindow::`scalar deleting destructor'(v1);
  }
  return result;
}
