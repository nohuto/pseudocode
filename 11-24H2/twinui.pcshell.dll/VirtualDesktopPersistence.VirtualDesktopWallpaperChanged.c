/*
 * XREFs of ?VirtualDesktopWallpaperChanged@VirtualDesktopPersistence@@UEAAJPEAUIVirtualDesktop@@PEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_VwUpdates@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?GetVirtualDesktopRegKeyName@VirtualDesktopPersistence@@AEAAJPEAUIVirtualDesktop@@AEAY0DB@G@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?WritePerDesktopData@VirtualDesktopPersistence@@AEAAJPEAUIVirtualDesktop@@PEBGKPEBX_K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall VirtualDesktopPersistence::VirtualDesktopWallpaperChanged(
        VirtualDesktopPersistence *this,
        struct IVirtualDesktop *a2,
        HSTRING a3)
{
  VirtualDesktopPersistence *v6; // rcx
  PCWSTR StringRawBuffer; // rax
  int VirtualDesktopRegKeyName; // ebx
  __int64 v9; // rdx
  __int64 v11; // rdx
  UINT32 length[4]; // [rsp+30h] [rbp-A8h] BYREF
  unsigned __int16 v13[49]; // [rsp+40h] [rbp-98h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_VwUpdates>::__private_IsEnabledPreCheck(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_VwUpdates>::GetImpl'::`2'::impl,
    0);
  if ( a3 )
  {
    length[0] = 0;
    StringRawBuffer = WindowsGetStringRawBuffer(a3, length);
    VirtualDesktopRegKeyName = VirtualDesktopPersistence::WritePerDesktopData(
                                 this,
                                 a2,
                                 L"Wallpaper",
                                 2LL * (length[0] + 1),
                                 StringRawBuffer,
                                 2LL * (length[0] + 1));
    if ( VirtualDesktopRegKeyName < 0 )
    {
      v9 = 231LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v9,
        (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktoppersistence.cpp",
        (const char *)(unsigned int)VirtualDesktopRegKeyName);
      return (unsigned int)VirtualDesktopRegKeyName;
    }
  }
  else
  {
    VirtualDesktopRegKeyName = VirtualDesktopPersistence::GetVirtualDesktopRegKeyName(
                                 v6,
                                 a2,
                                 (unsigned __int16 (*)[49])v13);
    if ( VirtualDesktopRegKeyName < 0 )
    {
      v9 = 236LL;
      goto LABEL_4;
    }
    LOBYTE(v11) = 1;
    VirtualDesktopRegKeyName = (*(__int64 (__fastcall **)(_QWORD, __int64, unsigned __int16 *, const unsigned __int16 *))(**((_QWORD **)this + 2) + 72LL))(
                                 *((_QWORD *)this + 2),
                                 v11,
                                 v13,
                                 L"Wallpaper");
    if ( VirtualDesktopRegKeyName < 0 )
    {
      v9 = 237LL;
      goto LABEL_4;
    }
  }
  return 0LL;
}
