/*
 * XREFs of ?Release@CAutoPlayHandlerChooser@@QEAAKXZ
 * Callers:
 *     ??1AutoPlayTile@@UEAA@XZ
 *     ??1CAutoPlayUI@@EEAA@XZ
 *     ??1CAutoplayUIData@@EEAA@XZ
 *     ?_TryShowUI@CAutoplayDialog@@EEAAJXZ
 *     ?InitDirectAutoPlay@CAutoPlayUI@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBGPEAUHWND__@@@Z
 *     ?InitNoContentAutoplay@CAutoPlayUI@@UEAAJPEAUIAutoPlayDeviceDataManager@@AEBU_GUID@@PEBGKH222@Z
 *     ?InitVolumeAutoplay@CAutoPlayUI@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBG1KKK11H11PEAUHWND__@@@Z
 *     ?s_ShowToastThreadProc@CAutoPlayHandlerChooser@@CAKPEAX@Z
 *     ?ThreadProc@CAutoplayDialog@@SAKPEAX@Z
 *     ?ThreadProcNoContent@CAutoplayDialog@@SAKPEAX@Z
 *     ?TryAddUIData@CAutoplayUIManager@@QEAAJPEBGPEAVCAutoplayDialog@@_NPEA_N@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CAutoPlayHandlerChooser::Release(CAutoPlayHandlerChooser *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 42);
  if ( !v1 && this )
  {
    (*(void (__fastcall **)(CAutoPlayHandlerChooser *, __int64))(*(_QWORD *)this + 48LL))(this, 1LL);
  }
  return v1;
}
