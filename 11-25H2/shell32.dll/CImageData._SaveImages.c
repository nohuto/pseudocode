/*
 * XREFs of ?_SaveImages@CImageData@@AEAAJPEAUIStream@@AEBU_GUID@@@Z
 * Callers:
 *     ?Save@CImageData@@UEAAJPEAUIStream@@H@Z
 *     ?Save@CImageData@@UEAAJPEBGH@Z
 * Callees:
 *     ?_GetEncoderFromFormat@CEncoderInfo@@IEAAJAEBU_GUID@@PEAU2@@Z
 *     ?_GetProperty@CImageData@@AEAAJKPEAUtagVARIANT@@G@Z
 *     ?_SuspendStream@CImageData@@AEAAJXZ
 *     ?FmtSupportsMultiPage@@YAHPEAUIShellImageData@@PEAU_GUID@@@Z
 *     ?SelectActiveFrame@Image@Gdiplus@@QEAA?AW4Status@2@PEBU_GUID@@I@Z
 *     __
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IsEqualGUID
 *     memset_0
 */

__int64 __fastcall CImageData::_SaveImages(CImageData *this, struct IStream *a2, const struct _GUID *a3)
{
  GUID v3; // xmm0
  __int64 v5; // rcx
  INT v6; // eax
  signed int EncoderFromFormat; // edi
  unsigned int v8; // r13d
  __int64 v9; // r14
  unsigned int v10; // r15d
  __int64 v11; // r12
  unsigned int v12; // esi
  const struct _GUID *v13; // rdx
  __int64 v14; // rdi
  unsigned int *v15; // r11
  int Property; // eax
  unsigned int v17; // r8d
  int v18; // r9d
  INT v19; // r10d
  __int128 v20; // xmm0
  INT *p_value; // rcx
  int v22; // eax
  unsigned int *v23; // r9
  int v24; // eax
  int v25; // ecx
  unsigned int v26; // ecx
  unsigned int *v27; // r8
  int v28; // eax
  int v31; // [rsp+38h] [rbp-C8h] BYREF
  int v32; // [rsp+3Ch] [rbp-C4h] BYREF
  INT value; // [rsp+40h] [rbp-C0h] BYREF
  int v34; // [rsp+44h] [rbp-BCh] BYREF
  GUID pguid; // [rsp+48h] [rbp-B8h] BYREF
  VARIANT varIn; // [rsp+58h] [rbp-A8h] BYREF
  struct _GUID v37; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v38; // [rsp+80h] [rbp-80h] BYREF
  _OWORD v39[7]; // [rsp+88h] [rbp-78h] BYREF

  v3 = *a3;
  value = 0;
  v5 = *((_QWORD *)this + 22);
  pguid = v3;
  if ( v5 )
  {
    memset(&varIn, 0, sizeof(varIn));
    if ( (*(int (__fastcall **)(__int64, const wchar_t *, VARIANT *, _QWORD))(*(_QWORD *)v5 + 24LL))(
           v5,
           L"RawDataFormat",
           &varIn,
           0LL) >= 0 )
    {
      VariantToGUID(&varIn, &pguid);
      VariantClear(&varIn);
    }
    if ( _(&pguid, ImageFormatJPEG) )
    {
      PSPropertyBag_ReadInt(*((IPropertyBag **)this + 22), L"Compression", &value);
      v6 = value;
      if ( value < 0 )
      {
        v6 = 0;
        value = 0;
      }
      if ( v6 > 100 )
      {
        value = 100;
      }
    }
  }
  v37 = 0LL;
  EncoderFromFormat = CEncoderInfo::_GetEncoderFromFormat((CImageData *)((char *)this + 32), &pguid, &v37);
  if ( EncoderFromFormat >= 0 )
  {
    v8 = *((_DWORD *)this + 40);
    v9 = 0LL;
    v10 = 0;
    v11 = 0LL;
    if ( v8 > 1 && !(unsigned int)FmtSupportsMultiPage((struct IShellImageData *)this, &pguid) )
    {
      v10 = *((_DWORD *)this + 41);
      v11 = 1LL;
      v8 = v10 + 1;
    }
    v12 = v10;
    while ( 1 )
    {
      while ( 1 )
      {
        if ( v12 >= v8 )
        {
          goto LABEL_75;
        }
        v38 = 0;
        memset_0(v39, 0, sizeof(v39));
        v32 = 0;
        v13 = &FrameDimensionTime;
        if ( !*((_DWORD *)this + 32) )
        {
          v13 = &FrameDimensionPage;
        }
        Gdiplus::Image::SelectActiveFrame(*((_QWORD *)this + 13), (__int64)v13, v12);
        v14 = *((_QWORD *)this + 14);
        if ( !v14 || v12 != *((_DWORD *)this + 41) )
        {
          v14 = *((_QWORD *)this + 13);
        }
        if ( !_(&pguid, &ImageFormatTIFF) )
        {
          goto LABEL_35;
        }
        memset(&varIn, 0, sizeof(varIn));
        Property = CImageData::_GetProperty((Gdiplus::Image **)this, 259LL, &varIn, 0x12u);
        v15 = 0LL;
        if ( Property < 0 )
        {
          goto LABEL_35;
        }
        switch ( varIn.uiVal )
        {
          case 1u:
            v32 = 6;
            break;
          case 2u:
          case 3u:
            v32 = 3;
            break;
          case 4u:
            v32 = 4;
            break;
          case 5u:
            v32 = 2;
            break;
          case 0x8005u:
            v32 = 5;
            break;
        }
        VariantClear(&varIn);
        v15 = 0LL;
        if ( v32 )
        {
          v39[2 * v38] = EncoderCompression;
          DWORD1(v39[2 * v38 + 1]) = 4;
          LODWORD(v39[2 * v38 + 1]) = 1;
          *((_QWORD *)&v39[2 * v38 + 1] + 1) = &v32;
          v17 = ++v38;
        }
        else
        {
LABEL_35:
          v17 = v38;
        }
        if ( v12 == v10 )
        {
          break;
        }
        v31 = 23;
        v34 = 19;
        v39[2 * v17] = EncoderSaveFlag;
        DWORD1(v39[2 * v38 + 1]) = 4;
        LODWORD(v39[2 * v38 + 1]) = 1;
        *((_QWORD *)&v39[2 * v38 + 1] + 1) = &v31;
        v26 = ++v38;
        if ( v12 == v8 - 1 )
        {
          v39[2 * v26] = EncoderSaveFlag;
          DWORD1(v39[2 * v38 + 1]) = 4;
          LODWORD(v39[2 * v38 + 1]) = 1;
          *((_QWORD *)&v39[2 * v38 + 1] + 1) = &v34;
          v26 = ++v38;
        }
        v27 = &v38;
        if ( !v26 )
        {
          v27 = v15;
        }
        if ( !v14 )
        {
          v28 = 2;
LABEL_74:
          *(_DWORD *)(v9 + 16) = v28;
          EncoderFromFormat = -2147467259;
          goto LABEL_75;
        }
        v28 = GdipSaveAddImage(*(_QWORD *)(v9 + 8), *(_QWORD *)(v14 + 8), (__int64)v27);
        if ( v28 )
        {
          goto LABEL_74;
        }
        EncoderFromFormat = 0;
        ++v12;
      }
      v18 = (int)v15;
      v19 = value;
      v31 = (int)v15;
      if ( *((_DWORD *)this + 31) == (_DWORD)v15
        && IsEqualGUID((_QWORD *)this + 18, ImageFormatJPEG)
        && IsEqualGUID(&pguid, ImageFormatJPEG)
        && !v19 )
      {
        break;
      }
      if ( *((_DWORD *)this + 40) > 1u && !v11 )
      {
        v18 = 18;
        v31 = 18;
        v9 = v14;
        v39[2 * v17] = EncoderSaveFlag;
        DWORD1(v39[2 * v38 + 1]) = 4;
        LODWORD(v39[2 * v38 + 1]) = 1;
        *((_QWORD *)&v39[2 * v38 + 1] + 1) = &v31;
        v17 = ++v38;
      }
      if ( v19 <= 0 )
      {
        goto LABEL_55;
      }
      v20 = EncoderQuality;
      p_value = &value;
LABEL_54:
      v39[2 * v17] = v20;
      DWORD1(v39[2 * v38 + 1]) = 4;
      LODWORD(v39[2 * v38 + 1]) = 1;
      *((_QWORD *)&v39[2 * v38 + 1] + 1) = p_value;
      v17 = ++v38;
LABEL_55:
      if ( v18 )
      {
        v22 = GdipRemovePropertyItem(*(_QWORD *)(v14 + 8), 274LL);
        v15 = 0LL;
        if ( v22 )
        {
          *(_DWORD *)(v14 + 16) = v22;
        }
        v17 = v38;
      }
      v23 = &v38;
      if ( !v17 )
      {
        v23 = v15;
      }
      v24 = GdipSaveImageToStream(*(_QWORD *)(v14 + 8), (__int64)a2, (__int64)&v37, (__int64)v23);
      v25 = v24;
      if ( v24 )
      {
        *(_DWORD *)(v14 + 16) = v24;
      }
      else
      {
        v25 = 0;
      }
      ++v12;
      EncoderFromFormat = v25 != 0 ? 0x80004005 : 0;
      if ( v25 )
      {
        goto LABEL_75;
      }
    }
    v14 = *((_QWORD *)this + 13);
    switch ( *((_DWORD *)this + 30) )
    {
      case 0x5A:
        v18 = 13;
        break;
      case 0xB4:
        v18 = 14;
        break;
      case 0x10E:
        v18 = 15;
        break;
      default:
LABEL_48:
        v20 = EncoderTransformation;
        p_value = &v31;
        goto LABEL_54;
    }
    v31 = v18;
    goto LABEL_48;
  }
LABEL_75:
  CImageData::_SuspendStream(this);
  return (unsigned int)EncoderFromFormat;
}
