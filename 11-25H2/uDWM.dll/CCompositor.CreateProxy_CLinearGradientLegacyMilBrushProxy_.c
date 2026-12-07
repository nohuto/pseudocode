/*
 * XREFs of ??$CreateProxy@VCLinearGradientLegacyMilBrushProxy@@@CCompositor@@IEAAJPEAPEAVCLinearGradientLegacyMilBrushProxy@@@Z
 * Callers:
 *     ?CreateLinearGradientLegacyMilBrushProxy@CCompositor@@QEAAJPEAPEAVCLinearGradientLegacyMilBrushProxy@@@Z
 * Callees:
 *     ??0CBaseTransformProxy@@QEAA@XZ
 *     ?AddRef@CMILRefCountBase@@UEAAKXZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?Initialize@CLinearGradientLegacyMilBrushProxy@@QEAAJPEAUIDwmChannel@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCompositor::CreateProxy<CLinearGradientLegacyMilBrushProxy>(__int64 a1, CBaseTransformProxy **a2)
{
  CBaseTransformProxy *v4; // rbx
  unsigned int v5; // edi
  CLinearGradientLegacyMilBrushProxy *v7; // rcx
  signed __int32 v8; // eax

  *a2 = 0LL;
  v4 = (CBaseTransformProxy *)DefaultHeap::AllocClear(0x18uLL);
  if ( v4 )
  {
    *(_OWORD *)v4 = 0LL;
    *((_QWORD *)v4 + 2) = 0LL;
    CBaseTransformProxy::CBaseTransformProxy(v4);
    *(_QWORD *)v4 = &CTransform3dGroupProxy::`vftable';
    CMILRefCountBase::AddRef(v4);
    v8 = CLinearGradientLegacyMilBrushProxy::Initialize(v7, *(struct IDwmChannel **)(a1 + 24));
    v5 = v8;
    if ( v8 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v8, 0x6Fu, 0LL);
    }
    else
    {
      *a2 = v4;
      v5 = 0;
    }
  }
  else
  {
    v4 = 0LL;
    v5 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x8007000E, 0x6Du, 0LL);
  }
  if ( v4 )
  {
    CBaseObject::Release(v4);
  }
  return v5;
}
