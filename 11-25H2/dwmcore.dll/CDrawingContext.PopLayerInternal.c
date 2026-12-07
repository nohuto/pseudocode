/*
 * XREFs of ?PopLayerInternal@CDrawingContext@@AEAAJW4LayerType@CLayer@@@Z
 * Callers:
 *     ?Draw@CGenericInk@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?EndFrame@CDrawingContext@@QEAAJXZ
 *     ?PopAllStacks@CDrawingContext@@AEAAXXZ
 *     ?RenderTargetDirty@COffScreenRenderTarget@@MEAAJPEAVCDrawingContext@@PEA_N@Z
 *     ?Update@CCachedTarget@CCachedVisualImage@@QEAAJAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@W4Enum@MilStretch@@AEBVRenderTargetInfo@@@Z
 * Callees:
 *     ??1CD2DLayer@@UEAA@XZ
 *     ?Free@?$CThreadLocalObjectCache@VCD2DLayer@@V1@@@SAXPEAX@Z
 *     ?GetType@CResampleLayer@@UEBA?AW4LayerType@CLayer@@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RestoreState@CD2DLayer@@UEAAJPEAVCDrawingContext@@@Z
 *     ?RestoreState@CExternalLayer@@EEAAJPEAVCDrawingContext@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDrawingContext::PopLayerInternal(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int32 v3; // esi
  __int64 v4; // rdx
  CD2DLayer *v6; // rbx
  __int64 v7; // rdx
  CD2DLayer *v8; // rcx
  __int64 v9; // rax
  void *(__fastcall *v10)(CD2DLayer *__hidden, unsigned int); // rax
  __int64 (__fastcall *v12)(CD2DLayer *, __int64); // rax
  signed __int32 v13; // eax
  __int64 (*v14)(__int64); // rax
  int v15; // eax

  v3 = 0;
  v4 = (unsigned int)(*(_DWORD *)(a1 + 384) - 1);
  v6 = *(CD2DLayer **)(*(_QWORD *)(a1 + 360) + 8 * v4);
  *(_DWORD *)(a1 + 384) = v4;
  v7 = *(_QWORD *)(a1 + 752);
  if ( v7 == *(_QWORD *)(a1 + 744) || !*(_QWORD *)(v7 - 176) )
  {
    v8 = 0LL;
  }
  else
  {
    v8 = *(CD2DLayer **)(*(_QWORD *)(a1 + 2696) - 16LL);
  }
  if ( v6 == v8 )
  {
    v9 = *(_QWORD *)(a1 + 2696);
    if ( *(_QWORD *)(v9 - 16) )
    {
      --*(_QWORD *)(v7 - 160);
    }
    *(_QWORD *)(v9 - 16) = 0LL;
  }
  else
  {
    v12 = *(__int64 (__fastcall **)(CD2DLayer *, __int64))(*(_QWORD *)v6 + 32LL);
    if ( (char *)v12 == (char *)CD2DLayer::RestoreState )
    {
      v13 = CD2DLayer::RestoreState(v6, (struct CDrawingContext *)a1, a3);
    }
    else if ( (char *)v12 == (char *)CExternalLayer::RestoreState )
    {
      v13 = CExternalLayer::RestoreState((__m128 *)v6, (__m128 *)a1, a3);
    }
    else
    {
      v13 = v12(v6, a1);
    }
    v3 = v13;
    if ( v13 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v13, 0x113Eu, 0LL);
    }
    else
    {
      v14 = *(__int64 (**)(__int64))(*(_QWORD *)v6 + 8LL);
      if ( (char *)v14 != (char *)&COffScreenRenderingLayer::GetType )
      {
        v15 = v14 == CResampleLayer::GetType
            ? CResampleLayer::GetType((__int64)v6)
            : ((__int64 (__fastcall *)(CD2DLayer *))v14)(v6);
        if ( v15 == 1 )
        {
          *(_BYTE *)(a1 + 8065) = 1;
        }
      }
    }
  }
  if ( v6 )
  {
    v10 = **(void *(__fastcall ***)(CD2DLayer *__hidden, unsigned int))v6;
    if ( v10 == CD2DLayer::`scalar deleting destructor' )
    {
      CD2DLayer::~CD2DLayer(v6);
      CThreadLocalObjectCache<CD2DLayer,CD2DLayer>::Free(v6);
    }
    else
    {
      v10(v6, 1u);
    }
  }
  return v3;
}
