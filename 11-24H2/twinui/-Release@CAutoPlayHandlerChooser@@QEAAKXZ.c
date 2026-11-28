/*
 * XREFs of ?Release@CAutoPlayHandlerChooser@@QEAAKXZ @ 0x18010E19C
 * Callers:
 *     ?s_ShowToastThreadProc@CAutoPlayHandlerChooser@@CAKPEAX@Z @ 0x18002EEE0 (-s_ShowToastThreadProc@CAutoPlayHandlerChooser@@CAKPEAX@Z.c)
 *     ?_TryShowUI@CAutoplayDialog@@EEAAJXZ @ 0x1800B7F80 (-_TryShowUI@CAutoplayDialog@@EEAAJXZ.c)
 *     ?TryAddUIData@CAutoplayUIManager@@QEAAJPEBGPEAVCAutoplayDialog@@_NPEA_N@Z @ 0x1800B8DB4 (-TryAddUIData@CAutoplayUIManager@@QEAAJPEBGPEAVCAutoplayDialog@@_NPEA_N@Z.c)
 *     ?ThreadProcNoContent@CAutoplayDialog@@SAKPEAX@Z @ 0x1800C8BF0 (-ThreadProcNoContent@CAutoplayDialog@@SAKPEAX@Z.c)
 *     ?InitNoContentAutoplay@CAutoPlayUI@@UEAAJPEAUIAutoPlayDeviceDataManager@@AEBU_GUID@@PEBGKH222@Z @ 0x1800C9020 (-InitNoContentAutoplay@CAutoPlayUI@@UEAAJPEAUIAutoPlayDeviceDataManager@@AEBU_GUID@@PEBGKH222@Z.c)
 *     ??1CAutoPlayUI@@EEAA@XZ @ 0x1800CD584 (--1CAutoPlayUI@@EEAA@XZ.c)
 *     ??1AutoPlayTile@@UEAA@XZ @ 0x180106594 (--1AutoPlayTile@@UEAA@XZ.c)
 *     ?InitDirectAutoPlay@CAutoPlayUI@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBGPEAUHWND__@@@Z @ 0x180168CE0 (-InitDirectAutoPlay@CAutoPlayUI@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBGPEAUHWND__@@@Z.c)
 *     ?InitVolumeAutoplay@CAutoPlayUI@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBG1KKK11H11PEAUHWND__@@@Z @ 0x180168E00 (-InitVolumeAutoplay@CAutoPlayUI@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBG1KKK11H11PEAUHWND__@@@.c)
 *     ?ThreadProc@CAutoplayDialog@@SAKPEAX@Z @ 0x180171100 (-ThreadProc@CAutoplayDialog@@SAKPEAX@Z.c)
 *     ??1CAutoplayUIData@@EEAA@XZ @ 0x180173560 (--1CAutoplayUIData@@EEAA@XZ.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAutoPlayHandlerChooser::Release(CAutoPlayHandlerChooser *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 42);
  if ( !v1 && this )
    (*(void (__fastcall **)(CAutoPlayHandlerChooser *, __int64))(*(_QWORD *)this + 48LL))(this, 1LL);
  return v1;
}
