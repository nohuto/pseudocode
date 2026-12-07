/*
 * XREFs of ?ProcessCreate@CHolographicInteropTexture@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_HOLOGRAPHICINTEROPTEXTURE_CREATE@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ??$ReleaseInterface@UIDXGIFactory7@@@@YAXAEAPEAUIDXGIFactory7@@@Z
 *     ?AddInteropTexture@CHolographicManager@@QEAA_NPEAVCHolographicInteropTexture@@@Z
 *     ?ScheduleCompositionPass@CComposition@@QEAAXKW4CompositionReason@@@Z
 *     ?SetRootVisual@CHolographicInteropTexture@@AEAAJPEAVCVisual@@@Z
 */

__int64 __fastcall CHolographicInteropTexture::ProcessCreate(
        CHolographicInteropTexture *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_HOLOGRAPHICINTEROPTEXTURE_CREATE *a3)
{
  char v4; // al
  RTL_SRWLOCK *v5; // rcx
  CVisual **v6; // rdx
  struct CResourceTable *v8; // [rsp+38h] [rbp+10h] BYREF

  v8 = a2;
  *((_DWORD *)this + 524) = *((_DWORD *)a3 + 3);
  *((_DWORD *)this + 525) = *((_DWORD *)a3 + 4);
  *((_BYTE *)this + 2112) = 1;
  *(_QWORD *)((char *)this + 2196) = 1065353216LL;
  *((_QWORD *)this + 267) = 1065353216LL;
  *((_QWORD *)this + 268) = 0LL;
  *((_DWORD *)this + 538) = 0;
  *(_QWORD *)((char *)this + 2156) = 1065353216LL;
  *(_QWORD *)((char *)this + 2164) = 0LL;
  *((_DWORD *)this + 543) = 0;
  *((_QWORD *)this + 272) = 1065353216LL;
  *((_QWORD *)this + 273) = 0LL;
  *((_DWORD *)this + 548) = 0;
  v4 = *((_BYTE *)this + 2201) & 0xE9;
  *((_BYTE *)this + 2200) = -86;
  *((_BYTE *)this + 2201) = v4 | 0x29;
  v5 = *(RTL_SRWLOCK **)(*((_QWORD *)this + 3) + 704LL);
  *((_QWORD *)this + 11) = v5;
  if ( v5 )
  {
    CHolographicManager::AddInteropTexture(v5, this);
    CComposition::ScheduleCompositionPass(*((CComposition **)this + 3), 0, 0x8000u);
  }
  v6 = (CVisual **)*((_QWORD *)this + 13);
  if ( v6 )
  {
    v8 = (struct CResourceTable *)*((_QWORD *)this + 13);
    *((_QWORD *)this + 13) = 0LL;
    CHolographicInteropTexture::SetRootVisual(this, v6);
    ReleaseInterface<IDXGIFactory7>((__int64 *)&v8);
  }
  return 0LL;
}
