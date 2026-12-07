/*
 * XREFs of ?RemoveInteropVisualFromTree@CGlobalLightSet@@AEAAXXZ
 * Callers:
 *     ??1CGlobalLightSet@@EEAA@XZ
 * Callees:
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AddRef@CMILRefCountBase@@UEAAKXZ
 *     ?InsertChildAfter@CContainerVisual@@QEAAJPEAVCVisual@@0@Z
 *     ?InternalRelease@?$ComPtr@VCAtlasedImage@@@WRL@Microsoft@@IEAAKXZ
 *     ?Remove@VisualCollection@@QEAAJPEAVCVisual@@@Z
 *     ?RemoveChild@CContainerVisual@@QEAAJPEAVCVisual@@@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall CGlobalLightSet::RemoveInteropVisualFromTree(CGlobalLightSet *this)
{
  CContainerVisual *v2; // r14
  __int64 v3; // rsi
  unsigned int v4; // edi
  CBaseObject *v5; // rbx
  int v6; // eax
  int inserted; // eax
  int v8; // eax
  int v9; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  CBaseObject *v11; // [rsp+40h] [rbp+8h] BYREF

  v2 = *(CContainerVisual **)(*((_QWORD *)this + 12) + 24LL);
  if ( v2 )
  {
    v3 = *((_QWORD *)this + 13);
    v4 = *(_DWORD *)(v3 + 176);
    while ( (--v4 & 0x80000000) == 0 )
    {
      v5 = *(CBaseObject **)(*(_QWORD *)(v3 + 152) + 8LL * v4);
      v11 = v5;
      if ( v5 )
      {
        CMILRefCountBase::AddRef(v5);
      }
      v6 = VisualCollection::Remove((VisualCollection *)(v3 + 144), (struct CVisualProxy **)v5);
      if ( v6 < 0 )
      {
        wil::details::in1diag3::_FailFast_Hr(
          retaddr,
          123LL,
          (__int64)"clientcore\\windows\\dwm\\udwm\\globallightset.cpp",
          (const char *)(unsigned int)v6,
          v9);
      }
      inserted = CContainerVisual::InsertChildAfter(v2, (CMILRefCountBase ***)v5, *((CMILRefCountBase ****)this + 12));
      if ( inserted < 0 )
      {
        wil::details::in1diag3::_FailFast_Hr(
          retaddr,
          124LL,
          (__int64)"clientcore\\windows\\dwm\\udwm\\globallightset.cpp",
          (const char *)(unsigned int)inserted,
          v9);
      }
      Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(&v11);
    }
    v8 = CContainerVisual::RemoveChild(v2, *((struct CVisualProxy ***)this + 12));
    if ( v8 < 0 )
    {
      wil::details::in1diag3::_FailFast_Hr(
        retaddr,
        134LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\globallightset.cpp",
        (const char *)(unsigned int)v8,
        v9);
    }
  }
}
