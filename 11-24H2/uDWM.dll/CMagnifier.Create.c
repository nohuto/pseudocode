/*
 * XREFs of ?Create@CMagnifier@@SAJPEAUHWND__@@HPEAVCVisual@@PEAPEAV1@@Z
 * Callers:
 *     ?OnMagnifierCreate@CMagnifierControl@@AEAAJPEAUHWND__@@H@Z
 * Callees:
 *     ??0CMagnifier@@AEAA@PEAUHWND__@@HPEAVCVisual@@@Z
 *     ?AddRef@CMILRefCountBase@@UEAAKXZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?Initialize@CMagnifier@@AEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 */

__int64 __fastcall CMagnifier::Create(HWND a1, unsigned int a2, struct CVisual *a3, struct CMagnifier **a4)
{
  CMagnifier *v8; // rax
  CBaseObject **v9; // rax
  struct CMagnifier *v10; // rdi
  signed __int32 v11; // eax
  unsigned int v12; // ebx

  v8 = (CMagnifier *)DefaultHeap::AllocClear(0x178uLL);
  if ( v8 && (v9 = (CBaseObject **)CMagnifier::CMagnifier(v8, a1, a2, a3), (v10 = (struct CMagnifier *)v9) != 0LL) )
  {
    v11 = CMagnifier::Initialize(v9);
    v12 = v11;
    if ( v11 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v11, 0x5Du, 0LL);
    }
    else
    {
      *a4 = v10;
      CMILRefCountBase::AddRef(v10);
    }
    CBaseObject::Release(v10);
  }
  else
  {
    v12 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x8007000E, 0x5Bu, 0LL);
  }
  return v12;
}
