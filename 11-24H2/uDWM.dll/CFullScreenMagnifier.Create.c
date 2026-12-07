/*
 * XREFs of ?Create@CFullScreenMagnifier@@SAJPEAVCVisual@@PEAPEAV1@@Z
 * Callers:
 *     ?Initialize@CMagnifierControl@@AEAAJXZ
 * Callees:
 *     ??0CFullScreenMagnifier@@AEAA@PEAVCVisual@@@Z
 *     ?AddRef@CMILRefCountBase@@UEAAKXZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?Initialize@CFullScreenMagnifier@@AEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 */

__int64 __fastcall CFullScreenMagnifier::Create(struct CVisual *a1, struct CFullScreenMagnifier **a2)
{
  CFullScreenMagnifier *v4; // rax
  CFullScreenMagnifier *v5; // rax
  struct CFullScreenMagnifier *v6; // rbx
  signed __int32 v7; // eax
  unsigned int v8; // edi

  v4 = (CFullScreenMagnifier *)DefaultHeap::AllocClear(0x100uLL);
  if ( v4 && (v5 = CFullScreenMagnifier::CFullScreenMagnifier(v4, a1), (v6 = v5) != 0LL) )
  {
    v7 = CFullScreenMagnifier::Initialize(v5);
    v8 = v7;
    if ( v7 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v7, 0x5Au, 0LL);
    }
    else
    {
      *a2 = v6;
      CMILRefCountBase::AddRef(v6);
    }
    CBaseObject::Release(v6);
  }
  else
  {
    v8 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x8007000E, 0x58u, 0LL);
  }
  return v8;
}
