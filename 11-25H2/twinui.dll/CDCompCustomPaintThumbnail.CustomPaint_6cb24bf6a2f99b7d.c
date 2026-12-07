/*
 * XREFs of ?CustomPaint@CDCompCustomPaintThumbnail@@UEAAJP6AXPEAUHDC__@@AEBUtagSIZE@@_J@Z2@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z
 *     ??1CAutoBatcher@CDCompAbstractThumbnail@@QEAA@XZ
 *     ?Create@DIBSectionUtil@@SAPEAUHBITMAP__@@PEAUHDC__@@GIIPEAPEAUtagRGBQUAD@@@Z
 *     ?InternalClose@?$HandleT@UHBITMAPTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@MEAA_NXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?ResultFromKnownLastError@@YAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CDCompCustomPaintThumbnail::CustomPaint(
        CDCompCustomPaintThumbnail *this,
        void (__fastcall *a2)(HDC, char *, __int64),
        __int64 a3)
{
  __int64 v6; // rdi
  __int64 (__fastcall *v7)(__int64, _QWORD, GUID *, __int64 *, int *); // rbx
  signed int Error; // esi
  __int64 v9; // rdx
  HBITMAP v10; // rax
  HDC v11; // rdi
  HGDIOBJ v12; // rbx
  signed int LastError; // eax
  __int64 v14; // rcx
  int x[2]; // [rsp+50h] [rbp-29h] BYREF
  void **v17; // [rsp+58h] [rbp-21h]
  HDC hdcSrc; // [rsp+60h] [rbp-19h]
  void **v19; // [rsp+68h] [rbp-11h] BYREF
  HBITMAP v20; // [rsp+70h] [rbp-9h]
  HDC v21; // [rsp+78h] [rbp-1h]
  HGDIOBJ v22; // [rsp+80h] [rbp+7h]
  _BYTE v23[72]; // [rsp+88h] [rbp+Fh] BYREF
  __int64 v24; // [rsp+E0h] [rbp+67h] BYREF
  HDC hdc; // [rsp+F8h] [rbp+7Fh] BYREF

  CDCompAbstractThumbnail::CAutoBatcher::CAutoBatcher(
    (CDCompAbstractThumbnail::CAutoBatcher *)v23,
    (CDCompCustomPaintThumbnail *)((char *)this - 24));
  *(_QWORD *)x = 0LL;
  v24 = 0LL;
  v6 = *((_QWORD *)this + 71);
  v7 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *, int *))(*(_QWORD *)v6 + 24LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
  Error = v7(v6, 0LL, &GUID_4ae63092_6327_4c1b_80ae_bfe12ea32b86, &v24, x);
  if ( Error >= 0 )
  {
    hdc = 0LL;
    Error = (*(__int64 (__fastcall **)(__int64, _QWORD, HDC *))(*(_QWORD *)v24 + 88LL))(v24, 0LL, &hdc);
    if ( Error < 0 )
    {
LABEL_16:
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 71) + 32LL))(*((_QWORD *)this + 71));
      goto LABEL_17;
    }
    hdcSrc = 0LL;
    v17 = &Microsoft::WRL::Wrappers::CompatibleDC::`vftable';
    hdcSrc = CreateCompatibleDC(hdc);
    if ( !hdcSrc )
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
      {
LABEL_15:
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v24 + 96LL))(v24, 0LL);
        v17 = &Microsoft::WRL::Wrappers::CompatibleDC::`vftable';
        DeleteDC(hdcSrc);
        goto LABEL_16;
      }
    }
    v10 = DIBSectionUtil::Create(hdc, v9, *((_DWORD *)this + 144), -*((_DWORD *)this + 145));
    v19 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::`vftable';
    v20 = v10;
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
        v19 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::`vftable';
        if ( v20
          && !Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::InternalClose((__int64)&v19) )
        {
          LastError = GetLastError();
          if ( LastError > 0 )
          {
            LastError = (unsigned __int16)LastError | 0x80070000;
          }
          Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)LastError);
          __debugbreak();
        }
        goto LABEL_15;
      }
      v10 = v20;
    }
    v11 = hdcSrc;
    v21 = hdcSrc;
    v12 = SelectObject(hdcSrc, v10);
    v22 = v12;
    a2(hdcSrc, (char *)this + 576, a3);
    BitBlt(hdc, x[0], x[1], *((_DWORD *)this + 144), *((_DWORD *)this + 145), hdcSrc, 0, 0, 0xCC0020u);
    SelectObject(v11, v12);
    goto LABEL_10;
  }
LABEL_17:
  v14 = v24;
  if ( v24 )
  {
    v24 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  CDCompAbstractThumbnail::CAutoBatcher::~CAutoBatcher((CDCompAbstractThumbnail::CAutoBatcher *)v23);
  return (unsigned int)Error;
}
