/*
 * XREFs of ?ProcessCreate@CMagnifierRenderTarget@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_MAGNIFIERRENDERTARGET_CREATE@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?UpdatePixelFormatInfo@COffScreenRenderTarget@@IEAAJW4DXGI_FORMAT@@@Z
 */

__int64 __fastcall CMagnifierRenderTarget::ProcessCreate(
        CMagnifierRenderTarget *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_MAGNIFIERRENDERTARGET_CREATE *a3)
{
  signed __int32 updated; // eax
  unsigned int v6; // ebx

  *((_QWORD *)this + 335) = *((_QWORD *)a3 + 1);
  updated = COffScreenRenderTarget::UpdatePixelFormatInfo(this, *((_DWORD *)a3 + 5));
  v6 = updated;
  if ( updated < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, updated, 0x52u, 0LL);
  }
  else
  {
    *((_DWORD *)this + 30) = *((_DWORD *)a3 + 6);
    *((_DWORD *)this + 31) = *((_DWORD *)a3 + 7);
    if ( *((_DWORD *)a3 + 4) <= 6u )
    {
      *(_OWORD *)((char *)this + 2696) = *((_OWORD *)a3 + 1);
      *(_OWORD *)((char *)this + 2712) = *((_OWORD *)a3 + 2);
      *(_OWORD *)((char *)this + 2728) = *((_OWORD *)a3 + 3);
      *(_OWORD *)((char *)this + 2744) = *((_OWORD *)a3 + 4);
      *(_OWORD *)((char *)this + 2760) = *((_OWORD *)a3 + 5);
      *(_OWORD *)((char *)this + 2776) = *((_OWORD *)a3 + 6);
      *(_OWORD *)((char *)this + 2792) = *((_OWORD *)a3 + 7);
      *(_OWORD *)((char *)this + 2808) = *((_OWORD *)a3 + 8);
      *(_OWORD *)((char *)this + 2824) = *((_OWORD *)a3 + 9);
      *(_OWORD *)((char *)this + 2840) = *((_OWORD *)a3 + 10);
      *(_OWORD *)((char *)this + 2856) = *((_OWORD *)a3 + 11);
      *(_OWORD *)((char *)this + 2872) = *((_OWORD *)a3 + 12);
      *(_OWORD *)((char *)this + 2888) = *((_OWORD *)a3 + 13);
    }
    else
    {
      v6 = -2147024809;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070057, 0x59u, 0LL);
    }
  }
  return v6;
}
