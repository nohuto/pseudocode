/*
 * XREFs of ?_LightRefresh@CSlideshow@@AEAAJK@Z
 * Callers:
 *     ?PowerChanged@CSlideshow@@QEAAX_K_J@Z
 * Callees:
 *     ?_GetWorker@CSlideshow@@AEAAPEAVCSlideshowWorker@@XZ
 *     ?_QueueWorkItem@CSlideshow@@AEAAJP8CSlideshowWorker@@EAAJPEAK_N_J@Z2W4WORKITEMCALLBACK_FLAGS@@@Z
 *     ?Release@CSlideshowWorker@@QEAAKXZ
 */

__int64 __fastcall CSlideshow::_LightRefresh(CSlideshow *this, unsigned int a2)
{
  unsigned int v2; // ebx
  __int64 v3; // rbp
  CSlideshowWorker *Worker; // rsi
  __int64 v7; // [rsp+30h] [rbp-38h]
  __int128 v8; // [rsp+40h] [rbp-28h] BYREF
  __int64 v9; // [rsp+50h] [rbp-18h]

  v2 = 0;
  v3 = a2;
  if ( (*((_BYTE *)this + 56) & 0x2B) == 0 )
  {
    Worker = CSlideshow::_GetWorker(this);
    if ( Worker )
    {
      KillTimer(*((HWND *)this + 3), *((_QWORD *)this + 4));
      LODWORD(v7) = 0;
      v8 = (unsigned __int64)CSlideshowWorker::LightRefreshWorkItem;
      v9 = v7;
      v2 = CSlideshow::_QueueWorkItem((__int64)this, &v8, v3, 0, CSlideshowWorker::LightRefreshWorkItem, 0LL, v7);
      CSlideshowWorker::Release(Worker);
    }
  }
  return v2;
}
