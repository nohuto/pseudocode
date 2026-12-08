/*
 * XREFs of ?CreateFormatConverterToPBGRA@@YAJPEAUIWICBitmapSource@@PEAPEAUIWICBitmap@@@Z
 * Callers:
 *     ?Update@CBitmapSource@@AEAAJPEAUHICON__@@@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CreateFormatConverterToPBGRA(struct IWICBitmapSource *a1, struct IWICBitmap **a2)
{
  __int64 v4; // rdi
  __int64 (__fastcall *v5)(__int64, RTL_SRWLOCK *); // rbx
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // eax
  int v9; // eax
  PVOID v10; // rcx
  PVOID v12; // rcx
  PVOID v13; // rcx
  PVOID Ptr; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  RTL_SRWLOCK v16; // [rsp+70h] [rbp+30h] BYREF

  v16.Ptr = 0LL;
  v4 = *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 30);
  v5 = *(__int64 (__fastcall **)(__int64, RTL_SRWLOCK *))(*(_QWORD *)v4 + 80LL);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v16);
  v6 = v5(v4, &v16);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      25LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\bitmapsource.cpp",
      (const char *)(unsigned int)v6);
    Ptr = v16.Ptr;
    if ( v16.Ptr )
    {
      v16.Ptr = 0LL;
      (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 16LL))(Ptr);
    }
    return v7;
  }
  v8 = (*(__int64 (__fastcall **)(PVOID, struct IWICBitmapSource *, GUID *, _QWORD, _QWORD, _QWORD, _DWORD))(*(_QWORD *)v16.Ptr + 64LL))(
         v16.Ptr,
         a1,
         &GUID_WICPixelFormat32bppPBGRA,
         0LL,
         0LL,
         0LL,
         0);
  v7 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      34LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\bitmapsource.cpp",
      (const char *)(unsigned int)v8);
    v13 = v16.Ptr;
    if ( v16.Ptr )
    {
      v16.Ptr = 0LL;
      (*(void (__fastcall **)(PVOID))(*(_QWORD *)v13 + 16LL))(v13);
    }
    return v7;
  }
  v9 = (*(__int64 (__fastcall **)(_QWORD, PVOID, __int64, struct IWICBitmap **))(**((_QWORD **)CDesktopManager::s_pDesktopManagerInstance
                                                                                  + 30)
                                                                               + 144LL))(
         *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 30),
         v16.Ptr,
         2LL,
         a2);
  v7 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      36LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\bitmapsource.cpp",
      (const char *)(unsigned int)v9);
    v12 = v16.Ptr;
    if ( v16.Ptr )
    {
      v16.Ptr = 0LL;
      (*(void (__fastcall **)(PVOID))(*(_QWORD *)v12 + 16LL))(v12);
    }
    return v7;
  }
  if ( !*a2 )
  {
    v7 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      37LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\bitmapsource.cpp",
      (const char *)0x8007000ELL);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v16);
    return v7;
  }
  v10 = v16.Ptr;
  if ( v16.Ptr )
  {
    v16.Ptr = 0LL;
    (*(void (__fastcall **)(PVOID))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return 0LL;
}
