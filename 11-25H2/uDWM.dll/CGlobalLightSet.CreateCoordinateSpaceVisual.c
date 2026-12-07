/*
 * XREFs of ?CreateCoordinateSpaceVisual@CGlobalLightSet@@AEAAJXZ
 * Callers:
 *     ?Initialize@CGlobalLightSet@@AEAAJXZ
 * Callees:
 *     ?AddChild@CContainerVisual@@QEAAJPEAVCVisual@@_N@Z
 *     ?Create@CContainerVisual@@SAJPEAPEAV1@@Z
 *     ?InsertInteropVisualIntoTree@CGlobalLightSet@@AEAAJXZ
 *     ?InternalRelease@?$ComPtr@VCAtlasedImage@@@WRL@Microsoft@@IEAAKXZ
 *     ?PositionCoordinateSpaceVisual@CGlobalLightSet@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CGlobalLightSet::CreateCoordinateSpaceVisual(CBaseObject **this)
{
  CBaseObject ***v1; // r14
  int inserted; // ebx
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (CBaseObject ***)(this + 12);
  Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(this + 12);
  inserted = CContainerVisual::Create(v1);
  if ( inserted < 0 )
  {
    v5 = 174LL;
  }
  else
  {
    Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(this + 13);
    inserted = CContainerVisual::Create((CBaseObject ***)this + 13);
    if ( inserted < 0 )
    {
      v5 = 177LL;
    }
    else
    {
      inserted = CContainerVisual::AddChild((CContainerVisual *)*v1, (CMILRefCountBase ***)this[13]);
      if ( inserted < 0 )
      {
        v5 = 180LL;
      }
      else
      {
        inserted = CGlobalLightSet::PositionCoordinateSpaceVisual((CGlobalLightSet *)this);
        if ( inserted < 0 )
        {
          v5 = 183LL;
        }
        else
        {
          inserted = CGlobalLightSet::InsertInteropVisualIntoTree((CGlobalLightSet *)this);
          if ( inserted >= 0 )
          {
            return 0LL;
          }
          v5 = 186LL;
        }
      }
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v5,
    (__int64)"clientcore\\windows\\dwm\\udwm\\globallightset.cpp",
    (const char *)(unsigned int)inserted);
  return (unsigned int)inserted;
}
