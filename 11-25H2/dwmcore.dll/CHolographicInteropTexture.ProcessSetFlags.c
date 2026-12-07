/*
 * XREFs of ?ProcessSetFlags@CHolographicInteropTexture@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_HOLOGRAPHICINTEROPTEXTURE_SETFLAGS@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?ScheduleCompositionPass@CComposition@@QEAAXKW4CompositionReason@@@Z
 */

__int64 __fastcall CHolographicInteropTexture::ProcessSetFlags(
        CHolographicInteropTexture *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_HOLOGRAPHICINTEROPTEXTURE_SETFLAGS *a3)
{
  int v3; // r9d
  int v4; // eax

  v3 = *((_DWORD *)a3 + 2);
  v4 = *((_DWORD *)this + 527) ^ v3;
  *((_DWORD *)this + 527) = v3;
  if ( (v4 & 1) != 0 && (v3 & 1) == 0 )
  {
    *((_BYTE *)this + 2112) = 1;
    CComposition::ScheduleCompositionPass(*((CComposition **)this + 3), 0, 0x8000u);
  }
  return 0LL;
}
