/*
 * XREFs of ?Update@CSecondaryD2DBitmap@@UEAAJAEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@PEAVID2DBitmapCacheSource@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??4?$com_ptr_t@VIBitmapLock@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?AddValidRect@CSecondaryBitmap@@QEAAXAEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?CreateScaledLock@CSecondaryD2DBitmap@@IEAAJAEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@PEAVID2DBitmapCacheSource@@PEAPEAVIBitmapLock@@@Z
 *     ?DoesContain@?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@QEBA_NAEBV1@@Z
 *     ?FormatConvertLock@CSecondaryD2DBitmap@@IEAAJPEAVIBitmapLock@@PEAPEAV2@@Z
 *     ?GetPixelFormatSize@@YAEW4DXGI_FORMAT@@@Z
 *     ?GetPrefilteredRect@CSecondaryD2DBitmap@@IEBA?AV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@V2@@Z
 *     ?IsEmpty@?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?reset@?$com_ptr_t@UIDXGISwapChain1@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0qqqq_EventWriteTransfer
 */

__int64 __fastcall CSecondaryD2DBitmap::Update(CSecondaryD2DBitmap *this, unsigned int *a2, __int64 *a3)
{
  char *v3; // r15
  _DWORD *v7; // rdx
  struct D2D_RECT_F *v8; // rdx
  struct D2D_RECT_F v9; // xmm0
  __int64 v10; // rax
  int v11; // eax
  unsigned int v12; // ebx
  DWORD v13; // r9d
  int v14; // r14d
  signed __int32 v15; // eax
  unsigned __int8 PixelFormatSize; // al
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rcx
  unsigned int v21; // [rsp+20h] [rbp-79h]
  struct IBitmapLock *v22; // [rsp+50h] [rbp-49h] BYREF
  int v23; // [rsp+58h] [rbp-41h] BYREF
  __int64 v24; // [rsp+60h] [rbp-39h] BYREF
  int v25; // [rsp+68h] [rbp-31h] BYREF
  __int64 v26; // [rsp+70h] [rbp-29h] BYREF
  struct D2D_RECT_F v27; // [rsp+78h] [rbp-21h] BYREF
  struct IBitmapLock *v28[2]; // [rsp+90h] [rbp-9h] BYREF
  __int64 v29; // [rsp+A0h] [rbp+7h] BYREF
  int v30; // [rsp+A8h] [rbp+Fh]
  __int64 v31; // [rsp+ACh] [rbp+13h]
  int v32; // [rsp+B4h] [rbp+1Bh]

  v3 = (char *)this + 240;
  v27 = (struct D2D_RECT_F)0LL;
  v22 = 0LL;
  v24 = 0LL;
  if ( !TMilRect<unsigned int,MilRectU,Mil3DRectU,RectUniqueness::NotNeeded>::DoesContain((unsigned int *)this + 60, a2)
    || TMilRect<unsigned int,MilRectU,Mil3DRectU,RectUniqueness::NotNeeded>::IsEmpty(v7) )
  {
    v12 = -2147024809;
    v13 = -2147024809;
    v21 = 57;
    goto LABEL_26;
  }
  if ( *((float *)this + 50) != 96.0 || *((float *)this + 51) != 96.0 )
  {
    *(struct D2D_RECT_F *)v28 = *v8;
    v27 = *CSecondaryD2DBitmap::GetPrefilteredRect((__int64)this, (struct D2D_RECT_F *)&v29, (int *)v28);
    wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)&v22);
    v11 = CSecondaryD2DBitmap::CreateScaledLock((__int64)this, (int *)&v27, a3, &v22);
    v12 = v11;
    if ( v11 < 0 )
    {
      v21 = 70;
      goto LABEL_7;
    }
LABEL_9:
    v14 = *(_DWORD *)(*(__int64 (__fastcall **)(struct IBitmapLock *, struct IBitmapLock **))(*(_QWORD *)v22 + 24LL))(
                       v22,
                       v28);
    if ( v14 != *(_DWORD *)(*(__int64 (__fastcall **)(char *, struct IBitmapLock **))(*((_QWORD *)this + 10) + 24LL))(
                             (char *)this + 80,
                             v28) )
    {
      v28[0] = 0LL;
      wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)v28);
      v15 = CSecondaryD2DBitmap::FormatConvertLock(this, v22, v28);
      v12 = v15;
      if ( v15 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v15, 0x50u, 0LL);
        wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)v28);
        goto LABEL_27;
      }
      wil::com_ptr_t<IBitmapLock,wil::err_returncode_policy>::operator=((__int64 *)&v22, (__int64 *)v28);
      wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)v28);
    }
    v23 = 0;
    v11 = (*(__int64 (__fastcall **)(struct IBitmapLock *, int *))(*(_QWORD *)v22 + 40LL))(v22, &v23);
    v12 = v11;
    if ( v11 < 0 )
    {
      v21 = 86;
    }
    else
    {
      v25 = 0;
      v26 = 0LL;
      v11 = (*(__int64 (__fastcall **)(struct IBitmapLock *, int *, __int64 *))(*(_QWORD *)v22 + 48LL))(v22, &v25, &v26);
      v12 = v11;
      if ( v11 < 0 )
      {
        v21 = 90;
      }
      else
      {
        if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x20) != 0 )
        {
          PixelFormatSize = GetPixelFormatSize(v14);
          McTemplateU0qqqq_EventWriteTransfer(
            Microsoft_Windows_Dwm_Core_Provider_Context,
            (const EVENT_DESCRIPTOR *)"!",
            (unsigned int)(LODWORD(v27.right) - LODWORD(v27.left)),
            LODWORD(v27.bottom) - LODWORD(v27.top),
            v14,
            PixelFormatSize >> 3);
        }
        v17 = v24;
        v24 = 0LL;
        if ( v17 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
        }
        v11 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 13))(
                *((_QWORD *)this + 13),
                &GUID_dc8e63f3_d12b_4952_b47b_5e45026a862d,
                &v24);
        v12 = v11;
        if ( v11 >= 0 )
        {
          v18 = (*(__int64 (__fastcall **)(CSecondaryD2DBitmap *))(*(_QWORD *)this + 40LL))(this);
          v31 = *(_QWORD *)&v27.right;
          v29 = *(_QWORD *)&v27.left;
          v19 = *(_QWORD *)(v18 + 560);
          v30 = 0;
          v32 = 1;
          (*(void (__fastcall **)(__int64, __int64, _QWORD, __int64 *, __int64, int, _DWORD, _DWORD))(*(_QWORD *)v19 + 928LL))(
            v19,
            v24,
            0LL,
            &v29,
            v26,
            v23,
            0,
            0);
          CSecondaryBitmap::AddValidRect((__int64)v3, (int *)a2);
          goto LABEL_27;
        }
        v21 = 97;
      }
    }
    goto LABEL_7;
  }
  v9 = *v8;
  v10 = *a3;
  v22 = 0LL;
  v27 = v9;
  v11 = (*(__int64 (__fastcall **)(__int64 *, struct D2D_RECT_F *, struct IBitmapLock **))(v10 + 72))(a3, &v27, &v22);
  v12 = v11;
  if ( v11 >= 0 )
  {
    goto LABEL_9;
  }
  v21 = 64;
LABEL_7:
  v13 = v11;
LABEL_26:
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v13, v21, 0LL);
LABEL_27:
  if ( v24 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
  }
  if ( v22 )
  {
    (*(void (__fastcall **)(struct IBitmapLock *))(*(_QWORD *)v22 + 16LL))(v22);
  }
  return v12;
}
