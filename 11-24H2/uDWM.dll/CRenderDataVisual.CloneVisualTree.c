/*
 * XREFs of ?CloneVisualTree@CRenderDataVisual@@UEAAJPEAPEAVCVisual@@W4CloneOptions@@@Z
 * Callers:
 *     ?InitializeVisualTreeClone@CContainerVisual@@QEAAJPEAV1@W4CloneOptions@@@Z
 * Callees:
 *     ?Create@CRenderDataVisual@@SAJPEAPEAV1@@Z
 *     ?InitializeVisualTreeClone@CRenderDataVisual@@IEAAJPEAV1@W4CloneOptions@@@Z
 *     ?InternalRelease@?$ComPtr@VCAtlasedImage@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CRenderDataVisual::CloneVisualTree(__int64 a1, CBaseObject **a2)
{
  int v4; // ebx
  __int64 v6; // rdx
  CBaseObject *v7; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  CBaseObject *v9; // [rsp+38h] [rbp+10h] BYREF

  v9 = 0LL;
  *a2 = 0LL;
  Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(&v9);
  v4 = CRenderDataVisual::Create(&v9);
  if ( v4 < 0 )
  {
    v6 = 162LL;
  }
  else
  {
    v4 = CRenderDataVisual::InitializeVisualTreeClone(a1, v9);
    if ( v4 >= 0 )
    {
      *a2 = v9;
      return 0LL;
    }
    v6 = 163LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v6,
    (__int64)"clientcore\\windows\\dwm\\udwm\\renderdatavisual.cpp",
    (const char *)(unsigned int)v4);
  v7 = v9;
  if ( v9 )
  {
    v9 = 0LL;
    CBaseObject::Release(v7);
  }
  return (unsigned int)v4;
}
