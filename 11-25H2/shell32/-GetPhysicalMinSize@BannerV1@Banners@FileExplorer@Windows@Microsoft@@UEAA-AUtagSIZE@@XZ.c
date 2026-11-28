/*
 * XREFs of ?GetPhysicalMinSize@BannerV1@Banners@FileExplorer@Windows@Microsoft@@UEAA?AUtagSIZE@@XZ @ 0x1801A28A0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x18005DBD0 (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     ??1ValueRef@@QEAA@XZ @ 0x18005E148 (--1ValueRef@@QEAA@XZ.c)
 *     ??$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z @ 0x1801A2A68 (--$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
struct tagSIZE __fastcall Microsoft::Windows::FileExplorer::Banners::BannerV1::GetPhysicalMinSize(
        Microsoft::Windows::FileExplorer::Banners::BannerV1 *this,
        _DWORD *a2)
{
  int Int; // esi
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Value *Value; // rbx
  unsigned __int16 v8; // ax
  DirectUI::Element *v9; // rax
  struct DirectUI::Element *Root; // rax
  __int64 v11; // rax
  HWND v12; // rax
  struct DirectUI::Element *v13; // rax
  __int64 v14; // rax
  HWND v15; // rax
  int v17[2]; // [rsp+20h] [rbp-28h] BYREF

  Int = 0;
  v5 = StrToID(L"BannerTitle");
  Descendent = DirectUI::Element::FindDescendent(this, v5);
  if ( Descendent )
  {
    Value = DirectUI::Element::GetValue(
              Descendent,
              (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::WidthProp,
              2,
              0LL);
    *(_QWORD *)v17 = Value;
    Int = DirectUI::Value::GetInt(Value);
    if ( Value )
      DirectUI::Value::Release(Value);
  }
  if ( *((_BYTE *)this + 256) )
  {
    v8 = StrToID(L"BannerLogo");
    v9 = DirectUI::Element::FindDescendent(this, v8);
    if ( v9 )
    {
      *(_QWORD *)v17 = DirectUI::Element::GetValue(
                         v9,
                         (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::PaddingProp,
                         2,
                         0LL);
      Int += DirectUI::Value::GetRect(*(DirectUI::Value **)v17)->left;
      ValueRef::~ValueRef((DirectUI::Value **)v17);
    }
    v17[0] = 58;
    Root = DirectUI::Element::GetRoot(this);
    v11 = element_cast<DirectUI::HWNDElement>(Root);
    v12 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 360LL))(v11);
    SHLogicalToPhysicalDPI(v12, v17, 0LL);
    Int += v17[0];
  }
  *a2 = Int;
  v17[0] = 132;
  v13 = DirectUI::Element::GetRoot(this);
  v14 = element_cast<DirectUI::HWNDElement>(v13);
  v15 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 360LL))(v14);
  SHLogicalToPhysicalDPI(v15, v17, 0LL);
  a2[1] = v17[0];
  return (struct tagSIZE)a2;
}
