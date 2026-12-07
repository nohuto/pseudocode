/*
 * XREFs of ?get_Wallpaper@VirtualDesktop@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_VwUpdates@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z
 *     ?GetWallpaper@CVirtualDesktop@@UEAAJPEAPEAUHSTRING__@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall VirtualDesktop::get_Wallpaper(VirtualDesktop *this, HSTRING *a2)
{
  CVirtualDesktop *v4; // rbx
  __int64 (__fastcall *v5)(CVirtualDesktop *, HSTRING *); // rsi
  int Wallpaper; // eax
  HSTRING v7; // r8
  unsigned int v8; // ebx
  HSTRING v9; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HSTRING string; // [rsp+30h] [rbp+8h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_VwUpdates>::__private_IsEnabledPreCheck(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_VwUpdates>::GetImpl'::`2'::impl,
    0);
  *a2 = 0LL;
  string = 0LL;
  v4 = (CVirtualDesktop *)*((_QWORD *)this + 14);
  v5 = *(__int64 (__fastcall **)(CVirtualDesktop *, HSTRING *))(*(_QWORD *)v4 + 48LL);
  WindowsDeleteString(0LL);
  string = 0LL;
  if ( v5 == CVirtualDesktop::GetWallpaper )
  {
    Wallpaper = CVirtualDesktop::GetWallpaper(v4, &string);
  }
  else
  {
    Wallpaper = v5(v4, &string);
  }
  v8 = Wallpaper;
  if ( Wallpaper >= 0 )
  {
    if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                         (Microsoft::WRL::Wrappers::Details *)string,
                         0LL,
                         v7) )
    {
      v9 = string;
      string = 0LL;
      *a2 = v9;
    }
    v8 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      227LL,
      (__int64)"pcshell\\twinui\\virtualdesktopdatasource\\lib\\virtualdesktop.cpp",
      (const char *)(unsigned int)Wallpaper);
  }
  WindowsDeleteString(string);
  return v8;
}
