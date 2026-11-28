/*
 * XREFs of ?HDRToneMap@@YAJAEAV?$shared_ptr@VCompositionDevice@@@std@@PEAUIWICImagingFactory@@PEAMPEAUIWICBitmapSource@@MPEAPEAUIWICBitmap@@@Z @ 0x18050F888
 * Callers:
 *     ?TranscodeImage@@YAJPEAUIShellItem@@_NPEAUIStream@@PEAI31PEAM@Z @ 0x180132BC8 (-TranscodeImage@@YAJPEAUIShellItem@@_NPEAUIStream@@PEAI31PEAM@Z.c)
 *     ?EnsureHDRToneMappedImage@CTranscodedImage@@QEAAJPEBGMAEAV?$shared_ptr@VCompositionDevice@@@std@@MPEAPEAUIWICBitmapSource@@@Z @ 0x1804F3E1C (-EnsureHDRToneMappedImage@CTranscodedImage@@QEAAJPEBGMAEAV-$shared_ptr@VCompositionDevice@@@std@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __ @ 0x1800C5E10 (__.c)
 *     ??4?$com_ptr_t@UID2D1ColorContext@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@AEBV01@@Z @ 0x1801BF0B0 (--4-$com_ptr_t@UID2D1ColorContext@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@AEBV01@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?CreateBitmap@ID2D1DeviceContext@@QEAAJUD2D_SIZE_U@@PEBXIAEBUD2D1_BITMAP_PROPERTIES1@@PEAPEAUID2D1Bitmap1@@@Z @ 0x18050F328 (-CreateBitmap@ID2D1DeviceContext@@QEAAJUD2D_SIZE_U@@PEBXIAEBUD2D1_BITMAP_PROPERTIES1@@PEAPEAUID2.c)
 *     ?GetHDRMaxLuminance@@YAJPEAUID2D1DeviceContext@@PEAUID2D1Bitmap1@@PEAM@Z @ 0x18050F364 (-GetHDRMaxLuminance@@YAJPEAUID2D1DeviceContext@@PEAUID2D1Bitmap1@@PEAM@Z.c)
 *     ?SetInputEffect@ID2D1Effect@@QEAAXIPEAU1@H@Z @ 0x1805102A8 (-SetInputEffect@ID2D1Effect@@QEAAXIPEAU1@H@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=22
__int64 __fastcall HDRToneMap(__int64 a1, __int64 *a2, float *a3, __int64 a4, float a5, __int64 *a6)
{
  float v9; // xmm6_4
  int v10; // ebx
  __int64 v11; // rdx
  unsigned int v13; // r14d
  __int64 *v14; // rcx
  __int64 v15; // rax
  int v16; // eax
  __int64 v17; // rax
  int v18; // eax
  int HDRMaxLuminance; // eax
  __int64 v20; // rdx
  const void *v21; // r8
  __int64 v22; // r9
  int v23; // eax
  const void *v24; // r8
  __int64 v25; // r9
  __int64 v26; // rax
  int v27; // eax
  int v28; // eax
  __int64 v29; // rax
  int v30; // eax
  __int64 v31; // rdx
  __int64 v32; // rax
  __int64 v33; // rax
  int v34; // eax
  unsigned int v35; // edx
  int v36; // r9d
  __int64 v37; // rdx
  __int64 v38; // rax
  int v39; // eax
  unsigned int v40; // edx
  int v41; // r9d
  __int64 v42; // rdx
  D2D_SIZE_U v43; // rbx
  void (__fastcall *v44)(D2D_SIZE_U, __int64 *); // rdi
  __int64 v45; // rcx
  int v46; // eax
  __int64 v47; // rdx
  __int64 v48; // rax
  GUID *v49; // r9
  int v50; // eax
  __int64 v51; // rax
  ID2D1ColorContext *v52; // [rsp+58h] [rbp-B0h] BYREF
  __int64 *v53; // [rsp+60h] [rbp-A8h]
  D2D1_BITMAP_PROPERTIES1 v54; // [rsp+68h] [rbp-A0h] BYREF
  int v55[4]; // [rsp+88h] [rbp-80h] BYREF
  __int64 v56; // [rsp+98h] [rbp-70h] BYREF
  float v57; // [rsp+A0h] [rbp-68h]
  float v58; // [rsp+A4h] [rbp-64h]
  __int64 v59; // [rsp+A8h] [rbp-60h]
  ID2D1ColorContext *v60; // [rsp+B0h] [rbp-58h]
  int v61[2]; // [rsp+B8h] [rbp-50h] BYREF
  struct ID2D1Effect *v62; // [rsp+C0h] [rbp-48h] BYREF
  int v63[2]; // [rsp+C8h] [rbp-40h] BYREF
  struct ID2D1Bitmap1 *v64; // [rsp+D0h] [rbp-38h] BYREF
  D2D_SIZE_U v65; // [rsp+D8h] [rbp-30h] BYREF
  struct ID2D1Bitmap1 *v66; // [rsp+E0h] [rbp-28h] BYREF
  struct ID2D1Bitmap1 *v67; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v68; // [rsp+F0h] [rbp-18h] BYREF
  ID2D1DeviceContext *v69; // [rsp+F8h] [rbp-10h] BYREF
  ID2D1Effect *v70; // [rsp+100h] [rbp-8h] BYREF
  unsigned int v71; // [rsp+108h] [rbp+0h] BYREF
  unsigned int v72; // [rsp+10Ch] [rbp+4h] BYREF
  float v73; // [rsp+110h] [rbp+8h] BYREF
  __int64 v74; // [rsp+118h] [rbp+10h] BYREF
  double v75; // [rsp+120h] [rbp+18h] BYREF
  double v76; // [rsp+128h] [rbp+20h] BYREF
  __int64 v77; // [rsp+130h] [rbp+28h] BYREF
  __int64 v78; // [rsp+138h] [rbp+30h] BYREF
  unsigned int v79; // [rsp+140h] [rbp+38h]
  unsigned int v80; // [rsp+144h] [rbp+3Ch]
  __int128 v81; // [rsp+148h] [rbp+40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D0h] [rbp+C8h]

  v53 = a2;
  *a6 = 0LL;
  if ( *a3 < 0.0 || *a3 > 10000.0 )
    return 2147942487LL;
  v73 = *a3;
  v9 = a5;
  v81 = 0LL;
  v10 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)a4 + 32LL))(a4, &v81);
  if ( v10 < 0 )
  {
    v11 = 146LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (int)"shell\\shell32\\unicpp\\transcode.cpp",
      (const char *)(unsigned int)v10);
    return (unsigned int)v10;
  }
  if ( !_(&v81, &GUID_WICPixelFormat64bppRGBAHalf) )
    return 2147942487LL;
  v13 = *(_DWORD *)(*(_QWORD *)a1 + 8LL);
  v72 = 0;
  v71 = 0;
  v10 = (*(__int64 (__fastcall **)(__int64, unsigned int *, unsigned int *))(*(_QWORD *)a4 + 24LL))(a4, &v72, &v71);
  if ( v10 < 0 )
  {
    v11 = 156LL;
    goto LABEL_5;
  }
  if ( v72 > v13 || v71 > v13 )
    return 2147942487LL;
  v75 = 0.0;
  v76 = 0.0;
  v10 = (*(__int64 (__fastcall **)(__int64, double *, double *))(*(_QWORD *)a4 + 40LL))(a4, &v75, &v76);
  if ( v10 < 0 )
  {
    v11 = 164LL;
    goto LABEL_5;
  }
  v69 = 0LL;
  v14 = *(__int64 **)(*(_QWORD *)a1 + 16LL);
  v15 = *v14;
  v69 = 0LL;
  v16 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, ID2D1DeviceContext **))(v15 + 32))(v14, 0LL, &v69);
  v10 = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA7,
      (int)"shell\\shell32\\unicpp\\transcode.cpp",
      (const char *)(unsigned int)v16);
LABEL_83:
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v69);
    return (unsigned int)v10;
  }
  *(_QWORD *)v61 = 0LL;
  v17 = *(_QWORD *)v69;
  *(_QWORD *)v61 = 0LL;
  v18 = (*(__int64 (__fastcall **)(ID2D1DeviceContext *, __int64, _QWORD))(v17 + 472))(v69, 2LL, 0LL);
  v10 = v18;
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xAA,
      (int)"shell\\shell32\\unicpp\\transcode.cpp",
      (const char *)(unsigned int)v18);
LABEL_82:
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v61);
    goto LABEL_83;
  }
  v65 = (D2D_SIZE_U)0x30000000ALL;
  v56 = 0x30000000ALL;
  v57 = v75;
  v58 = v76;
  v59 = 0LL;
  v60 = *(ID2D1ColorContext **)v61;
  v64 = 0LL;
  HDRMaxLuminance = (*(__int64 (__fastcall **)(ID2D1DeviceContext *, __int64, __int64 *, struct ID2D1Bitmap1 **))(*(_QWORD *)v69 + 464LL))(
                      v69,
                      a4,
                      &v56,
                      &v64);
  v10 = HDRMaxLuminance;
  if ( HDRMaxLuminance < 0 )
  {
    v20 = 180LL;
LABEL_20:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v20,
      (int)"shell\\shell32\\unicpp\\transcode.cpp",
      (const char *)(unsigned int)HDRMaxLuminance);
LABEL_81:
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v64);
    goto LABEL_82;
  }
  if ( v73 == 0.0 )
  {
    HDRMaxLuminance = GetHDRMaxLuminance(v69, v64, &v73);
    v10 = HDRMaxLuminance;
    if ( HDRMaxLuminance < 0 )
    {
      v20 = 186LL;
      goto LABEL_20;
    }
  }
  *(_QWORD *)v63 = 0LL;
  if ( a5 < 200.0 )
  {
    v26 = *(_QWORD *)v69;
    *(_QWORD *)v63 = 0LL;
    v27 = (*(__int64 (__fastcall **)(ID2D1DeviceContext *, __int64, _QWORD, _QWORD, int *))(v26 + 472))(
            v69,
            1LL,
            0LL,
            0LL,
            v63);
    v10 = v27;
    if ( v27 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC4,
        (int)"shell\\shell32\\unicpp\\transcode.cpp",
        (const char *)(unsigned int)v27);
LABEL_80:
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v63);
      goto LABEL_81;
    }
  }
  else
  {
    wil::com_ptr_t<ID2D1ColorContext,wil::err_returncode_policy>::operator=((__int64 *)v63, (__int64 *)v61);
  }
  v65.width = a5 >= 200.0 ? 10 : 87;
  v65.height = 3;
  v54.pixelFormat = (D2D1_PIXEL_FORMAT)v65;
  v54.dpiX = v75;
  v54.dpiY = v76;
  *(_QWORD *)&v54.bitmapOptions = 1LL;
  v54.colorContext = *(ID2D1ColorContext **)v63;
  v66 = 0LL;
  v65 = (D2D_SIZE_U)__PAIR64__(v71, v72);
  v23 = ID2D1DeviceContext::CreateBitmap(v69, (struct D2D_SIZE_U)__PAIR64__(v71, v72), v21, v22, &v54, &v66);
  v10 = v23;
  if ( v23 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD4,
      (int)"shell\\shell32\\unicpp\\transcode.cpp",
      (const char *)(unsigned int)v23);
LABEL_79:
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v66);
    goto LABEL_80;
  }
  v54.bitmapOptions = D2D1_BITMAP_OPTIONS_CPU_READ|D2D1_BITMAP_OPTIONS_CANNOT_DRAW;
  v67 = 0LL;
  v65 = (D2D_SIZE_U)__PAIR64__(v71, v72);
  v28 = ID2D1DeviceContext::CreateBitmap(v69, (struct D2D_SIZE_U)__PAIR64__(v71, v72), v24, v25, &v54, &v67);
  v10 = v28;
  if ( v28 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xDE,
      (int)"shell\\shell32\\unicpp\\transcode.cpp",
      (const char *)(unsigned int)v28);
LABEL_78:
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v67);
    goto LABEL_79;
  }
  v62 = 0LL;
  v29 = *(_QWORD *)v69;
  v62 = 0LL;
  v30 = (*(__int64 (__fastcall **)(ID2D1DeviceContext *, GUID *, struct ID2D1Effect **))(v29 + 504))(
          v69,
          &CLSID_D2D1HdrToneMap,
          &v62);
  v10 = v30;
  if ( v30 < 0 )
  {
    v31 = 225LL;
LABEL_34:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v31,
      (int)"shell\\shell32\\unicpp\\transcode.cpp",
      (const char *)(unsigned int)v30);
LABEL_77:
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v62);
    goto LABEL_78;
  }
  (*(void (__fastcall **)(struct ID2D1Effect *, _QWORD, struct ID2D1Bitmap1 *, __int64))(*(_QWORD *)v62 + 112LL))(
    v62,
    0LL,
    v64,
    1LL);
  v30 = (*(__int64 (__fastcall **)(struct ID2D1Effect *, _QWORD, _QWORD, float *, int))(*(_QWORD *)v62 + 72LL))(
          v62,
          0LL,
          0LL,
          &v73,
          4);
  v10 = v30;
  if ( v30 < 0 )
  {
    v31 = 228LL;
    goto LABEL_34;
  }
  if ( a5 < 200.0 )
    v9 = FLOAT_200_0;
  *(float *)&v52 = v9;
  v30 = (*(__int64 (__fastcall **)(struct ID2D1Effect *, __int64, _QWORD, ID2D1ColorContext **, int))(*(_QWORD *)v62 + 72LL))(
          v62,
          1LL,
          0LL,
          &v52,
          4);
  v10 = v30;
  if ( v30 < 0 )
  {
    v31 = 229LL;
    goto LABEL_34;
  }
  LODWORD(v52) = a5 >= 200.0;
  v30 = (*(__int64 (__fastcall **)(struct ID2D1Effect *, __int64, _QWORD, ID2D1ColorContext **, int))(*(_QWORD *)v62 + 72LL))(
          v62,
          2LL,
          0LL,
          &v52,
          4);
  v10 = v30;
  if ( v30 < 0 )
  {
    v31 = 230LL;
    goto LABEL_34;
  }
  v68 = 0LL;
  if ( a5 < 200.0 )
  {
    v70 = 0LL;
    v33 = *(_QWORD *)v69;
    v70 = 0LL;
    v34 = (*(__int64 (__fastcall **)(ID2D1DeviceContext *, GUID *, ID2D1Effect **))(v33 + 504))(
            v69,
            &CLSID_D2D1WhiteLevelAdjustment,
            &v70);
    v10 = v34;
    if ( v34 >= 0 )
    {
      ID2D1Effect::SetInputEffect(v70, v35, v62, v36);
      v34 = (*(__int64 (__fastcall **)(ID2D1Effect *, _QWORD, _QWORD, void *, int))(*(_QWORD *)v70 + 72LL))(
              v70,
              0LL,
              0LL,
              &unk_18069CB40,
              4);
      v10 = v34;
      if ( v34 >= 0 )
      {
        v34 = (*(__int64 (__fastcall **)(ID2D1Effect *, __int64, _QWORD, void *, int))(*(_QWORD *)v70 + 72LL))(
                v70,
                1LL,
                0LL,
                &unk_18069CB3C,
                4);
        v10 = v34;
        if ( v34 >= 0 )
        {
          v65 = 0LL;
          v38 = *(_QWORD *)v69;
          v65 = 0LL;
          v39 = (*(__int64 (__fastcall **)(ID2D1DeviceContext *, GUID *, D2D_SIZE_U *))(v38 + 504))(
                  v69,
                  &CLSID_D2D1ColorManagement,
                  &v65);
          v10 = v39;
          if ( v39 >= 0 )
          {
            ID2D1Effect::SetInputEffect(*(ID2D1Effect **)&v65, v40, v70, v41);
            v52 = *(ID2D1ColorContext **)v61;
            v39 = (*(__int64 (__fastcall **)(D2D_SIZE_U, _QWORD, _QWORD, ID2D1ColorContext **, int))(**(_QWORD **)&v65 + 72LL))(
                    v65,
                    0LL,
                    0LL,
                    &v52,
                    8);
            v10 = v39;
            if ( v39 >= 0 )
            {
              v52 = *(ID2D1ColorContext **)v63;
              v39 = (*(__int64 (__fastcall **)(D2D_SIZE_U, __int64, _QWORD, ID2D1ColorContext **, int))(**(_QWORD **)&v65 + 72LL))(
                      v65,
                      2LL,
                      0LL,
                      &v52,
                      8);
              v10 = v39;
              if ( v39 >= 0 )
              {
                LODWORD(v52) = 2;
                v39 = (*(__int64 (__fastcall **)(D2D_SIZE_U, __int64, _QWORD, ID2D1ColorContext **, int))(**(_QWORD **)&v65 + 72LL))(
                        v65,
                        5LL,
                        0LL,
                        &v52,
                        4);
                v10 = v39;
                if ( v39 >= 0 )
                {
                  v43 = v65;
                  v44 = *(void (__fastcall **)(D2D_SIZE_U, __int64 *))(**(_QWORD **)&v65 + 144LL);
                  v45 = v68;
                  v68 = 0LL;
                  if ( v45 )
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v45 + 16LL))(v45);
                  ((void (__fastcall *)(_QWORD, _QWORD))v44)(v43, &v68);
                  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v65);
                  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v70);
                  goto LABEL_65;
                }
                v42 = 254LL;
              }
              else
              {
                v42 = 253LL;
              }
            }
            else
            {
              v42 = 252LL;
            }
          }
          else
          {
            v42 = 249LL;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v42,
            (int)"shell\\shell32\\unicpp\\transcode.cpp",
            (const char *)(unsigned int)v39);
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v65);
LABEL_48:
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v70);
LABEL_76:
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v68);
          goto LABEL_77;
        }
        v37 = 246LL;
      }
      else
      {
        v37 = 245LL;
      }
    }
    else
    {
      v37 = 241LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v37,
      (int)"shell\\shell32\\unicpp\\transcode.cpp",
      (const char *)(unsigned int)v34);
    goto LABEL_48;
  }
  v32 = *(_QWORD *)v62;
  v68 = 0LL;
  (*(void (__fastcall **)(struct ID2D1Effect *, __int64 *))(v32 + 144))(v62, &v68);
LABEL_65:
  (*(void (__fastcall **)(ID2D1DeviceContext *, struct ID2D1Bitmap1 *))(*(_QWORD *)v69 + 592LL))(v69, v66);
  (*(void (__fastcall **)(ID2D1DeviceContext *))(*(_QWORD *)v69 + 384LL))(v69);
  (*(void (__fastcall **)(ID2D1DeviceContext *, __int64, _QWORD, _QWORD, int, int))(*(_QWORD *)v69 + 664LL))(
    v69,
    v68,
    0LL,
    0LL,
    1,
    10);
  v46 = (*(__int64 (__fastcall **)(ID2D1DeviceContext *, _QWORD, _QWORD))(*(_QWORD *)v69 + 392LL))(v69, 0LL, 0LL);
  v10 = v46;
  if ( v46 < 0 )
  {
    v47 = 263LL;
LABEL_67:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v47,
      (int)"shell\\shell32\\unicpp\\transcode.cpp",
      (const char *)(unsigned int)v46);
    goto LABEL_76;
  }
  (*(void (__fastcall **)(ID2D1DeviceContext *, _QWORD))(*(_QWORD *)v69 + 592LL))(v69, 0LL);
  v77 = 0LL;
  v78 = 0LL;
  v79 = v72;
  v80 = v71;
  v46 = (*(__int64 (__fastcall **)(struct ID2D1Bitmap1 *, __int64 *, struct ID2D1Bitmap1 *, __int64 *))(*(_QWORD *)v67 + 64LL))(
          v67,
          &v77,
          v66,
          &v78);
  v10 = v46;
  if ( v46 < 0 )
  {
    v47 = 272LL;
    goto LABEL_67;
  }
  *(_OWORD *)v55 = 0LL;
  v46 = (*(__int64 (__fastcall **)(struct ID2D1Bitmap1 *, __int64, int *))(*(_QWORD *)v67 + 112LL))(v67, 1LL, v55);
  v10 = v46;
  if ( v46 < 0 )
  {
    v47 = 275LL;
    goto LABEL_67;
  }
  v48 = *v53;
  v74 = 0LL;
  v49 = &GUID_WICPixelFormat64bppRGBHalf;
  if ( a5 < 200.0 )
    v49 = &GUID_WICPixelFormat32bppBGR;
  v50 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD, GUID *, int, unsigned int, _QWORD, __int64 *))(v48 + 160))(
          v53,
          v72,
          v71,
          v49,
          v55[0],
          v71 * v55[0],
          *(_QWORD *)&v55[2],
          &v74);
  v10 = v50;
  if ( v50 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x11E,
      (int)"shell\\shell32\\unicpp\\transcode.cpp",
      (const char *)(unsigned int)v50);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v74);
    goto LABEL_76;
  }
  if ( *a3 == 0.0 )
    *a3 = v73;
  v51 = v74;
  v74 = 0LL;
  *a6 = v51;
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v74);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v68);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v62);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v67);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v66);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v63);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v64);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v61);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v69);
  return 0LL;
}
