/*
 * XREFs of ?ProcessUpdate@CMagnifierRenderTarget@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_MAGNIFIERRENDERTARGET@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ReleaseRenderTargets@COffScreenRenderTarget@@MEAAXXZ
 *     ?UpdatePixelFormatInfo@COffScreenRenderTarget@@IEAAJW4DXGI_FORMAT@@@Z
 *     ?UpdateTransformAndTreeBounds@COffScreenRenderTarget@@MEAAXXZ
 */

__int64 __fastcall CMagnifierRenderTarget::ProcessUpdate(
        CMagnifierRenderTarget *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_MAGNIFIERRENDERTARGET *a3)
{
  _OWORD *v3; // rdi
  unsigned int v6; // ebx
  signed __int32 updated; // eax
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  _OWORD *v11; // rdi

  v3 = (_OWORD *)((char *)this + 2696);
  if ( *((_DWORD *)this + 674) <= 6u )
  {
    updated = COffScreenRenderTarget::UpdatePixelFormatInfo(this, *((_DWORD *)a3 + 3));
    v6 = updated;
    if ( updated < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, updated, 0x32u, 0LL);
    }
    else
    {
      *((_DWORD *)this + 30) = *((_DWORD *)a3 + 4);
      *((_DWORD *)this + 31) = *((_DWORD *)a3 + 5);
      *v3 = *(_OWORD *)((char *)a3 + 8);
      v3[1] = *(_OWORD *)((char *)a3 + 24);
      v3[2] = *(_OWORD *)((char *)a3 + 40);
      v3[3] = *(_OWORD *)((char *)a3 + 56);
      v3[4] = *(_OWORD *)((char *)a3 + 72);
      v3[5] = *(_OWORD *)((char *)a3 + 88);
      v3[6] = *(_OWORD *)((char *)a3 + 104);
      v11 = v3 + 8;
      *(v11 - 1) = *(_OWORD *)((char *)a3 + 120);
      *v11 = *(_OWORD *)((char *)a3 + 136);
      v11[1] = *(_OWORD *)((char *)a3 + 152);
      v11[2] = *(_OWORD *)((char *)a3 + 168);
      v11[3] = *(_OWORD *)((char *)a3 + 184);
      v11[4] = *(_OWORD *)((char *)a3 + 200);
      COffScreenRenderTarget::UpdateTransformAndTreeBounds(this, v8, v9, v10);
      COffScreenRenderTarget::ReleaseRenderTargets(this);
    }
  }
  else
  {
    v6 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070057, 0x2Fu, 0LL);
  }
  return v6;
}
