/*
 * XREFs of ??$CreateProxy@VCColorTransformResourceProxy@@@CCompositor@@IEAAJPEAPEAVCColorTransformResourceProxy@@@Z
 * Callers:
 *     ?CreateColorTransformResourceProxy@CCompositor@@QEAAJPEAPEAVCColorTransformResourceProxy@@@Z
 * Callees:
 *     ??0CResourceProxy@@IEAA@XZ
 *     ?AddRef@CMILRefCountBase@@UEAAKXZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?Initialize@CColorTransformResourceProxy@@QEAAJPEAUIDwmChannel@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 */

__int64 __fastcall CCompositor::CreateProxy<CColorTransformResourceProxy>(__int64 a1, CResourceProxy **a2)
{
  CResourceProxy *v4; // rbx
  CColorTransformResourceProxy *v5; // rcx
  signed __int32 v6; // eax
  unsigned int v7; // edi

  *a2 = 0LL;
  v4 = (CResourceProxy *)DefaultHeap::AllocClear(0x18uLL);
  if ( v4 )
  {
    *(_OWORD *)v4 = 0LL;
    *((_QWORD *)v4 + 2) = 0LL;
    CResourceProxy::CResourceProxy(v4);
    *(_QWORD *)v4 = &CTransform3dGroupProxy::`vftable';
    CMILRefCountBase::AddRef(v4);
    v6 = CColorTransformResourceProxy::Initialize(v5, *(struct IDwmChannel **)(a1 + 24));
    v7 = v6;
    if ( v6 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v6, 0x6Fu, 0LL);
    }
    else
    {
      *a2 = v4;
      v7 = 0;
    }
  }
  else
  {
    v4 = 0LL;
    v7 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x8007000E, 0x6Du, 0LL);
  }
  if ( v4 )
  {
    CBaseObject::Release(v4);
  }
  return v7;
}
