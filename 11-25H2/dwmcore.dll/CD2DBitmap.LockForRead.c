/*
 * XREFs of ?LockForRead@CD2DBitmap@@UEBAJAEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@PEAPEAVIBitmapLock@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CBitmapLock@@QEAA@XZ
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_D3D11ShaderAccessRestrictedResource@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?CopyTexture2D@CD3DDevice@@QEAAJPEAUID3D11Texture2D@@IAEBUPixelFormatInfo@@AEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@PEAVIBitmapDest@@HH@Z
 *     ?GetPixelFormatSize@@YAEW4DXGI_FORMAT@@@Z
 *     ?HrCreateDestBitmap@@YAJIIAEBUPixelFormatInfo@@PEAPEAVIBitmapDest@@@Z
 *     ?HrInit@CBitmapLock@@QEAAJPEAVIBitmapUnlock@@IIAEBUPixelFormatInfo@@IIPEAXW4WICBitmapLockFlags@@_NPEAUIUnknown@@@Z
 *     ?IsEmpty@?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?TryFastWarpLock@CD2DBitmap@@IEBA_NPEAPEAEPEAI1PEAPEAUIUnknown@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     MIDL_user_allocate
 */

__int64 __fastcall CD2DBitmap::LockForRead(__int64 a1, int *a2, CBitmapLock **a3)
{
  unsigned int v6; // edx
  _DWORD *v7; // rcx
  unsigned int v8; // r8d
  unsigned __int8 PixelFormatSize; // al
  unsigned int v10; // r13d
  __int64 v11; // rax
  CBitmapLock *v12; // rax
  CBitmapLock *v13; // rax
  CBitmapLock *v14; // rdi
  struct IBitmapUnlock *v15; // rbx
  unsigned int v16; // ebx
  const struct PixelFormatInfo *v18; // rax
  signed __int32 v19; // eax
  const struct PixelFormatInfo *v20; // rax
  signed __int32 v21; // eax
  __int64 v22; // rdi
  CSystemMemoryBitmap *v23; // rbx
  struct PixelFormatInfo *v24; // rax
  signed __int32 v25; // eax
  signed __int32 v26; // eax
  struct IBitmapDest *v27; // [rsp+60h] [rbp-29h] BYREF
  unsigned int v28; // [rsp+68h] [rbp-21h] BYREF
  struct IUnknown *v29; // [rsp+70h] [rbp-19h] BYREF
  unsigned __int8 *v30; // [rsp+78h] [rbp-11h] BYREF
  __int64 v31; // [rsp+80h] [rbp-9h]
  CBitmapLock *v32; // [rsp+88h] [rbp-1h] BYREF
  _BYTE v33[16]; // [rsp+90h] [rbp+7h] BYREF

  v29 = 0LL;
  if ( !TMilRect<unsigned int,MilRectU,Mil3DRectU,RectUniqueness::NotNeeded>::IsEmpty(a2) && (a2[2] > v6 || a2[3] > v8)
    || TMilRect<unsigned int,MilRectU,Mil3DRectU,RectUniqueness::NotNeeded>::IsEmpty(v7) )
  {
    v16 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070057, 0x113u, 0LL);
  }
  else
  {
    if ( (*(_DWORD *)(a1 + 88) & 0x400000) != 0 )
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_D3D11ShaderAccessRestrictedResource>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_D3D11ShaderAccessRestrictedResource>::GetImpl'::`2'::impl);
      v16 = -2147024891;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070005, 0x119u, 0LL);
      return v16;
    }
    v30 = 0LL;
    v28 = 0;
    LODWORD(v27) = 0;
    if ( CD2DBitmap::TryFastWarpLock((CD2DBitmap *)(a1 - 88), &v30, &v28, (unsigned int *)&v27, &v29) )
    {
      PixelFormatSize = GetPixelFormatSize(*(_DWORD *)(a1 + 72));
      v10 = v28;
      v11 = *a2 * (PixelFormatSize >> 3) + a2[1] * v28;
      v28 = v11;
      v31 = v11;
      v12 = (CBitmapLock *)MIDL_user_allocate(0x80uLL);
      if ( v12 && (v13 = CBitmapLock::CBitmapLock(v12), v32 = v13, (v14 = v13) != 0LL) )
      {
        (*(void (__fastcall **)(CBitmapLock *))(*(_QWORD *)v13 + 8LL))(v13);
        if ( a1 == 88 )
        {
          v15 = 0LL;
        }
        else
        {
          v15 = (struct IBitmapUnlock *)(a1 + 8);
        }
        v18 = (const struct PixelFormatInfo *)(*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)(a1 - 8) + 24LL))(
                                                a1 - 8,
                                                v33);
        v19 = CBitmapLock::HrInit(
                v14,
                v15,
                a2[2] - *a2,
                a2[3] - a2[1],
                v18,
                v10,
                (unsigned int)v27 - v28,
                &v30[v31],
                WICBitmapLockRead,
                0,
                v29);
        v16 = v19;
        if ( v19 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v19, 0x139u, 0LL);
          wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v32);
        }
        else
        {
          *a3 = v14;
        }
      }
      else
      {
        v16 = -2147024882;
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x12Du, 0LL);
      }
    }
    else
    {
      v27 = 0LL;
      v20 = (const struct PixelFormatInfo *)(*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)(a1 - 8) + 24LL))(
                                              a1 - 8,
                                              v33);
      v21 = HrCreateDestBitmap(a2[2] - *a2, a2[3] - a2[1], v20, &v27);
      v16 = v21;
      if ( v21 >= 0 )
      {
        v22 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a1 - 88) + 40LL))(a1 - 88);
        v23 = v27;
        v24 = (struct PixelFormatInfo *)(*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)(a1 - 8) + 24LL))(
                                          a1 - 8,
                                          v33);
        v25 = CD3DDevice::CopyTexture2D(
                v22,
                *(struct ID3D11Texture2D **)(a1 + 16),
                *(_DWORD *)(a1 + 144),
                v24,
                a2,
                v23,
                0,
                0);
        v16 = v25;
        if ( v25 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v25, 0x14Bu, 0LL);
        }
        else
        {
          v26 = (*(__int64 (__fastcall **)(struct IBitmapDest *, _QWORD, __int64, CBitmapLock **))(*(_QWORD *)v27 + 24LL))(
                  v27,
                  0LL,
                  1LL,
                  a3);
          v16 = v26;
          if ( v26 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v26, 0x150u, 0LL);
          }
        }
        wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v27);
      }
      else
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v21, 0x144u, 0LL);
        if ( v27 )
        {
          (*(void (__fastcall **)(struct IBitmapDest *))(*(_QWORD *)v27 + 16LL))(v27);
        }
      }
    }
  }
  if ( v29 )
  {
    ((void (__fastcall *)(struct IUnknown *))v29->lpVtbl->Release)(v29);
  }
  return v16;
}
