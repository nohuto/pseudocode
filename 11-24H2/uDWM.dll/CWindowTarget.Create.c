/*
 * XREFs of ?Create@CWindowTarget@@KAJPEAVCVisualProxy@@PEAPEAV1@@Z
 * Callers:
 *     ?CloneVisualTree@CWindowTarget@@UEAAJPEAPEAVCVisual@@W4CloneOptions@@@Z
 * Callees:
 *     ??$?8VCWindowTarget@@@WRL@Microsoft@@YA_N$$TAEBV?$ComPtr@VCWindowTarget@@@01@@Z
 *     ??0CWindowTarget@@IEAA@XZ
 *     ?AddRef@CMILRefCountBase@@UEAAKXZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?Attach@?$ComPtr@VCWindowTarget@@@WRL@Microsoft@@QEAAXPEAVCWindowTarget@@@Z
 *     ?InternalRelease@?$ComPtr@VCAtlasedImage@@@WRL@Microsoft@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWindowTarget::Create(struct CVisualProxy *this, struct CWindowTarget **a2)
{
  unsigned int v4; // edi
  CWindowTarget *v5; // rax
  CWindowTarget *v6; // rsi
  __int64 v7; // rcx
  struct CWindowTarget *v8; // rdx
  CBaseObject *v10; // [rsp+60h] [rbp+18h] BYREF
  CWindowTarget *v11; // [rsp+68h] [rbp+20h]

  v4 = 0;
  v10 = 0LL;
  v5 = (CWindowTarget *)DefaultHeap::AllocClear(0x90uLL);
  v6 = v5;
  v11 = v5;
  if ( v5 )
  {
    memset_0(v5, 0, 0x90uLL);
    v5 = CWindowTarget::CWindowTarget(v6);
  }
  Microsoft::WRL::ComPtr<CWindowTarget>::Attach(&v10, v5);
  if ( Microsoft::WRL::operator==<CWindowTarget>(v7, &v10) )
  {
    v4 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x8007000E, 0x18u, 0LL);
  }
  else
  {
    v8 = v10;
    *((_QWORD *)v10 + 2) = this;
    if ( this )
    {
      CMILRefCountBase::AddRef(this);
    }
    v10 = 0LL;
    *a2 = v8;
  }
  Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(&v10);
  return v4;
}
