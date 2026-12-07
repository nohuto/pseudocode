/*
 * XREFs of ??1CHolographicInteropTexture@@MEAA@XZ
 * Callers:
 *     ??_GCHolographicInteropTexture@@MEAAPEAXI@Z
 * Callees:
 *     ??1COcclusionContext@@QEAA@XZ
 *     ??1CResource@@MEAA@XZ
 *     ?FreeMemory@CRegion@FastRegion@@IEAAXXZ
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 */

void __fastcall CHolographicInteropTexture::~CHolographicInteropTexture(CHolographicInteropTexture *this)
{
  bool v1; // zf
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *((_QWORD *)this + 12) == 0LL;
  *(_QWORD *)this = &CHolographicInteropTexture::`vftable'{for `CResource'};
  *((_QWORD *)this + 9) = &CHolographicInteropTexture::`vftable'{for `IVisualTreeClient'};
  *((_QWORD *)this + 10) = &CHolographicInteropTexture::`vftable'{for `IHolographicInteropTexture'};
  if ( !v1 )
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      28LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\holographic\\holographicinteroptexture.cpp",
      (const char *)0x8007029CLL);
  }
  if ( *((_DWORD *)this + 529) )
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      29LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\holographic\\holographicinteroptexture.cpp",
      (const char *)0x8007029CLL);
  }
  if ( *((_QWORD *)this + 13) )
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      30LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\holographic\\holographicinteroptexture.cpp",
      (const char *)0x8007029CLL);
  }
  FastRegion::CRegion::FreeMemory((FastRegion::CRegion **)this + 276);
  COcclusionContext::~COcclusionContext((CHolographicInteropTexture *)((char *)this + 112));
  CResource::~CResource(this);
}
