/*
 * XREFs of ?GetPhysicalMinSize@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@UEAA?AUtagSIZE@@XZ @ 0x1805AE870
 * Callers:
 *     <none>
 * Callees:
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x18005DBD0 (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     ??1ValueRef@@QEAA@XZ @ 0x18005E148 (--1ValueRef@@QEAA@XZ.c)
 *     ??$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z @ 0x1801A2A68 (--$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
struct tagSIZE __fastcall Microsoft::Windows::FileExplorer::Banners::BannerKFM::GetPhysicalMinSize(
        Microsoft::Windows::FileExplorer::Banners::BannerKFM *this,
        _DWORD *a2)
{
  int v4; // esi
  int v5; // r14d
  __int64 *v6; // rdi
  unsigned __int16 v7; // ax
  DirectUI::Element *Descendent; // rax
  const struct tagSIZE *MinSize; // rax
  LONG cy; // ebx
  struct DirectUI::Element *Root; // rax
  __int64 v12; // rax
  HWND v13; // rax
  struct DirectUI::Element *v14; // rax
  __int64 v15; // rax
  HWND v16; // rax
  int v18[2]; // [rsp+20h] [rbp-40h] BYREF
  _QWORD v19[6]; // [rsp+28h] [rbp-38h] BYREF
  __int64 v20; // [rsp+58h] [rbp-8h] BYREF

  v4 = 0;
  v5 = 0;
  v19[0] = L"BannerLogo";
  v19[1] = L"BannerGlyph";
  v19[2] = L"BannerDescription";
  v19[3] = L"BannerButton1";
  v19[4] = L"BannerButton2";
  v19[5] = L"eltCloseBannerButton";
  v6 = v19;
  do
  {
    v7 = StrToID(*v6);
    Descendent = DirectUI::Element::FindDescendent(this, v7);
    if ( Descendent )
    {
      *(_QWORD *)v18 = 0LL;
      MinSize = DirectUI::Element::GetMinSize(Descendent, (struct DirectUI::Value **)v18);
      v5 += MinSize->cx;
      cy = MinSize->cy;
      ValueRef::~ValueRef((DirectUI::Value **)v18);
      if ( cy <= v4 )
        cy = v4;
      v4 = cy;
    }
    ++v6;
  }
  while ( v6 != &v20 );
  Root = DirectUI::Element::GetRoot(this);
  v12 = element_cast<DirectUI::HWNDElement>((__int64)Root);
  v18[0] = v5;
  v13 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 360LL))(v12);
  SHLogicalToPhysicalDPI(v13, v18, 0LL);
  *a2 = v18[0];
  v14 = DirectUI::Element::GetRoot(this);
  v15 = element_cast<DirectUI::HWNDElement>((__int64)v14);
  v18[0] = v4;
  v16 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 360LL))(v15);
  SHLogicalToPhysicalDPI(v16, v18, 0LL);
  a2[1] = v18[0];
  return (struct tagSIZE)a2;
}
