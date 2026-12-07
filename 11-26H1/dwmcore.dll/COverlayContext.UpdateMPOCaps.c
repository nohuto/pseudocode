/*
 * XREFs of ?UpdateMPOCaps@COverlayContext@@QEAAJXZ
 * Callers:
 *     ?EnsureSwapChain@CLegacyStereoRenderTarget@@MEAAJXZ
 *     ?UpdateMPOCaps@CDDisplayRenderTarget@@UEAAJXZ
 *     ?UpdateMPOCaps@CLegacyRenderTarget@@UEAAJXZ
 * Callees:
 *     ??1CKMAdapterHandle@@QEAA@XZ
 *     ?AnyDesktopPlaneScaling@COverlayContext@@QEBA_NXZ
 *     ?ClearHardwareCursor@COverlayContext@@IEAAXXZ
 *     ?DisableIndependentFlip@CDirectFlipInfo@@QEAAJXZ
 *     ?EnsureIndependentFlipState@COverlayContext@@IEAAJPEAVOverlayPlaneInfo@1@_N@Z
 *     ?GetCurrentFrameId@@YA_KXZ
 *     ?Initialize@CKMAdapterHandle@@QEAAJU_LUID@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0qq_EventWriteTransfer
 */

__int64 __fastcall COverlayContext::UpdateMPOCaps(COverlayContext *this)
{
  CDirectFlipInfo *v2; // rcx
  struct COverlayContext::OverlayPlaneInfo *v3; // rbx
  struct COverlayContext::OverlayPlaneInfo *v4; // rdi
  __int64 v5; // rcx
  __int64 v6; // rbx
  signed __int32 v7; // eax
  unsigned __int32 v8; // edi
  bool v9; // cc
  __int64 v10; // rax
  __int64 (__fastcall *v11)(__int64, __int64 *); // rax
  struct _LUID *v12; // rax
  bool v13; // al
  _DWORD v15[2]; // [rsp+30h] [rbp-20h] BYREF
  __int64 *v16; // [rsp+38h] [rbp-18h]
  __int64 v17; // [rsp+40h] [rbp-10h]
  int v18; // [rsp+70h] [rbp+20h] BYREF
  __int64 v19; // [rsp+78h] [rbp+28h] BYREF

  v2 = (CDirectFlipInfo *)*((_QWORD *)this + 2426);
  if ( v2 )
  {
    CDirectFlipInfo::DisableIndependentFlip(v2);
  }
  v3 = (struct COverlayContext::OverlayPlaneInfo *)*((_QWORD *)this + 1586);
  v4 = (struct COverlayContext::OverlayPlaneInfo *)*((_QWORD *)this + 1587);
  while ( v3 != v4 )
  {
    COverlayContext::EnsureIndependentFlipState(this, v3, 0);
    v3 = (struct COverlayContext::OverlayPlaneInfo *)((char *)v3 + 392);
  }
  if ( !CDeviceManager::s_bXbox )
  {
    *((_QWORD *)this + 2428) = GetCurrentFrameId();
  }
  v5 = *((_QWORD *)this + 7);
  *((_BYTE *)this + 19478) = 1;
  v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 280LL))(v5);
  v7 = (*(__int64 (__fastcall **)(__int64, COverlayContext *))(*(_QWORD *)v6 + 360LL))(v6, this);
  v8 = v7;
  if ( v7 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v7, 0x787u, 0LL);
  }
  else
  {
    v9 = *((_DWORD *)this + 4854) < 2100;
    *(_WORD *)((char *)this + 45) = 256;
    v10 = *(_QWORD *)v6;
    if ( v9 )
    {
      if ( *(_DWORD *)((*(__int64 (__fastcall **)(__int64))(v10 + 40))(v6) + 904) == 4098 )
      {
        *(_WORD *)((char *)this + 45) = 1;
      }
    }
    else
    {
      v11 = *(__int64 (__fastcall **)(__int64, __int64 *))(v10 + 232);
      v18 = 0;
      v12 = (struct _LUID *)v11(v6, &v19);
      if ( (int)CKMAdapterHandle::Initialize((CKMAdapterHandle *)&v18, *v12) >= 0 )
      {
        v15[0] = v18;
        v16 = &v19;
        v19 = 0LL;
        v17 = 8LL;
        v15[1] = 74;
        if ( (int)D3DKMTQueryAdapterInfo((__int64)v15) >= 0 )
        {
          v13 = (v19 & 4) == 0;
          *((_BYTE *)this + 45) = (v19 & 2) != 0;
          *((_BYTE *)this + 46) = v13;
        }
      }
      CKMAdapterHandle::~CKMAdapterHandle((CKMAdapterHandle *)&v18);
    }
    if ( CCommonRegistryData::m_dwOverlayTestMode == 5 )
    {
      *(_QWORD *)this = 1LL;
      *((_DWORD *)this + 2) = 0;
    }
    if ( *((_QWORD *)this + 1587) != *((_QWORD *)this + 1586) || COverlayContext::AnyDesktopPlaneScaling(this) )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(*((_QWORD *)this + 7) + 8LL) + 48LL))(*((_QWORD *)this + 7) + 8LL);
    }
    COverlayContext::ClearHardwareCursor(this);
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x200) != 0 )
    {
      McTemplateU0qq_EventWriteTransfer(
        &Microsoft_Windows_Dwm_Core_Provider_Context,
        &EVTDESC_OVERLAY_GETCAPS,
        *(unsigned int *)this,
        *((_DWORD *)this + 3));
    }
  }
  return v8;
}
