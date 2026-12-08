/*
 * XREFs of ?HDRToneMap@@YAJAEAV?$shared_ptr@VCompositionDevice@@@std@@PEAUIWICImagingFactory@@PEAMPEAUIWICBitmapSource@@MPEAPEAUIWICBitmap@@@Z
 * Callers:
 *     ?EnsureHDRToneMappedImage@CTranscodedImage@@QEAAJPEBGMAEAV?$shared_ptr@VCompositionDevice@@@std@@MPEAPEAUIWICBitmapSource@@@Z
 *     ?TranscodeImage@@YAJPEAUIShellItem@@_NPEAUIStream@@PEAI31PEAM@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??4?$com_ptr_t@UID2D1ColorContext@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@AEBV01@@Z
 *     ?CreateBitmap@ID2D1DeviceContext@@QEAAJUD2D_SIZE_U@@PEBXIAEBUD2D1_BITMAP_PROPERTIES1@@PEAPEAUID2D1Bitmap1@@@Z
 *     ?GetHDRMaxLuminance@@YAJPEAUID2D1DeviceContext@@PEAUID2D1Bitmap1@@PEAM@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetInputEffect@ID2D1Effect@@QEAAXIPEAU1@H@Z
 *     __
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=22
__int64 __fastcall HDRToneMap(__int64 a1, __int64 *a2, float *a3, IWICBitmapSource *a4, float a5, __int64 *a6)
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
  __int64 v35; // rdx
  __int64 v36; // rdx
  __int64 v37; // rax
  int v38; // eax
  __int64 v39; // rdx
  __int64 v40; // rdx
  D2D_SIZE_U v41; // rbx
  void (__fastcall *v42)(D2D_SIZE_U, __int64 *); // rdi
  __int64 v43; // rcx
  int v44; // eax
  __int64 v45; // rdx
  __int64 v46; // rax
  GUID *v47; // r9
  int v48; // eax
  __int64 v49; // rax
  ID2D1ColorContext *v50; // [rsp+58h] [rbp-B0h] BYREF
  __int64 *v51; // [rsp+60h] [rbp-A8h]
  D2D1_BITMAP_PROPERTIES1 v52; // [rsp+68h] [rbp-A0h] BYREF
  int v53[4]; // [rsp+88h] [rbp-80h] BYREF
  __int64 v54; // [rsp+98h] [rbp-70h] BYREF
  float v55; // [rsp+A0h] [rbp-68h]
  float v56; // [rsp+A4h] [rbp-64h]
  __int64 v57; // [rsp+A8h] [rbp-60h]
  ID2D1ColorContext *v58; // [rsp+B0h] [rbp-58h]
  int v59[2]; // [rsp+B8h] [rbp-50h] BYREF
  struct ID2D1Effect *v60; // [rsp+C0h] [rbp-48h] BYREF
  int v61[2]; // [rsp+C8h] [rbp-40h] BYREF
  struct ID2D1Bitmap1 *v62; // [rsp+D0h] [rbp-38h] BYREF
  D2D_SIZE_U v63; // [rsp+D8h] [rbp-30h] BYREF
  struct ID2D1Bitmap1 *v64; // [rsp+E0h] [rbp-28h] BYREF
  struct ID2D1Bitmap1 *v65; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v66; // [rsp+F0h] [rbp-18h] BYREF
  ID2D1DeviceContext *v67; // [rsp+F8h] [rbp-10h] BYREF
  ID2D1Effect *v68; // [rsp+100h] [rbp-8h] BYREF
  unsigned int v69; // [rsp+108h] [rbp+0h] BYREF
  unsigned int v70; // [rsp+10Ch] [rbp+4h] BYREF
  float v71; // [rsp+110h] [rbp+8h] BYREF
  __int64 v72; // [rsp+118h] [rbp+10h] BYREF
  double v73; // [rsp+120h] [rbp+18h] BYREF
  double v74; // [rsp+128h] [rbp+20h] BYREF
  __int64 v75; // [rsp+130h] [rbp+28h] BYREF
  __int64 v76; // [rsp+138h] [rbp+30h] BYREF
  unsigned int v77; // [rsp+140h] [rbp+38h]
  unsigned int v78; // [rsp+144h] [rbp+3Ch]
  __int128 v79; // [rsp+148h] [rbp+40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D0h] [rbp+C8h]

  v51 = a2;
  *a6 = 0LL;
  if ( *a3 < 0.0 || *a3 > 10000.0 )
  {
    return 2147942487LL;
  }
  v71 = *a3;
  v9 = a5;
  v79 = 0LL;
  v10 = ((__int64 (__fastcall *)(IWICBitmapSource *, __int128 *))a4->lpVtbl->GetPixelFormat)(a4, &v79);
  if ( v10 < 0 )
  {
    v11 = 146LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"shell\\shell32\\unicpp\\transcode.cpp",
      (const char *)(unsigned int)v10);
    return (unsigned int)v10;
  }
  if ( !_(&v79, &GUID_WICPixelFormat64bppRGBAHalf) )
  {
    return 2147942487LL;
  }
  v13 = *(_DWORD *)(*(_QWORD *)a1 + 8LL);
  v70 = 0;
  v69 = 0;
  v10 = ((__int64 (__fastcall *)(IWICBitmapSource *, unsigned int *, unsigned int *))a4->lpVtbl->GetSize)(
          a4,
          &v70,
          &v69);
  if ( v10 < 0 )
  {
    v11 = 156LL;
    goto LABEL_5;
  }
  if ( v70 > v13 || v69 > v13 )
  {
    return 2147942487LL;
  }
  v73 = 0.0;
  v74 = 0.0;
  v10 = ((__int64 (__fastcall *)(IWICBitmapSource *, double *, double *))a4->lpVtbl->GetResolution)(a4, &v73, &v74);
  if ( v10 < 0 )
  {
    v11 = 164LL;
    goto LABEL_5;
  }
  v67 = 0LL;
  v14 = *(__int64 **)(*(_QWORD *)a1 + 24LL);
  v15 = *v14;
  v67 = 0LL;
  v16 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, ID2D1DeviceContext **))(v15 + 32))(v14, 0LL, &v67);
  v10 = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      167LL,
      (__int64)"shell\\shell32\\unicpp\\transcode.cpp",
      (const char *)(unsigned int)v16);
LABEL_83:
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v67);
    return (unsigned int)v10;
  }
  *(_QWORD *)v59 = 0LL;
  v17 = *(_QWORD *)v67;
  *(_QWORD *)v59 = 0LL;
  v18 = (*(__int64 (__fastcall **)(ID2D1DeviceContext *, __int64, _QWORD))(v17 + 472))(v67, 2LL, 0LL);
  v10 = v18;
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      170LL,
      (__int64)"shell\\shell32\\unicpp\\transcode.cpp",
      (const char *)(unsigned int)v18);
LABEL_82:
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v59);
    goto LABEL_83;
  }
  v63 = (D2D_SIZE_U)0x30000000ALL;
  v54 = 0x30000000ALL;
  v55 = v73;
  v56 = v74;
  v57 = 0LL;
  v58 = *(ID2D1ColorContext **)v59;
  v62 = 0LL;
  HDRMaxLuminance = (*(__int64 (__fastcall **)(ID2D1DeviceContext *, IWICBitmapSource *, __int64 *, struct ID2D1Bitmap1 **))(*(_QWORD *)v67 + 464LL))(
                      v67,
                      a4,
                      &v54,
                      &v62);
  v10 = HDRMaxLuminance;
  if ( HDRMaxLuminance < 0 )
  {
    v20 = 180LL;
LABEL_20:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v20,
      (__int64)"shell\\shell32\\unicpp\\transcode.cpp",
      (const char *)(unsigned int)HDRMaxLuminance);
LABEL_81:
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v62);
    goto LABEL_82;
  }
  if ( v71 == 0.0 )
  {
    HDRMaxLuminance = GetHDRMaxLuminance(v67, v62, &v71);
    v10 = HDRMaxLuminance;
    if ( HDRMaxLuminance < 0 )
    {
      v20 = 186LL;
      goto LABEL_20;
    }
  }
  *(_QWORD *)v61 = 0LL;
  if ( a5 < 200.0 )
  {
    v26 = *(_QWORD *)v67;
    *(_QWORD *)v61 = 0LL;
    v27 = (*(__int64 (__fastcall **)(ID2D1DeviceContext *, __int64, _QWORD, _QWORD, int *))(v26 + 472))(
            v67,
            1LL,
            0LL,
            0LL,
            v61);
    v10 = v27;
    if ( v27 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        196LL,
        (__int64)"shell\\shell32\\unicpp\\transcode.cpp",
        (const char *)(unsigned int)v27);
LABEL_80:
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v61);
      goto LABEL_81;
    }
  }
  else
  {
    wil::com_ptr_t<ID2D1ColorContext,wil::err_returncode_policy>::operator=((__int64 *)v61, (__int64 *)v59);
  }
  v63.width = a5 >= 200.0 ? 10 : 87;
  v63.height = 3;
  v52.pixelFormat = (D2D1_PIXEL_FORMAT)v63;
  v52.dpiX = v73;
  v52.dpiY = v74;
  *(_QWORD *)&v52.bitmapOptions = 1LL;
  v52.colorContext = *(ID2D1ColorContext **)v61;
  v64 = 0LL;
  v63 = (D2D_SIZE_U)__PAIR64__(v69, v70);
  v23 = ID2D1DeviceContext::CreateBitmap(v67, (struct D2D_SIZE_U)__PAIR64__(v69, v70), v21, v22, &v52, &v64);
  v10 = v23;
  if ( v23 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      212LL,
      (__int64)"shell\\shell32\\unicpp\\transcode.cpp",
      (const char *)(unsigned int)v23);
LABEL_79:
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v64);
    goto LABEL_80;
  }
  v52.bitmapOptions = D2D1_BITMAP_OPTIONS_CPU_READ|D2D1_BITMAP_OPTIONS_CANNOT_DRAW;
  v65 = 0LL;
  v63 = (D2D_SIZE_U)__PAIR64__(v69, v70);
  v28 = ID2D1DeviceContext::CreateBitmap(v67, (struct D2D_SIZE_U)__PAIR64__(v69, v70), v24, v25, &v52, &v65);
  v10 = v28;
  if ( v28 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      222LL,
      (__int64)"shell\\shell32\\unicpp\\transcode.cpp",
      (const char *)(unsigned int)v28);
LABEL_78:
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v65);
    goto LABEL_79;
  }
  v60 = 0LL;
  v29 = *(_QWORD *)v67;
  v60 = 0LL;
  v30 = (*(__int64 (__fastcall **)(ID2D1DeviceContext *, GUID *, struct ID2D1Effect **))(v29 + 504))(
          v67,
          &CLSID_D2D1HdrToneMap,
          &v60);
  v10 = v30;
  if ( v30 < 0 )
  {
    v31 = 225LL;
LABEL_34:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v31,
      (__int64)"shell\\shell32\\unicpp\\transcode.cpp",
      (const char *)(unsigned int)v30);
LABEL_77:
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v60);
    goto LABEL_78;
  }
  (*(void (__fastcall **)(struct ID2D1Effect *, _QWORD, struct ID2D1Bitmap1 *, __int64))(*(_QWORD *)v60 + 112LL))(
    v60,
    0LL,
    v62,
    1LL);
  v30 = (*(__int64 (__fastcall **)(struct ID2D1Effect *, _QWORD, _QWORD, float *, int))(*(_QWORD *)v60 + 72LL))(
          v60,
          0LL,
          0LL,
          &v71,
          4);
  v10 = v30;
  if ( v30 < 0 )
  {
    v31 = 228LL;
    goto LABEL_34;
  }
  if ( a5 < 200.0 )
  {
    v9 = FLOAT_200_0;
  }
  *(float *)&v50 = v9;
  v30 = (*(__int64 (__fastcall **)(struct ID2D1Effect *, __int64, _QWORD, ID2D1ColorContext **, int))(*(_QWORD *)v60 + 72LL))(
          v60,
          1LL,
          0LL,
          &v50,
          4);
  v10 = v30;
  if ( v30 < 0 )
  {
    v31 = 229LL;
    goto LABEL_34;
  }
  LODWORD(v50) = a5 >= 200.0;
  v30 = (*(__int64 (__fastcall **)(struct ID2D1Effect *, __int64, _QWORD, ID2D1ColorContext **, int))(*(_QWORD *)v60 + 72LL))(
          v60,
          2LL,
          0LL,
          &v50,
          4);
  v10 = v30;
  if ( v30 < 0 )
  {
    v31 = 230LL;
    goto LABEL_34;
  }
  v66 = 0LL;
  if ( a5 < 200.0 )
  {
    v68 = 0LL;
    v33 = *(_QWORD *)v67;
    v68 = 0LL;
    v34 = (*(__int64 (__fastcall **)(ID2D1DeviceContext *, GUID *, ID2D1Effect **))(v33 + 504))(
            v67,
            &CLSID_D2D1WhiteLevelAdjustment,
            &v68);
    v10 = v34;
    if ( v34 >= 0 )
    {
      ID2D1Effect::SetInputEffect(v68, v35, v60);
      v34 = (*(__int64 (__fastcall **)(ID2D1Effect *, _QWORD, _QWORD, void *, int))(*(_QWORD *)v68 + 72LL))(
              v68,
              0LL,
              0LL,
              &unk_1806B58C8,
              4);
      v10 = v34;
      if ( v34 >= 0 )
      {
        v34 = (*(__int64 (__fastcall **)(ID2D1Effect *, __int64, _QWORD, void *, int))(*(_QWORD *)v68 + 72LL))(
                v68,
                1LL,
                0LL,
                &unk_1806B58C4,
                4);
        v10 = v34;
        if ( v34 >= 0 )
        {
          v63 = 0LL;
          v37 = *(_QWORD *)v67;
          v63 = 0LL;
          v38 = (*(__int64 (__fastcall **)(ID2D1DeviceContext *, GUID *, D2D_SIZE_U *))(v37 + 504))(
                  v67,
                  &CLSID_D2D1ColorManagement,
                  &v63);
          v10 = v38;
          if ( v38 >= 0 )
          {
            ID2D1Effect::SetInputEffect(*(ID2D1Effect **)&v63, v39, v68);
            v50 = *(ID2D1ColorContext **)v59;
            v38 = (*(__int64 (__fastcall **)(D2D_SIZE_U, _QWORD, _QWORD, ID2D1ColorContext **, int))(**(_QWORD **)&v63 + 72LL))(
                    v63,
                    0LL,
                    0LL,
                    &v50,
                    8);
            v10 = v38;
            if ( v38 >= 0 )
            {
              v50 = *(ID2D1ColorContext **)v61;
              v38 = (*(__int64 (__fastcall **)(D2D_SIZE_U, __int64, _QWORD, ID2D1ColorContext **, int))(**(_QWORD **)&v63 + 72LL))(
                      v63,
                      2LL,
                      0LL,
                      &v50,
                      8);
              v10 = v38;
              if ( v38 >= 0 )
              {
                LODWORD(v50) = 2;
                v38 = (*(__int64 (__fastcall **)(D2D_SIZE_U, __int64, _QWORD, ID2D1ColorContext **, int))(**(_QWORD **)&v63 + 72LL))(
                        v63,
                        5LL,
                        0LL,
                        &v50,
                        4);
                v10 = v38;
                if ( v38 >= 0 )
                {
                  v41 = v63;
                  v42 = *(void (__fastcall **)(D2D_SIZE_U, __int64 *))(**(_QWORD **)&v63 + 144LL);
                  v43 = v66;
                  v66 = 0LL;
                  if ( v43 )
                  {
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v43 + 16LL))(v43);
                  }
                  ((void (__fastcall *)(_QWORD, _QWORD))v42)(v41, &v66);
                  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v63);
                  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v68);
                  goto LABEL_65;
                }
                v40 = 254LL;
              }
              else
              {
                v40 = 253LL;
              }
            }
            else
            {
              v40 = 252LL;
            }
          }
          else
          {
            v40 = 249LL;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v40,
            (__int64)"shell\\shell32\\unicpp\\transcode.cpp",
            (const char *)(unsigned int)v38);
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v63);
LABEL_48:
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v68);
LABEL_76:
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v66);
          goto LABEL_77;
        }
        v36 = 246LL;
      }
      else
      {
        v36 = 245LL;
      }
    }
    else
    {
      v36 = 241LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v36,
      (__int64)"shell\\shell32\\unicpp\\transcode.cpp",
      (const char *)(unsigned int)v34);
    goto LABEL_48;
  }
  v32 = *(_QWORD *)v60;
  v66 = 0LL;
  (*(void (__fastcall **)(struct ID2D1Effect *, __int64 *))(v32 + 144))(v60, &v66);
LABEL_65:
  (*(void (__fastcall **)(ID2D1DeviceContext *, struct ID2D1Bitmap1 *))(*(_QWORD *)v67 + 592LL))(v67, v64);
  (*(void (__fastcall **)(ID2D1DeviceContext *))(*(_QWORD *)v67 + 384LL))(v67);
  (*(void (__fastcall **)(ID2D1DeviceContext *, __int64, _QWORD, _QWORD, int, int))(*(_QWORD *)v67 + 664LL))(
    v67,
    v66,
    0LL,
    0LL,
    1,
    10);
  v44 = (*(__int64 (__fastcall **)(ID2D1DeviceContext *, _QWORD, _QWORD))(*(_QWORD *)v67 + 392LL))(v67, 0LL, 0LL);
  v10 = v44;
  if ( v44 < 0 )
  {
    v45 = 263LL;
LABEL_67:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v45,
      (__int64)"shell\\shell32\\unicpp\\transcode.cpp",
      (const char *)(unsigned int)v44);
    goto LABEL_76;
  }
  (*(void (__fastcall **)(ID2D1DeviceContext *, _QWORD))(*(_QWORD *)v67 + 592LL))(v67, 0LL);
  v75 = 0LL;
  v76 = 0LL;
  v77 = v70;
  v78 = v69;
  v44 = (*(__int64 (__fastcall **)(struct ID2D1Bitmap1 *, __int64 *, struct ID2D1Bitmap1 *, __int64 *))(*(_QWORD *)v65 + 64LL))(
          v65,
          &v75,
          v64,
          &v76);
  v10 = v44;
  if ( v44 < 0 )
  {
    v45 = 272LL;
    goto LABEL_67;
  }
  *(_OWORD *)v53 = 0LL;
  v44 = (*(__int64 (__fastcall **)(struct ID2D1Bitmap1 *, __int64, int *))(*(_QWORD *)v65 + 112LL))(v65, 1LL, v53);
  v10 = v44;
  if ( v44 < 0 )
  {
    v45 = 275LL;
    goto LABEL_67;
  }
  v46 = *v51;
  v72 = 0LL;
  v47 = &GUID_WICPixelFormat64bppRGBHalf;
  if ( a5 < 200.0 )
  {
    v47 = &GUID_WICPixelFormat32bppBGR;
  }
  v48 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD, GUID *, int, unsigned int, _QWORD, __int64 *))(v46 + 160))(
          v51,
          v70,
          v69,
          v47,
          v53[0],
          v69 * v53[0],
          *(_QWORD *)&v53[2],
          &v72);
  v10 = v48;
  if ( v48 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      286LL,
      (__int64)"shell\\shell32\\unicpp\\transcode.cpp",
      (const char *)(unsigned int)v48);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v72);
    goto LABEL_76;
  }
  if ( *a3 == 0.0 )
  {
    *a3 = v71;
  }
  v49 = v72;
  v72 = 0LL;
  *a6 = v49;
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v72);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v66);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v60);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v65);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v64);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v61);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v62);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v59);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v67);
  return 0LL;
}
