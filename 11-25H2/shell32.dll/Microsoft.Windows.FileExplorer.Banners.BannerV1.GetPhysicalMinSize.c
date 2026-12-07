/*
 * XREFs of ?GetPhysicalMinSize@BannerV1@Banners@FileExplorer@Windows@Microsoft@@UEAA?AUtagSIZE@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z
 *     ??1ValueRef@@QEAA@XZ
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
struct tagSIZE __fastcall Microsoft::Windows::FileExplorer::Banners::BannerV1::GetPhysicalMinSize(
        Microsoft::Windows::FileExplorer::Banners::BannerV1 *this,
        _DWORD *a2)
{
  int Int; // esi
  unsigned __int16 v5; // ax
  __int64 Descendent; // rax
  __int64 Value; // rbx
  unsigned __int16 v8; // ax
  __int64 v9; // rax
  __int64 Root; // rax
  __int64 v11; // rax
  HWND v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  HWND v15; // rax
  int v17[2]; // [rsp+20h] [rbp-28h] BYREF

  Int = 0;
  v5 = StrToID((__int64)L"BannerTitle");
  Descendent = DirectUI::Element::FindDescendent((__int64)this, v5);
  if ( Descendent )
  {
    Value = DirectUI::Element::GetValue(Descendent, (__int64)DirectUI::Element::WidthProp, 2LL, 0LL);
    *(_QWORD *)v17 = Value;
    Int = DirectUI::Value::GetInt(Value);
    if ( Value )
    {
      DirectUI::Value::Release(Value);
    }
  }
  if ( *((_BYTE *)this + 256) )
  {
    v8 = StrToID((__int64)L"BannerLogo");
    v9 = DirectUI::Element::FindDescendent((__int64)this, v8);
    if ( v9 )
    {
      *(_QWORD *)v17 = DirectUI::Element::GetValue(v9, (__int64)DirectUI::Element::PaddingProp, 2LL, 0LL);
      Int += *(_DWORD *)DirectUI::Value::GetRect(*(__int64 *)v17);
      ValueRef::~ValueRef((ValueRef *)v17);
    }
    v17[0] = 58;
    Root = DirectUI::Element::GetRoot((__int64)this);
    v11 = element_cast<DirectUI::HWNDElement>(Root);
    v12 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 360LL))(v11);
    SHLogicalToPhysicalDPI(v12, v17, 0LL);
    Int += v17[0];
  }
  *a2 = Int;
  v17[0] = 132;
  v13 = DirectUI::Element::GetRoot((__int64)this);
  v14 = element_cast<DirectUI::HWNDElement>(v13);
  v15 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 360LL))(v14);
  SHLogicalToPhysicalDPI(v15, v17, 0LL);
  a2[1] = v17[0];
  return (struct tagSIZE)a2;
}
