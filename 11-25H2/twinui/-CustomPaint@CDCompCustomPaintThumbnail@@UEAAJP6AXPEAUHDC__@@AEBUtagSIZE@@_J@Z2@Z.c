/*
 * XREFs of ?CustomPaint@CDCompCustomPaintThumbnail@@UEAAJP6AXPEAUHDC__@@AEBUtagSIZE@@_J@Z2@Z @ 0x18007C470
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18000D070 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z @ 0x18007C7E4 (--0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z.c)
 *     ??1CAutoBatcher@CDCompAbstractThumbnail@@QEAA@XZ @ 0x18007D16C (--1CAutoBatcher@CDCompAbstractThumbnail@@QEAA@XZ.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1800F7760 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?Create@DIBSectionUtil@@SAPEAUHBITMAP__@@PEAUHDC__@@GIIPEAPEAUtagRGBQUAD@@@Z @ 0x180107800 (-Create@DIBSectionUtil@@SAPEAUHBITMAP__@@PEAUHDC__@@GIIPEAPEAUtagRGBQUAD@@@Z.c)
 *     ?InternalClose@?$HandleT@UHBITMAPTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@MEAA_NXZ @ 0x1801C5A20 (-InternalClose@-$HandleT@UHBITMAPTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Micro.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CDCompCustomPaintThumbnail::CustomPaint(
        CDCompCustomPaintThumbnail *this,
        void (__fastcall *a2)(HDC, char *, __int64),
        __int64 a3)
{
  __int64 v6; // rdi
  __int64 (__fastcall *v7)(__int64, _QWORD, GUID *, __int64 *); // rbx
  signed int Error; // esi
  unsigned __int16 v9; // dx
  HBITMAP v10; // rax
  HDC v11; // rdi
  HGDIOBJ v12; // rbx
  signed int LastError; // eax
  int v14; // edx
  unsigned int v15; // r8d
  __int64 v16; // rcx
  int x[2]; // [rsp+50h] [rbp-29h] BYREF
  void **v19; // [rsp+58h] [rbp-21h]
  HDC hdcSrc; // [rsp+60h] [rbp-19h]
  void **v21; // [rsp+68h] [rbp-11h] BYREF
  HBITMAP v22; // [rsp+70h] [rbp-9h]
  HDC v23; // [rsp+78h] [rbp-1h]
  HGDIOBJ v24; // [rsp+80h] [rbp+7h]
  _BYTE v25[72]; // [rsp+88h] [rbp+Fh] BYREF
  __int64 v26; // [rsp+E0h] [rbp+67h] BYREF
  HDC hdc; // [rsp+F8h] [rbp+7Fh] BYREF

  CDCompAbstractThumbnail::CAutoBatcher::CAutoBatcher(
    (CDCompAbstractThumbnail::CAutoBatcher *)v25,
    (CDCompCustomPaintThumbnail *)((char *)this - 24));
  *(_QWORD *)x = 0LL;
  v26 = 0LL;
  v6 = *((_QWORD *)this + 71);
  v7 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v6 + 24LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
  Error = v7(v6, 0LL, &GUID_4ae63092_6327_4c1b_80ae_bfe12ea32b86, &v26);
  if ( Error >= 0 )
  {
    hdc = 0LL;
    Error = (*(__int64 (__fastcall **)(__int64, _QWORD, HDC *))(*(_QWORD *)v26 + 88LL))(v26, 0LL, &hdc);
    if ( Error < 0 )
    {
LABEL_16:
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 71) + 32LL))(*((_QWORD *)this + 71));
      goto LABEL_17;
    }
    v19 = &Microsoft::WRL::Wrappers::CompatibleDC::`vftable';
    hdcSrc = CreateCompatibleDC(hdc);
    if ( !hdcSrc )
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
      {
LABEL_15:
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v26 + 96LL))(v26, 0LL);
        v19 = &Microsoft::WRL::Wrappers::CompatibleDC::`vftable';
        DeleteDC(hdcSrc);
        goto LABEL_16;
      }
    }
    v10 = DIBSectionUtil::Create(hdc, v9, *((_DWORD *)this + 144), -*((_DWORD *)this + 145), (struct tagRGBQUAD **)x);
    v21 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::`vftable';
    v22 = v10;
    if ( v10 )
    {
      Error = 0;
    }
    else
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
      {
LABEL_10:
        v21 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::`vftable';
        if ( v22
          && !(unsigned __int8)Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::InternalClose(&v21) )
        {
          LastError = GetLastError();
          if ( LastError > 0 )
            LastError = (unsigned __int16)LastError | 0x80070000;
          Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)LastError, v14, v15);
          __debugbreak();
        }
        goto LABEL_15;
      }
      v10 = v22;
    }
    v11 = hdcSrc;
    v23 = hdcSrc;
    v12 = SelectObject(hdcSrc, v10);
    v24 = v12;
    a2(hdcSrc, (char *)this + 576, a3);
    BitBlt(hdc, x[0], x[1], *((_DWORD *)this + 144), *((_DWORD *)this + 145), hdcSrc, 0, 0, 0xCC0020u);
    SelectObject(v11, v12);
    goto LABEL_10;
  }
LABEL_17:
  v16 = v26;
  if ( v26 )
  {
    v26 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  }
  CDCompAbstractThumbnail::CAutoBatcher::~CAutoBatcher((CDCompAbstractThumbnail::CAutoBatcher *)v25);
  return (unsigned int)Error;
}
