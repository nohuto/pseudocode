/*
 * XREFs of ?SetWindow@ShellBindContextHelper@wil@@QEAAJPEAUHWND__@@@Z @ 0x180130B1C
 * Callers:
 *     ?CreateViewObject@LibraryQueryFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1801652D0 (-CreateViewObject@LibraryQueryFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VDummyUnknown@details@wil@@@WRL@Microsoft@@IEAAKXZ @ 0x180023B6C (-InternalRelease@-$ComPtr@VDummyUnknown@details@wil@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPersist@@UIOleWindow@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180023BA0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPersist@@UIOleW.c)
 *     ??$MakeAndInitialize@VDummyUnknown@details@wil@@V123@AEBU_GUID@@AEAPEAUHWND__@@@Details@WRL@Microsoft@@YAJPEAPEAVDummyUnknown@details@wil@@AEBU_GUID@@AEAPEAUHWND__@@@Z @ 0x180130BC8 (--$MakeAndInitialize@VDummyUnknown@details@wil@@V123@AEBU_GUID@@AEAPEAUHWND__@@@Details@WRL@Micr.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::ShellBindContextHelper::SetWindow(wil::ShellBindContextHelper *this, HWND a2)
{
  volatile int *v3; // rdx
  int v4; // ebx
  __int64 v5; // rcx
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF
  HWND v8; // [rsp+48h] [rbp+10h] BYREF

  v8 = a2;
  v7 = 0LL;
  Microsoft::WRL::ComPtr<wil::details::DummyUnknown>::InternalRelease(&v7);
  v4 = Microsoft::WRL::Details::MakeAndInitialize<wil::details::DummyUnknown,wil::details::DummyUnknown,_GUID const &,HWND__ * &>(
         &v7,
         &GUID_NULL,
         &v8);
  if ( v4 >= 0 )
  {
    if ( *(_QWORD *)this )
      v4 = (*(__int64 (__fastcall **)(_QWORD, const wchar_t *, __int64))(**(_QWORD **)this + 72LL))(
             *(_QWORD *)this,
             L"UI During Binding",
             v7);
    else
      v4 = -2147024882;
  }
  v5 = v7;
  if ( v7 )
  {
    v7 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPersist,IOleWindow>::Release(
      v5,
      v3);
  }
  return (unsigned int)v4;
}
