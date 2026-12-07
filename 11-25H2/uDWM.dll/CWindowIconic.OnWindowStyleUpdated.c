/*
 * XREFs of ?OnWindowStyleUpdated@CWindowIconic@@QEAAJ_N@Z
 * Callers:
 *     ?Initialize@CWindowIconic@@IEAAJPEAVCWindowData@@@Z
 *     ?OnWindowStyleUpdated@CWindowData@@QEAAJXZ
 *     ?SetBitmap@CWindowIconic@@QEAAJPEAVCBitmapSource@@_N1@Z
 *     ?SetRepresentationType@CWindowIconic@@QEAAJW4IconicRepresentationType@@_N@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OnWindowStyleUpdated@CTopLevelWindow@@QEAAJXZ
 *     ?RenderRecursive@CContainerVisual@@UEAAJXZ
 *     ?WasMaximized@CWindowIconic@@AEAA_NXZ
 *     IsOpenThemeDataPresent
 */

__int64 __fastcall CWindowIconic::OnWindowStyleUpdated(CWindowIconic *this, char a2)
{
  unsigned __int32 v4; // edi
  signed __int32 v6; // eax

  v4 = 0;
  *(_DWORD *)(*((_QWORD *)this + 10) + 116LL) = *(_DWORD *)(*((_QWORD *)this + 9) + 116LL);
  *(_DWORD *)(*((_QWORD *)this + 10) + 120LL) = *(_DWORD *)(*((_QWORD *)this + 9) + 120LL);
  *(_BYTE *)(*((_QWORD *)this + 10) + 736LL) = *(_BYTE *)(*((_QWORD *)this + 10) + 736LL) & 0xF7 | (IsOpenThemeDataPresent() != 0
                                                                                                  ? 8
                                                                                                  : 0);
  *(_DWORD *)(*((_QWORD *)this + 10) + 412LL) = *(_DWORD *)(*((_QWORD *)this + 9) + 412LL);
  *(_BYTE *)(*((_QWORD *)this + 10) + 736LL) ^= (*(_BYTE *)(*((_QWORD *)this + 9) + 736LL) ^ *(_BYTE *)(*((_QWORD *)this + 10) + 736LL)) & 2;
  *(_DWORD *)(*((_QWORD *)this + 10) + 116LL) &= 0xFF30FFFF;
  if ( *((_DWORD *)this + 4) != 2 || *((_BYTE *)this + 21) )
  {
    *(_DWORD *)(*((_QWORD *)this + 10) + 116LL) |= 0xCF0000u;
  }
  *(_DWORD *)(*((_QWORD *)this + 10) + 116LL) &= ~0x20000000u;
  if ( CWindowIconic::WasMaximized(this) )
  {
    *(_DWORD *)(*((_QWORD *)this + 10) + 116LL) |= 0x1000000u;
  }
  CTopLevelWindow::OnWindowStyleUpdated(*((CTopLevelWindow **)this + 11));
  if ( a2 )
  {
    v6 = CContainerVisual::RenderRecursive(*((CContainerVisual **)this + 11));
    v4 = v6;
    if ( v6 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v6, 0x22Cu, 0LL);
    }
  }
  return v4;
}
