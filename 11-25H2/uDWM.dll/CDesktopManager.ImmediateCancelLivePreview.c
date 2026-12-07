/*
 * XREFs of ?ImmediateCancelLivePreview@CDesktopManager@@QEAAJXZ
 * Callers:
 *     ?ScheduleStartAnimation@CStoryboard@@QEAAJXZ
 *     ?SwitchDesktop@CWindowList@@UEAAJK_K@Z
 * Callees:
 *     ?Alloc@DefaultHeap@@SAPEAX_K@Z
 *     ?Free@DefaultHeap@@SAXPEAX@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CDesktopManager::ImmediateCancelLivePreview(CDesktopManager *this)
{
  signed __int32 v2; // ebx
  _DWORD *v3; // rax
  void *v4; // rdi
  signed __int32 LastError; // eax

  v2 = 0;
  v3 = DefaultHeap::Alloc(0x20uLL);
  v4 = v3;
  if ( v3 )
  {
    *v3 = 0;
    v3[1] = 0;
    *((_QWORD *)v3 + 1) = 0LL;
    v3[7] = 0;
    v3[4] = 1;
    v3[6] = 1;
    SetLastError(0);
    if ( PostThreadMessageW(*((_DWORD *)this + 282), 0x405u, (WPARAM)v4, 0LL) )
    {
      v4 = 0LL;
    }
    else
    {
      LastError = GetLastError();
      v2 = LastError;
      if ( LastError > 0 )
      {
        v2 = (unsigned __int16)LastError | 0x80070000;
      }
      if ( v2 >= 0 )
      {
        v2 = -2003304445;
      }
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v2, 0xB33u, 0LL);
    }
  }
  else
  {
    v2 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x8007000E, 0xB25u, 0LL);
  }
  DefaultHeap::Free(v4);
  return (unsigned int)v2;
}
