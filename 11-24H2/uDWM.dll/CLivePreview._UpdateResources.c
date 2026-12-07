/*
 * XREFs of ?_UpdateResources@CLivePreview@@AEAAJXZ
 * Callers:
 *     ?OnWindowShowHide@CLivePreview@@QEAAJPEAVCWindowData@@PEA_N_N@Z
 * Callees:
 *     ?_UpdateResourcesForMonitor@CLivePreview@@AEAAJPEAULivePreviewResource@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CLivePreview::_UpdateResources(CLivePreview *this)
{
  DWORD v1; // ebx
  signed __int32 LastError; // eax
  unsigned int i; // edi
  signed __int32 updated; // eax

  v1 = 0;
  if ( *((_DWORD *)this + 88) )
  {
    for ( i = 0; i < *((_DWORD *)this + 88); ++i )
    {
      updated = CLivePreview::_UpdateResourcesForMonitor(
                  this,
                  (struct LivePreviewResource *)(*((_QWORD *)this + 41) + 136LL * i));
      v1 = updated;
      if ( updated < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, updated, 0x561u, 0LL);
        return v1;
      }
    }
  }
  else
  {
    SetLastError(0);
    if ( !EnumDisplayMonitors(0LL, 0LL, CLivePreview::s_UpdateResourcesForMonitor, (LPARAM)this) )
    {
      LastError = GetLastError();
      v1 = LastError;
      if ( LastError > 0 )
      {
        v1 = (unsigned __int16)LastError | 0x80070000;
      }
      if ( (v1 & 0x80000000) == 0 )
      {
        v1 = -2003304445;
      }
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v1, 0x55Bu, 0LL);
    }
  }
  return v1;
}
