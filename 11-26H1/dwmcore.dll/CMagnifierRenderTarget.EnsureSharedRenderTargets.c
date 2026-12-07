/*
 * XREFs of ?EnsureSharedRenderTargets@CMagnifierRenderTarget@@AEAAJXZ
 * Callers:
 *     ?EnsureRenderTargets@CMagnifierRenderTarget@@MEAAJXZ
 * Callees:
 *     ??$ReleaseInterfaceNoNULL@UID2D1Ink@@@@YAXPEAUID2D1Ink@@@Z
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OpenSharedSurfaceRenderTarget@CMagnifierRenderTarget@@AEAAJPEAXU_LUID@@PEAUHMONITOR__@@PEAPEAVIRenderTargetBitmap@@@Z
 *     ?SetFullDirty@?$CTargetDirtyBase@$07@@QEAAXXZ
 *     ?TranslateDXGIorD3DErrorInContext@@YA_NJW4Enum@DXGIFunctionContext@@PEAJ@Z
 */

__int64 __fastcall CMagnifierRenderTarget::EnsureSharedRenderTargets(CMagnifierRenderTarget *this)
{
  DWORD v1; // ebx
  signed __int32 v2; // edi
  unsigned int i; // r14d
  signed __int32 v5; // eax
  unsigned int v6; // eax
  unsigned int v7; // r8d
  unsigned int v8; // eax
  DWORD v10; // [rsp+50h] [rbp+20h] BYREF
  struct IRenderTargetBitmap *v11; // [rsp+58h] [rbp+28h] BYREF

  v1 = 0;
  v2 = 0;
  v10 = 0;
  v11 = 0LL;
  if ( *((_DWORD *)this + 592) )
  {
    for ( i = 0; i < *((_DWORD *)this + 592); ++i )
    {
      v5 = CMagnifierRenderTarget::OpenSharedSurfaceRenderTarget(
             this,
             *((_QWORD *)this + 4 * i + 298),
             *(struct _LUID *)((char *)this + 32 * i + 2392),
             *((HMONITOR *)this + 4 * i + 300),
             &v11);
      v10 = v5;
      v1 = v5;
      if ( v5 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, &dword_18038A0C8, 2u, v5, 0x15Du, 0LL);
        v2 = v1;
        goto LABEL_15;
      }
      v6 = *((_DWORD *)this + 574);
      v7 = v6 + 1;
      if ( v6 + 1 < v6 )
      {
        v1 = -2147024362;
        v8 = 183;
        v2 = -2147024362;
        goto LABEL_12;
      }
      v2 = 0;
      if ( v7 > *((_DWORD *)this + 573) )
      {
        v2 = DynArrayImpl<0>::AddMultipleAndSet((__int64)this + 2272, 8u, 1, &v11);
        v1 = v2;
        if ( v2 < 0 )
        {
          v8 = 194;
LABEL_12:
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v1, v8, 0LL);
          v10 = v1;
          MilInstrumentationCheckHR_MaybeFailFast(20, &dword_18038A0C8, 2u, v2, 0x160u, 0LL);
          goto LABEL_15;
        }
      }
      else
      {
        *(_QWORD *)(*((_QWORD *)this + 284) + 8LL * v6) = v11;
        *((_DWORD *)this + 574) = v7;
      }
      v1 = v2;
      v11 = 0LL;
      v10 = v2;
    }
    CTargetDirtyBase<8>::SetFullDirty((__int64)this + 408);
  }
LABEL_15:
  ReleaseInterfaceNoNULL<ID2D1Ink>((__int64)v11);
  if ( v2 < 0 )
  {
    TranslateDXGIorD3DErrorInContext(v1, 7, &v10);
    return v10;
  }
  return v1;
}
