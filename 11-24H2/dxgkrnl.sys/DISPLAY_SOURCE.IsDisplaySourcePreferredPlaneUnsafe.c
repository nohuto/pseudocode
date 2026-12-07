/*
 * XREFs of ?IsDisplaySourcePreferredPlaneUnsafe@DISPLAY_SOURCE@@QEAAEI@Z
 * Callers:
 *     ?PrepareIndependentFlipToken@@YAJPEAU_D3DKMT_PRESENTHISTORYTOKEN@@PEAUDXGK_PRESENT_PARAMS@@PEAUVIDSCH_SUBMIT_DATA_BASE@@PEAVDXGCONTEXT@@PEAU_PRESENT_REDIRECTED_PARAMS@@PEAVCRefCountedBuffer@@@Z
 * Callees:
 *     ?GetLatestPlaneConfigInternal@DISPLAY_SOURCE@@QEAAPEAU_DISPLAY_PLANE_CONFIG@@I@Z
 *     DxgkLogInternalTriageEvent
 */

bool __fastcall DISPLAY_SOURCE::IsDisplaySourcePreferredPlaneUnsafe(DISPLAY_SOURCE *this, int a2)
{
  unsigned int v4; // ebx
  struct _DISPLAY_PLANE_CONFIG *LatestPlaneConfigInternal; // rax

  if ( *(struct _KTHREAD **)(*((_QWORD *)this + 1) + 648LL) != KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 9935;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"m_DisplayCore->IsDisplayStateMutexOwner()",
      9935LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v4 = 0;
  if ( !*((_DWORD *)this + 946) )
  {
    return a2 == 0;
  }
  while ( 1 )
  {
    LatestPlaneConfigInternal = DISPLAY_SOURCE::GetLatestPlaneConfigInternal(this, v4);
    if ( LatestPlaneConfigInternal )
    {
      if ( (*((_BYTE *)LatestPlaneConfigInternal + 8) & 0x81) == 0x81 )
      {
        break;
      }
    }
    if ( ++v4 >= *((_DWORD *)this + 946) )
    {
      return a2 == 0;
    }
  }
  return v4 == a2;
}
