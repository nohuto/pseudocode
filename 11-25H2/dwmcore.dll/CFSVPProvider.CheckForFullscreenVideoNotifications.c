/*
 * XREFs of ?CheckForFullscreenVideoNotifications@CFSVPProvider@@QEAAXXZ
 * Callers:
 *     ?RenderAndPresent@CDDisplayRenderTarget@@UEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ?FindMajorityScreenContent@COverlayContext@@QEBAPEAVCCompositionSurfaceInfo@@W4BufferContentType@@@Z
 *     ?GetOverlayContext@CDDisplayRenderTarget@@UEBAPEAVCOverlayContext@@XZ
 *     ?IsHDR@CGlobalCompositionSurfaceInfo@@UEBA_NXZ
 *     ?IsPrimaryMonitor@CDDisplayRenderTarget@@UEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RequestThreadpoolWork@CFSVPProvider@@AEAAJXZ
 *     ?SignalSEB@CFSVPProvider@@AEAAX_N0@Z
 *     ?SignalSEBWorker@CFSVPProvider@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     PubSebRegisterRpc
 */

void __fastcall CFSVPProvider::CheckForFullscreenVideoNotifications(CFSVPProvider *this, __int64 a2, __int64 a3)
{
  CDDisplayRenderTarget *v4; // rcx
  CGlobalCompositionSurfaceInfo *MajorityScreenContent; // rdi
  __int64 (*v6)(void); // rax
  char IsPrimaryMonitor; // al
  __int64 (*v8)(void); // rax
  struct COverlayContext *OverlayContext; // rax
  char (__fastcall *v10)(CGlobalCompositionSurfaceInfo *); // rax
  char IsHDR; // al
  signed __int32 v12; // eax
  signed __int32 v13; // eax

  v4 = *(CDDisplayRenderTarget **)this;
  MajorityScreenContent = 0LL;
  v6 = *(__int64 (**)(void))(*(_QWORD *)v4 + 32LL);
  if ( (char *)v6 == (char *)CDDisplayRenderTarget::IsPrimaryMonitor )
  {
    IsPrimaryMonitor = CDDisplayRenderTarget::IsPrimaryMonitor(v4, (__int64)CDDisplayRenderTarget::IsPrimaryMonitor, a3);
  }
  else
  {
    IsPrimaryMonitor = v6();
  }
  if ( IsPrimaryMonitor
    && *(_QWORD *)(*((_QWORD *)g_pComposition + 82) + 32LL) - *(_QWORD *)(*((_QWORD *)g_pComposition + 82) + 24LL) == 8LL )
  {
    v8 = *(__int64 (**)(void))(**(_QWORD **)this + 72LL);
    if ( (char *)v8 == (char *)CDDisplayRenderTarget::GetOverlayContext )
    {
      OverlayContext = CDDisplayRenderTarget::GetOverlayContext(*(CDDisplayRenderTarget **)this);
    }
    else
    {
      OverlayContext = (struct COverlayContext *)v8();
    }
    MajorityScreenContent = (CGlobalCompositionSurfaceInfo *)COverlayContext::FindMajorityScreenContent(OverlayContext);
  }
  if ( *((_QWORD *)this + 1)
    || (v12 = PubSebRegisterRpc(WNF_SEB_FULL_SCREEN_VIDEO_PLAYBACK, (struct _SEB_RPC_PUBLISH_DATA **)this + 1), v12 >= 0) )
  {
    if ( *((_QWORD *)this + 2)
      || (v13 = PubSebRegisterRpc(WNF_SEB_FULL_SCREEN_HDR_VIDEO_PLAYBACK, (struct _SEB_RPC_PUBLISH_DATA **)this + 2),
          v13 >= 0) )
    {
      if ( MajorityScreenContent )
      {
        v10 = *(char (__fastcall **)(CGlobalCompositionSurfaceInfo *))(*(_QWORD *)MajorityScreenContent + 448LL);
        if ( v10 == CGlobalCompositionSurfaceInfo::IsHDR )
        {
          IsHDR = CGlobalCompositionSurfaceInfo::IsHDR(MajorityScreenContent);
        }
        else
        {
          IsHDR = v10(MajorityScreenContent);
        }
        CFSVPProvider::SignalSEB(this, 1, IsHDR);
      }
      else
      {
        EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
        *(_WORD *)((char *)this + 73) = 0;
        if ( (*((_BYTE *)this + 75) || *((_BYTE *)this + 76)) && (int)CFSVPProvider::RequestThreadpoolWork(this) < 0 )
        {
          CFSVPProvider::SignalSEBWorker(this);
        }
        if ( this != (CFSVPProvider *)-32LL )
        {
          LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
        }
      }
    }
    else
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, &dword_1803D6DF8, 2u, v13, 0xB8u, 0LL);
    }
  }
  else
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, &dword_1803D6DF8, 2u, v12, 0xB2u, 0LL);
  }
}
