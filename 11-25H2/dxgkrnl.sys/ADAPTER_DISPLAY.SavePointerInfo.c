/*
 * XREFs of ?SavePointerInfo@ADAPTER_DISPLAY@@QEAAXIEHHHH@Z
 * Callers:
 *     ?SetPointerPositionForDisplaySource@@YAJPEAVDISPLAY_SOURCE@@PEAVSESSION_VIEW@@PEBU_DXGKARG_SETPOINTERPOSITION@@HH@Z
 *     ?SetPointerShapeForDisplaySource@@YAJPEAVDISPLAY_SOURCE@@PEBU_DXGKARG_SETPOINTERPOSITION@@PEBU_DXGKARG_SETPOINTERSHAPE@@PEAVSESSION_VIEW@@QEAXII_N55@Z
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

void __fastcall ADAPTER_DISPLAY::SavePointerInfo(
        ADAPTER_DISPLAY *this,
        unsigned int a2,
        char a3,
        int a4,
        int a5,
        int a6,
        int a7)
{
  __int64 v10; // rdi
  __int64 v11; // rdx

  v10 = a2;
  if ( a2 >= *((_DWORD *)this + 24) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 6180;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"VidPnSourceId < m_NumVidPnSources",
      6180LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v11 = 4032 * v10;
  *(_BYTE *)(*((_QWORD *)this + 16) + 4032 * v10 + 766) = a3;
  if ( a3 )
  {
    *(_DWORD *)(*((_QWORD *)this + 16) + v11 + 768) = a4;
    *(_DWORD *)(*((_QWORD *)this + 16) + v11 + 772) = a5;
    *(_DWORD *)(*((_QWORD *)this + 16) + v11 + 716) = a6;
    *(_DWORD *)(*((_QWORD *)this + 16) + v11 + 720) = a7;
  }
}
