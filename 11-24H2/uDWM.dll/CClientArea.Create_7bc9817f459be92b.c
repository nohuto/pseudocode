/*
 * XREFs of ?Create@CClientArea@@SAJPEAVCWindowData@@PEAPEAV1@@Z
 * Callers:
 *     ?EnsureClientAreaNode@CTopLevelWindow@@QEAAJXZ
 * Callees:
 *     ?Create@CClientArea@@KAJPEAVCVisualProxy@@PEAPEAV1@@Z
 *     ?InternalRelease@?$ComPtr@VCAtlasedImage@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CClientArea::Create(struct CVisualProxy **a1, struct CClientArea **a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  CBaseObject *v7; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct CClientArea *v9; // [rsp+30h] [rbp+8h] BYREF

  v9 = 0LL;
  Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(&v9);
  v4 = CClientArea::Create(a1[18], &v9);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      61LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\clientarea.cpp",
      (const char *)(unsigned int)v4);
    v7 = v9;
    if ( v9 )
    {
      v9 = 0LL;
      CBaseObject::Release(v7);
    }
    return v5;
  }
  else
  {
    *((_QWORD *)v9 + 18) = a1;
    *a2 = v9;
    return 0LL;
  }
}
