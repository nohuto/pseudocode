/*
 * XREFs of ?GetHDRMaxLuminance@@YAJPEAUID2D1DeviceContext@@PEAUID2D1Bitmap1@@PEAM@Z @ 0x18050F364
 * Callers:
 *     ?HDRToneMap@@YAJAEAV?$shared_ptr@VCompositionDevice@@@std@@PEAUIWICImagingFactory@@PEAMPEAUIWICBitmapSource@@MPEAPEAUIWICBitmap@@@Z @ 0x18050F888 (-HDRToneMap@@YAJAEAV-$shared_ptr@VCompositionDevice@@@std@@PEAUIWICImagingFactory@@PEAMPEAUIWICB.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??1?$MakeAllocator@VCCacheEntry@SyncStatus@Shell@Windows@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801D6160 (--1-$MakeAllocator@VCCacheEntry@SyncStatus@Shell@Windows@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     powf @ 0x1802377E4 (powf.c)
 *     ?DrawImage@ID2D1DeviceContext@@QEAAXPEAUID2D1Effect@@PEBUD2D_POINT_2F@@PEBUD2D_RECT_F@@W4D2D1_INTERPOLATION_MODE@@W4D2D1_COMPOSITE_MODE@@@Z @ 0x1804F3D7C (-DrawImage@ID2D1DeviceContext@@QEAAXPEAUID2D1Effect@@PEBUD2D_POINT_2F@@PEBUD2D_RECT_F@@W4D2D1_IN.c)
 *     ??$make_unique@$$BY0A@M$0A@@std@@YA?AV?$unique_ptr@$$BY0A@MU?$default_delete@$$BY0A@M@std@@@0@_K@Z @ 0x18050F2D8 (--$make_unique@$$BY0A@M$0A@@std@@YA-AV-$unique_ptr@$$BY0A@MU-$default_delete@$$BY0A@M@std@@@0@_K.c)
 *     ?SetInputEffect@ID2D1Effect@@QEAAXIPEAU1@H@Z @ 0x1805102A8 (-SetInputEffect@ID2D1Effect@@QEAAXIPEAU1@H@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall GetHDRMaxLuminance(struct ID2D1DeviceContext *this, struct ID2D1Bitmap1 *a2, float *a3)
{
  __int64 v7; // rax
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // rax
  int v12; // eax
  unsigned int v13; // edx
  int v14; // r9d
  __int64 v15; // rdx
  __int64 v16; // rax
  int v17; // eax
  unsigned int v18; // edx
  int v19; // r9d
  __int64 v20; // rdx
  const struct D2D_RECT_F *v21; // r9
  char *v22; // rbx
  int v23; // eax
  int v24; // edi
  float v25; // xmm6_4
  float v26; // xmm7_4
  int v27; // edi
  float *v28; // rbx
  float v29; // xmm9_4
  ID2D1Effect *v30; // [rsp+38h] [rbp-89h] BYREF
  char *v31; // [rsp+40h] [rbp-81h] BYREF
  struct ID2D1Effect *v32; // [rsp+48h] [rbp-79h] BYREF
  struct ID2D1Effect *v33; // [rsp+50h] [rbp-71h] BYREF
  int v34; // [rsp+58h] [rbp-69h] BYREF
  int v35[3]; // [rsp+5Ch] [rbp-65h] BYREF
  _OWORD v36[5]; // [rsp+68h] [rbp-59h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+120h] [rbp+5Fh]

  *a3 = 0.0;
  if ( *(_DWORD *)(*(__int64 (__fastcall **)(struct ID2D1Bitmap1 *, char **))(*(_QWORD *)a2 + 48LL))(a2, &v31) != 10 )
    return 2147942487LL;
  v7 = *(_QWORD *)this;
  v33 = 0LL;
  v8 = (*(__int64 (__fastcall **)(struct ID2D1DeviceContext *, GUID *, struct ID2D1Effect **))(v7 + 504))(
         this,
         &CLSID_D2D1ColorMatrix,
         &v33);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 38LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (int)"shell\\shell32\\unicpp\\transcode.cpp",
      (const char *)(unsigned int)v8);
LABEL_38:
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v33);
    return v9;
  }
  (*(void (__fastcall **)(struct ID2D1Effect *, _QWORD, struct ID2D1Bitmap1 *, __int64))(*(_QWORD *)v33 + 112LL))(
    v33,
    0LL,
    a2,
    1LL);
  v36[0] = _xmm;
  v36[1] = _xmm;
  v36[2] = _xmm;
  v36[3] = _xmm;
  v36[4] = 0LL;
  v8 = (*(__int64 (__fastcall **)(struct ID2D1Effect *, _QWORD, _QWORD, _OWORD *, int))(*(_QWORD *)v33 + 72LL))(
         v33,
         0LL,
         0LL,
         v36,
         80);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 53LL;
    goto LABEL_7;
  }
  v34 = 1036831949;
  v11 = *(_QWORD *)this;
  v30 = 0LL;
  v12 = (*(__int64 (__fastcall **)(struct ID2D1DeviceContext *, GUID *, ID2D1Effect **))(v11 + 504))(
          this,
          &CLSID_D2D1GammaTransfer,
          &v30);
  v9 = v12;
  if ( v12 < 0 )
  {
    v15 = 58LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (int)"shell\\shell32\\unicpp\\transcode.cpp",
      (const char *)(unsigned int)v12);
LABEL_11:
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v30);
    goto LABEL_38;
  }
  ID2D1Effect::SetInputEffect(v30, v13, v33, v14);
  v12 = (*(__int64 (__fastcall **)(ID2D1Effect *, __int64, _QWORD, int *, int))(*(_QWORD *)v30 + 72LL))(
          v30,
          1LL,
          0LL,
          &v34,
          4);
  v9 = v12;
  if ( v12 < 0 )
  {
    v15 = 62LL;
    goto LABEL_10;
  }
  LODWORD(v31) = 1;
  v12 = (*(__int64 (__fastcall **)(ID2D1Effect *, __int64, _QWORD, char **, int))(*(_QWORD *)v30 + 72LL))(
          v30,
          7LL,
          0LL,
          &v31,
          4);
  v9 = v12;
  if ( v12 < 0 )
  {
    v15 = 63LL;
    goto LABEL_10;
  }
  LODWORD(v31) = 1;
  v12 = (*(__int64 (__fastcall **)(ID2D1Effect *, __int64, _QWORD, char **, int))(*(_QWORD *)v30 + 72LL))(
          v30,
          11LL,
          0LL,
          &v31,
          4);
  v9 = v12;
  if ( v12 < 0 )
  {
    v15 = 64LL;
    goto LABEL_10;
  }
  LODWORD(v31) = 1;
  v12 = (*(__int64 (__fastcall **)(ID2D1Effect *, __int64, _QWORD, char **, int))(*(_QWORD *)v30 + 72LL))(
          v30,
          15LL,
          0LL,
          &v31,
          4);
  v9 = v12;
  if ( v12 < 0 )
  {
    v15 = 65LL;
    goto LABEL_10;
  }
  v16 = *(_QWORD *)this;
  v32 = 0LL;
  v17 = (*(__int64 (__fastcall **)(struct ID2D1DeviceContext *, GUID *, struct ID2D1Effect **))(v16 + 504))(
          this,
          &CLSID_D2D1Histogram,
          &v32);
  v9 = v17;
  if ( v17 < 0 )
  {
    v20 = 68LL;
LABEL_22:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v20,
      (int)"shell\\shell32\\unicpp\\transcode.cpp",
      (const char *)(unsigned int)v17);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v32);
    goto LABEL_11;
  }
  ID2D1Effect::SetInputEffect(v32, v18, v30, v19);
  v35[0] = 256;
  v17 = (*(__int64 (__fastcall **)(struct ID2D1Effect *, _QWORD, _QWORD, int *, int))(*(_QWORD *)v32 + 72LL))(
          v32,
          0LL,
          0LL,
          v35,
          4);
  v9 = v17;
  if ( v17 < 0 )
  {
    v20 = 74LL;
    goto LABEL_22;
  }
  LODWORD(v31) = 0;
  v17 = (*(__int64 (__fastcall **)(struct ID2D1Effect *, __int64, _QWORD, char **))(*(_QWORD *)v32 + 72LL))(
          v32,
          1LL,
          0LL,
          &v31);
  v9 = v17;
  if ( v17 < 0 )
  {
    v20 = 75LL;
    goto LABEL_22;
  }
  (*(void (__fastcall **)(struct ID2D1DeviceContext *))(*(_QWORD *)this + 384LL))(this);
  ID2D1DeviceContext::DrawImage(
    this,
    v32,
    0LL,
    v21,
    D2D1_INTERPOLATION_MODE_ANISOTROPIC,
    D2D1_COMPOSITE_MODE_SOURCE_OVER);
  v17 = (*(__int64 (__fastcall **)(struct ID2D1DeviceContext *, _QWORD, _QWORD))(*(_QWORD *)this + 392LL))(
          this,
          0LL,
          0LL);
  v9 = v17;
  if ( v17 < 0 )
  {
    v20 = 79LL;
    goto LABEL_22;
  }
  std::make_unique<float [0],0>(&v31);
  v22 = v31;
  if ( v31 )
  {
    v23 = (*(__int64 (__fastcall **)(struct ID2D1Effect *, __int64, _QWORD, char *, int))(*(_QWORD *)v32 + 88LL))(
            v32,
            2LL,
            0LL,
            v31,
            1024);
    v24 = v23;
    if ( v23 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5A,
        (int)"shell\\shell32\\unicpp\\transcode.cpp",
        (const char *)(unsigned int)v23);
      Microsoft::WRL::Details::MakeAllocator<Windows::Shell::SyncStatus::CCacheEntry>::~MakeAllocator<Windows::Shell::SyncStatus::CCacheEntry>((void **)&v31);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v32);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v30);
      v9 = v24;
      goto LABEL_38;
    }
    v25 = 0.0;
    v26 = 0.0;
    v27 = 255;
    v28 = (float *)(v22 + 1020);
    do
    {
      v29 = *v28;
      if ( *v28 > 0.0 )
      {
        v25 = v25 + (float)((float)(powf((float)v27 / 255.0, 10.0) * 10000.0) * v29);
        v26 = v26 + v29;
        if ( v26 >= 0.00050000002 )
          break;
      }
      --v28;
      --v27;
    }
    while ( v27 >= 0 );
    if ( v26 > 0.0 )
    {
      *a3 = v25 / v26;
      Microsoft::WRL::Details::MakeAllocator<Windows::Shell::SyncStatus::CCacheEntry>::~MakeAllocator<Windows::Shell::SyncStatus::CCacheEntry>((void **)&v31);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v32);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v30);
      v9 = 0;
      goto LABEL_38;
    }
    Microsoft::WRL::Details::MakeAllocator<Windows::Shell::SyncStatus::CCacheEntry>::~MakeAllocator<Windows::Shell::SyncStatus::CCacheEntry>((void **)&v31);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v32);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v30);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v33);
    return 2147500037LL;
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<Windows::Shell::SyncStatus::CCacheEntry>::~MakeAllocator<Windows::Shell::SyncStatus::CCacheEntry>((void **)&v31);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v32);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v30);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v33);
    return 2147942414LL;
  }
}
