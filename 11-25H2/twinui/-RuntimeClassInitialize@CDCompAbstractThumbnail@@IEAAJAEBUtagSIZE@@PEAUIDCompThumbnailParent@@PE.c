/*
 * XREFs of ?RuntimeClassInitialize@CDCompAbstractThumbnail@@IEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x1800447D4
 * Callers:
 *     ?RuntimeClassInitialize@CDCompMultiWindowThumbnail@@QEAAJPEBUtagSIZE@@AEBUtagRECT@@PEAUHWND__@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@W4MultiWindowThumbnailOptions@@@Z @ 0x180043758 (-RuntimeClassInitialize@CDCompMultiWindowThumbnail@@QEAAJPEBUtagSIZE@@AEBUtagRECT@@PEAUHWND__@@P.c)
 *     ??$MakeAndInitialize@VCDCompVirtualDesktopThumbnail@@V1@AEAPEBUtagSIZE@@AEBUtagRECT@@AEAPEAUHWND__@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAVCDCompVirtualDesktopThumbnail@@AEAPEBUtagSIZE@@AEBUtagRECT@@AEAPEAUHWND__@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Z @ 0x180043898 (--$MakeAndInitialize@VCDCompVirtualDesktopThumbnail@@V1@AEAPEBUtagSIZE@@AEBUtagRECT@@AEAPEAUHWND.c)
 *     ?RuntimeClassInitialize@CDCompWindowThumbnail@@QEAAJUDCompWindowThumbnailInfo@@PEBUtagSIZE@@PEAUtagRECT@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x180044268 (-RuntimeClassInitialize@CDCompWindowThumbnail@@QEAAJUDCompWindowThumbnailInfo@@PEBUtagSIZE@@PEAU.c)
 *     ?RuntimeClassInitialize@CSolidColorThumbnail@@QEAAJKAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x1801100AC (-RuntimeClassInitialize@CSolidColorThumbnail@@QEAAJKAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAU.c)
 *     ??$MakeAndInitialize@VCDCompCustomPaintThumbnail@@V1@AEBUtagSIZE@@AEAW4CustomPaintThumbnailFlags@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAVCDCompCustomPaintThumbnail@@AEBUtagSIZE@@AEAW4CustomPaintThumbnailFlags@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Z @ 0x1801C37E0 (--$MakeAndInitialize@VCDCompCustomPaintThumbnail@@V1@AEBUtagSIZE@@AEAW4CustomPaintThumbnailFlags.c)
 *     ??$MakeAndInitialize@VCDCompDesktopThumbnail@@V1@AEAPEAUtagSIZE@@AEBUtagRECT@@AEAPEAUHWND__@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAVCDCompDesktopThumbnail@@AEAPEAUtagSIZE@@AEBUtagRECT@@AEAPEAUHWND__@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Z @ 0x1801C393C (--$MakeAndInitialize@VCDCompDesktopThumbnail@@V1@AEAPEAUtagSIZE@@AEBUtagRECT@@AEAPEAUHWND__@@AEA.c)
 *     ?RuntimeClassInitialize@CEmptyThumbnail@@QEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x1801C6C54 (-RuntimeClassInitialize@CEmptyThumbnail@@QEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitc.c)
 *     ?RuntimeClassInitialize@DesktopThumbnailFromVisual@@QEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUIDCompositionVisual@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x1801C6D48 (-RuntimeClassInitialize@DesktopThumbnailFromVisual@@QEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_InitializeCenterTransform@CDCompAbstractThumbnail@@IEAAJXZ @ 0x180044F80 (-_InitializeCenterTransform@CDCompAbstractThumbnail@@IEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDCompAbstractThumbnail::RuntimeClassInitialize(
        __m128i *this,
        const struct tagSIZE *a2,
        struct IDCompThumbnailParent *a3,
        struct ISwitchThumbnailDeviceManager *a4,
        struct ISwitchThumbnailFactory *a5)
{
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rdi
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rdi
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rbx
  __int64 v18; // rcx
  struct ISwitchThumbnailFactory *v19; // rbx
  __int64 v20; // rcx
  __int64 v21; // rdi
  __int64 (__fastcall *v22)(__int64, __m128i *); // rbx
  __m128i *v23; // r15
  int v24; // ebx
  __int64 v25; // rdi
  __int64 (__fastcall *v26)(__int64, __m128i *); // rbx
  __m128i *v27; // r13
  __int64 v28; // rdi
  __int64 (__fastcall *v29)(__int64, unsigned __int64 *); // rbx
  __int64 *v30; // r12
  __int64 v31; // rdi
  __int64 (__fastcall *v32)(__int64, _QWORD *, __int64, __int64 *); // rbx
  int v33; // eax
  int v34; // eax
  __int64 v35; // rdi
  __int64 (__fastcall *v36)(__int64, __m128i *); // rbx
  __m128i *v37; // r12
  int v38; // eax
  int v39; // eax
  int v40; // eax
  int v41; // eax
  __int64 v42; // rcx
  int v44; // eax
  __int64 v45; // rdi
  __int64 (__fastcall *v46)(__int64, unsigned __int64 *); // rbx
  int v47; // eax
  __int64 v48; // rcx
  __int64 v49; // rdx
  int v50; // eax
  struct IDCompThumbnailParent *v51; // r10
  int v52; // eax
  __int64 v53; // rcx
  __int64 v54; // rcx
  __int64 v55; // rcx
  __int64 v56; // rcx
  __int64 v57; // rcx
  __int64 v58; // rcx
  __int64 v59; // rcx
  __int64 v60; // rcx
  _QWORD v61[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+38h]
  __int64 v63; // [rsp+80h] [rbp+40h] BYREF
  __int64 v64; // [rsp+88h] [rbp+48h]

  if ( (struct ISwitchThumbnailDeviceManager *)this[28].m128i_i64[1] != a4 )
  {
    if ( a4 )
      (*(void (__fastcall **)(struct ISwitchThumbnailDeviceManager *))(*(_QWORD *)a4 + 8LL))(a4);
    v9 = this[28].m128i_i64[1];
    this[28].m128i_i64[1] = (__int64)a4;
    if ( v9 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  v10 = (*(__int64 (__fastcall **)(struct ISwitchThumbnailDeviceManager *))(*(_QWORD *)a4 + 80LL))(a4);
  v11 = v10;
  if ( v10 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
  v12 = this[29].m128i_i64[1];
  this[29].m128i_i64[1] = v11;
  if ( v12 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  v13 = (*(__int64 (__fastcall **)(struct ISwitchThumbnailDeviceManager *))(*(_QWORD *)a4 + 104LL))(a4);
  v14 = v13;
  if ( this[30].m128i_i64[0] != v13 )
  {
    if ( v13 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 8LL))(v13);
    v15 = this[30].m128i_i64[0];
    this[30].m128i_i64[0] = v14;
    if ( v15 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  v16 = (*(__int64 (__fastcall **)(struct ISwitchThumbnailDeviceManager *))(*(_QWORD *)a4 + 112LL))(a4);
  v17 = v16;
  if ( this[30].m128i_i64[1] != v16 )
  {
    if ( v16 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 8LL))(v16);
    v18 = this[30].m128i_i64[1];
    this[30].m128i_i64[1] = v17;
    if ( v18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
  }
  v64 = (__int64)*a2;
  this[3].m128i_i64[0] = v64;
  v19 = a5;
  if ( (struct ISwitchThumbnailFactory *)this[28].m128i_i64[0] != a5 )
  {
    if ( a5 )
      (*(void (__fastcall **)(struct ISwitchThumbnailFactory *))(*(_QWORD *)a5 + 8LL))(a5);
    v20 = this[28].m128i_i64[0];
    this[28].m128i_i64[0] = (__int64)v19;
    if ( v20 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
  }
  v21 = this[29].m128i_i64[1];
  v22 = *(__int64 (__fastcall **)(__int64, __m128i *))(*(_QWORD *)v21 + 48LL);
  v23 = this + 1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(this[1].m128i_i64);
  v24 = v22(v21, this + 1);
  if ( v24 < 0 )
  {
    v49 = 129LL;
    goto LABEL_48;
  }
  v25 = this[29].m128i_i64[1];
  v26 = *(__int64 (__fastcall **)(__int64, __m128i *))(*(_QWORD *)v25 + 48LL);
  v27 = this + 10;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(this[10].m128i_i64);
  v24 = v26(v25, this + 10);
  if ( v24 < 0 )
  {
    v49 = 130LL;
    goto LABEL_48;
  }
  v24 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v23->m128i_i64[0] + 128LL))(
          v23->m128i_i64[0],
          v27->m128i_i64[0],
          0LL,
          0LL);
  if ( v24 < 0 )
  {
    v49 = 131LL;
    goto LABEL_48;
  }
  v24 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v27->m128i_i64[0] + 128LL))(
          v27->m128i_i64[0],
          this[9].m128i_i64[0],
          0LL,
          0LL);
  if ( v24 < 0 )
  {
    v49 = 132LL;
    goto LABEL_48;
  }
  v24 = CDCompAbstractThumbnail::_InitializeCenterTransform((CDCompAbstractThumbnail *)this);
  if ( v24 < 0 )
  {
    v49 = 135LL;
    goto LABEL_48;
  }
  v28 = this[29].m128i_i64[1];
  v29 = *(__int64 (__fastcall **)(__int64, unsigned __int64 *))(*(_QWORD *)v28 + 88LL);
  v30 = &this[4].m128i_i64[1];
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&this[4].m128i_i64[1]);
  v24 = v29(v28, &this[4].m128i_u64[1]);
  if ( v24 < 0 )
  {
    v49 = 138LL;
    goto LABEL_48;
  }
  this[35] = _mm_load_si128((const __m128i *)&_xmm);
  v24 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*v30 + 32LL))(*v30);
  if ( v24 < 0 )
  {
    v49 = 141LL;
LABEL_48:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v49,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      (const char *)(unsigned int)v24);
    return (unsigned int)v24;
  }
  v24 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*v30 + 48LL))(*v30);
  if ( v24 < 0 )
  {
    v49 = 142LL;
    goto LABEL_48;
  }
  v61[0] = this[5].m128i_i64[0];
  v61[1] = *v30;
  v63 = 0LL;
  v31 = this[29].m128i_i64[1];
  v32 = *(__int64 (__fastcall **)(__int64, _QWORD *, __int64, __int64 *))(*(_QWORD *)v31 + 120LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v63);
  v33 = v32(v31, v61, 2LL, &v63);
  v24 = v33;
  if ( v33 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x93,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      (const char *)(unsigned int)v33);
    v58 = v63;
    if ( v63 )
    {
      v63 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v58 + 16LL))(v58);
    }
  }
  else
  {
    v34 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v27->m128i_i64[0] + 56LL))(v27->m128i_i64[0], v63);
    v24 = v34;
    if ( v34 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x94,
        (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
        (const char *)(unsigned int)v34);
      v54 = v63;
      if ( v63 )
      {
        v63 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v54 + 16LL))(v54);
      }
    }
    else
    {
      v35 = this[29].m128i_i64[1];
      v36 = *(__int64 (__fastcall **)(__int64, __m128i *))(*(_QWORD *)v35 + 168LL);
      v37 = this + 12;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(this[12].m128i_i64);
      v38 = v36(v35, this + 12);
      v24 = v38;
      if ( v38 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x97,
          (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
          (const char *)(unsigned int)v38);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v63);
      }
      else
      {
        v39 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v37->m128i_i64[0] + 32LL))(v37->m128i_i64[0]);
        v24 = v39;
        if ( v39 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x98,
            (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
            (const char *)(unsigned int)v39);
          v59 = v63;
          if ( v63 )
          {
            v63 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v59 + 16LL))(v59);
          }
        }
        else
        {
          v40 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v23->m128i_i64[0] + 80LL))(
                  v23->m128i_i64[0],
                  v37->m128i_i64[0]);
          v24 = v40;
          if ( v40 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x99,
              (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
              (const char *)(unsigned int)v40);
            v56 = v63;
            if ( v63 )
            {
              v63 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v56 + 16LL))(v56);
            }
          }
          else
          {
            this[34] = 0LL;
            v41 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v23->m128i_i64[0] + 32LL))(v23->m128i_i64[0]);
            v24 = v41;
            if ( v41 >= 0 )
            {
              v44 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v23->m128i_i64[0] + 48LL))(v23->m128i_i64[0]);
              v24 = v44;
              if ( v44 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x9F,
                  (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
                  (const char *)(unsigned int)v44);
                v60 = v63;
                if ( v63 )
                {
                  v63 = 0LL;
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v60 + 16LL))(v60);
                }
              }
              else
              {
                v45 = this[29].m128i_i64[1];
                v46 = *(__int64 (__fastcall **)(__int64, unsigned __int64 *))(*(_QWORD *)v45 + 48LL);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&this[9].m128i_i64[1]);
                v47 = v46(v45, &this[9].m128i_u64[1]);
                v24 = v47;
                if ( v47 >= 0 )
                {
                  v50 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)this[9].m128i_i64[1]
                                                                                    + 128LL))(
                          this[9].m128i_i64[1],
                          v23->m128i_i64[0],
                          0LL,
                          0LL);
                  v24 = v50;
                  if ( v50 < 0 )
                  {
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      (void *)0xA5,
                      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
                      (const char *)(unsigned int)v50);
                    v55 = v63;
                    if ( v63 )
                    {
                      v63 = 0LL;
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v55 + 16LL))(v55);
                    }
                  }
                  else
                  {
                    v51 = (struct IDCompThumbnailParent *)this[29].m128i_i64[0];
                    if ( v51 != a3 )
                    {
                      if ( a3 )
                        (*(void (__fastcall **)(struct IDCompThumbnailParent *))(*(_QWORD *)a3 + 8LL))(a3);
                      v57 = this[29].m128i_i64[0];
                      this[29].m128i_i64[0] = (__int64)a3;
                      v51 = a3;
                      if ( v57 )
                      {
                        (*(void (__fastcall **)(__int64))(*(_QWORD *)v57 + 16LL))(v57);
                        v51 = (struct IDCompThumbnailParent *)this[29].m128i_i64[0];
                      }
                    }
                    v52 = (*(__int64 (__fastcall **)(struct IDCompThumbnailParent *, unsigned __int64, _QWORD, _QWORD))(*(_QWORD *)v51 + 24LL))(
                            v51,
                            (unsigned __int64)&this[2] & -(__int64)(this != 0LL),
                            0LL,
                            0LL);
                    v24 = v52;
                    if ( v52 < 0 )
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        (void *)0xAA,
                        (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
                        (const char *)(unsigned int)v52);
                    v53 = v63;
                    if ( v63 )
                    {
                      v63 = 0LL;
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v53 + 16LL))(v53);
                    }
                  }
                }
                else
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0xA4,
                    (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
                    (const char *)(unsigned int)v47);
                  v48 = v63;
                  if ( v63 )
                  {
                    v63 = 0LL;
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v48 + 16LL))(v48);
                  }
                }
              }
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x9E,
                (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
                (const char *)(unsigned int)v41);
              v42 = v63;
              if ( v63 )
              {
                v63 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v42 + 16LL))(v42);
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)v24;
}
