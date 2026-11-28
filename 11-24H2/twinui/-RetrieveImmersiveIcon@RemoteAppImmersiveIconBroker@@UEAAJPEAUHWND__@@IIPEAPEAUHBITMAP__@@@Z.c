/*
 * XREFs of ?RetrieveImmersiveIcon@RemoteAppImmersiveIconBroker@@UEAAJPEAUHWND__@@IIPEAPEAUHBITMAP__@@@Z @ 0x1802CF2B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E138 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z @ 0x18003DFA8 (-GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z.c)
 *     ?LoadImmersiveIcon@ImmersiveIcons@@YAJUtagSIZE@@00KI_NPEBGPEAPEAUHBITMAP__@@@Z @ 0x180379890 (-LoadImmersiveIcon@ImmersiveIcons@@YAJUtagSIZE@@00KI_NPEBGPEAPEAUHBITMAP__@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall RemoteAppImmersiveIconBroker::RetrieveImmersiveIcon(
        RemoteAppImmersiveIconBroker *this,
        CallerIdentity *a2,
        int a3,
        int a4,
        HBITMAP *a5)
{
  int v5; // edi
  int v6; // esi
  unsigned int DpiForShellUIComponent; // ebp
  unsigned __int16 **v11; // r8
  int ImmersiveAppIdFromWindow; // ebx
  int *v13; // rbx
  int ImmersiveIcon; // eax
  ImmersiveIcons *v16; // [rsp+40h] [rbp-38h]
  HWND__ v17[2]; // [rsp+48h] [rbp-30h] BYREF
  __int64 v18; // [rsp+50h] [rbp-28h]
  __int64 v19; // [rsp+58h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  struct tagSIZE v21; // [rsp+A0h] [rbp+28h]

  v5 = a4;
  v6 = a3;
  *(_QWORD *)&v17[0].unused = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v16 = (ImmersiveIcons *)__PAIR64__(a4, a3);
  DpiForShellUIComponent = GetDpiForShellUIComponent(0LL);
  *a5 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v17);
  v18 = -1LL;
  v19 = -1LL;
  ImmersiveAppIdFromWindow = CallerIdentity::GetImmersiveAppIdFromWindow(a2, v17, v11);
  if ( ImmersiveAppIdFromWindow >= 0 )
  {
    v13 = (int *)((char *)this + 16);
    if ( !v6 )
    {
      v6 = MulDiv(*v13, DpiForShellUIComponent, 96);
      LODWORD(v16) = v6;
    }
    if ( !v5 )
    {
      v5 = MulDiv(*v13, DpiForShellUIComponent, 96);
      HIDWORD(v16) = v5;
    }
    v21.cx = MulDiv(v6, *((_DWORD *)this + 5), *v13);
    v21.cy = MulDiv(v5, *((_DWORD *)this + 5), *v13);
    ImmersiveIcon = ImmersiveIcons::LoadImmersiveIcon(
                      v16,
                      (struct tagSIZE)v16,
                      v21,
                      (struct tagSIZE)2105376LL,
                      DpiForShellUIComponent,
                      1,
                      v17[0].unused,
                      (const unsigned __int16 *)a5,
                      (HBITMAP *)v16);
    ImmersiveAppIdFromWindow = ImmersiveIcon;
    if ( ImmersiveIcon >= 0 )
      ImmersiveAppIdFromWindow = 0;
    else
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x38,
        (__int64)"shell\\twinui\\remoteapp\\lib\\remoteappimmersiveiconbroker.cpp",
        (const char *)(unsigned int)ImmersiveIcon);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v17);
  return (unsigned int)ImmersiveAppIdFromWindow;
}
