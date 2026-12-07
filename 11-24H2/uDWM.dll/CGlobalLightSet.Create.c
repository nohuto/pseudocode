/*
 * XREFs of ?Create@CGlobalLightSet@@SAJ_KPEAPEAV1@@Z
 * Callers:
 *     ?GetGlobalLightSetForDesktop@CWindowList@@QEAAPEAVCGlobalLightSet@@_K@Z
 * Callees:
 *     ??$?8VCCachedBorderBrush@CWindowBorder@@@std@@YA_NAEBV?$shared_ptr@VCCachedBorderBrush@CWindowBorder@@@0@$$T@Z
 *     ??0CGlobalLightSet@@AEAA@_K@Z
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?Initialize@CGlobalLightSet@@AEAAJXZ
 *     ?InternalRelease@?$ComPtr@VCAtlasedImage@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CGlobalLightSet::Create(__int64 a1, struct CGlobalLightSet **a2)
{
  CBaseObject *v4; // rax
  unsigned int v5; // ebx
  CBaseObject *v6; // rdi
  int v7; // esi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  CBaseObject *v10; // [rsp+40h] [rbp+18h] BYREF

  v4 = (CBaseObject *)DefaultHeap::AllocClear(0x88uLL);
  v10 = v4;
  v5 = 0;
  if ( v4 )
  {
    v6 = CGlobalLightSet::CGlobalLightSet(v4, a1);
  }
  else
  {
    v6 = 0LL;
  }
  v10 = v6;
  if ( std::operator==<CWindowBorder::CCachedBorderBrush>(&v10) )
  {
    v5 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      38LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\globallightset.cpp",
      (const char *)0x8007000ELL);
LABEL_11:
    Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(&v10);
    return v5;
  }
  v7 = CGlobalLightSet::Initialize((CBaseObject **)v6);
  if ( v7 >= 0 )
  {
    v10 = 0LL;
    *a2 = v6;
    goto LABEL_11;
  }
  if ( v6 )
  {
    CBaseObject::Release(v6);
  }
  return (unsigned int)v7;
}
