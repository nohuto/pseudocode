/*
 * XREFs of ?SetRootVisual@CHolographicInteropTexture@@AEAAJPEAVCVisual@@@Z
 * Callers:
 *     ?ProcessCreate@CHolographicInteropTexture@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_HOLOGRAPHICINTEROPTEXTURE_CREATE@@@Z
 *     ?ProcessSetRoot@CHolographicInteropTexture@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_HOLOGRAPHICINTEROPTEXTURE_SETROOT@@@Z
 * Callees:
 *     ??$ReleaseInterface@UIDXGIFactory7@@@@YAXAEAPEAUIDXGIFactory7@@@Z
 *     ??$ReleaseInterfaceNoNULL@UIHolographicExclusivePresentData@@@@YAXPEAUIHolographicExclusivePresentData@@@Z
 *     ?Create@CDesktopTree@@KAJPEAVCComposition@@PEAVCVisual@@U_LUID@@PEAPEAV1@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ReleaseVisualTree@CHolographicInteropTexture@@AEAAXXZ
 *     ?reserve_region@?$vector_facade@PEAVIMonitorTarget@@V?$buffer_impl@PEAVIMonitorTarget@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAPEAVIMonitorTarget@@_K0@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CHolographicInteropTexture::SetRootVisual(CHolographicInteropTexture *this, CVisual **a2)
{
  struct CDesktopTree *v4; // rbx
  unsigned int v5; // eax
  unsigned __int32 v6; // esi
  struct CComposition *v8; // rcx
  signed __int32 v9; // eax
  struct CDesktopTree *v10; // [rsp+58h] [rbp+10h] BYREF

  v4 = 0LL;
  ReleaseInterface<IDXGIFactory7>((__int64 *)this + 13);
  if ( a2 )
  {
    v5 = *((_DWORD *)this + 524);
    if ( v5 )
    {
      v8 = (struct CComposition *)*((_QWORD *)this + 3);
      v10 = 0LL;
      v9 = CDesktopTree::Create(v8, a2, (struct _LUID)(v5 | 0xFFFFFFFE00000000uLL), &v10);
      v6 = v9;
      if ( v9 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v9, 0x102u, 0LL);
        goto LABEL_8;
      }
      v4 = v10;
    }
    else
    {
      *((_QWORD *)this + 13) = a2;
      (*((void (__fastcall **)(CVisual **))*a2 + 1))(a2);
    }
  }
  if ( v4 != *((struct CDesktopTree **)this + 12) )
  {
    CHolographicInteropTexture::ReleaseVisualTree(this);
    if ( v4 )
    {
      *(_QWORD *)detail::vector_facade<IMonitorTarget *,detail::buffer_impl<IMonitorTarget *,4,1,detail::liberal_expansion_policy>>::reserve_region(
                   (const void **)v4 + 306,
                   (__int64)(*((_QWORD *)v4 + 307) - *((_QWORD *)v4 + 306)) >> 3) = ((unsigned __int64)this + 72) & -(__int64)(this != 0LL);
      *((_BYTE *)v4 + 2628) = 1;
      *((_QWORD *)this + 12) = v4;
      (*(void (__fastcall **)(struct CDesktopTree *))(*(_QWORD *)v4 + 8LL))(v4);
    }
  }
  v6 = 0;
LABEL_8:
  ReleaseInterfaceNoNULL<IHolographicExclusivePresentData>((__int64)v4);
  return v6;
}
