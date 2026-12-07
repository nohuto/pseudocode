/*
 * XREFs of ?Create@CMagnifierControl@@SAJPEAVCVisual@@0PEAPEAV1@@Z
 * Callers:
 *     ?CreateRootVisualForDesktop@CWindowList@@AEAAJPEAUCDesktop@@@Z
 * Callees:
 *     ??0CMagnifierControl@@AEAA@PEAVCVisual@@0@Z
 *     ?AddRef@CMILRefCountBase@@UEAAKXZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?Initialize@CMagnifierControl@@AEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CMagnifierControl::Create(struct CVisual *a1, struct CVisual *a2, struct CMagnifierControl **a3)
{
  CMagnifierControl *v6; // rax
  CMagnifierControl *v7; // rbx
  unsigned int v8; // edi
  signed __int32 v10; // eax

  v6 = (CMagnifierControl *)DefaultHeap::AllocClear(0x100uLL);
  if ( v6 )
  {
    v7 = CMagnifierControl::CMagnifierControl(v6, a1, a2);
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v10 = CMagnifierControl::Initialize(v7);
    v8 = v10;
    if ( v10 >= 0 )
    {
      *a3 = v7;
      CMILRefCountBase::AddRef(v7);
    }
    else
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v10, 0x66u, 0LL);
    }
    CBaseObject::Release(v7);
  }
  else
  {
    v8 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x8007000E, 0x64u, 0LL);
  }
  return v8;
}
