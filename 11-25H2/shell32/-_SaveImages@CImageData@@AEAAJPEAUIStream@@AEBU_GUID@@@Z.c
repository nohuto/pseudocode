/*
 * XREFs of ?_SaveImages@CImageData@@AEAAJPEAUIStream@@AEBU_GUID@@@Z @ 0x1804394BC
 * Callers:
 *     ?Save@CImageData@@UEAAJPEAUIStream@@H@Z @ 0x1804385B0 (-Save@CImageData@@UEAAJPEAUIStream@@H@Z.c)
 *     ?Save@CImageData@@UEAAJPEBGH@Z @ 0x180438600 (-Save@CImageData@@UEAAJPEBGH@Z.c)
 * Callees:
 *     IsEqualGUID @ 0x180076E10 (IsEqualGUID.c)
 *     __ @ 0x1800A9270 (__.c)
 *     ?_SuspendStream@CImageData@@AEAAJXZ @ 0x1801138C0 (-_SuspendStream@CImageData@@AEAAJXZ.c)
 *     ?_GetEncoderFromFormat@CEncoderInfo@@IEAAJAEBU_GUID@@PEAU2@@Z @ 0x180113BC8 (-_GetEncoderFromFormat@CEncoderInfo@@IEAAJAEBU_GUID@@PEAU2@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ?SelectActiveFrame@Image@Gdiplus@@QEAA?AW4Status@2@PEBU_GUID@@I@Z @ 0x180438A70 (-SelectActiveFrame@Image@Gdiplus@@QEAA-AW4Status@2@PEBU_GUID@@I@Z.c)
 *     ?_GetProperty@CImageData@@AEAAJKPEAUtagVARIANT@@G@Z @ 0x180438F30 (-_GetProperty@CImageData@@AEAAJKPEAUtagVARIANT@@G@Z.c)
 *     ?FmtSupportsMultiPage@@YAHPEAUIShellImageData@@PEAU_GUID@@@Z @ 0x1804BF404 (-FmtSupportsMultiPage@@YAHPEAUIShellImageData@@PEAU_GUID@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  __int64 v13; // rdi
  unsigned int *v14; // r11
  int Property; // eax
  unsigned int v16; // r8d
  int v17; // r9d
  INT v18; // r10d
  __int128 v19; // xmm0
  INT *p_value; // rcx
  int v21; // eax
  unsigned int *v22; // r9
  int v23; // eax
  int v24; // ecx
  unsigned int v25; // ecx
  unsigned int *v26; // r8
  int v27; // eax
  int v30; // [rsp+38h] [rbp-C8h] BYREF
  int v31; // [rsp+3Ch] [rbp-C4h] BYREF
  INT value; // [rsp+40h] [rbp-C0h] BYREF
  int v33; // [rsp+44h] [rbp-BCh] BYREF
  GUID pguid; // [rsp+48h] [rbp-B8h] BYREF
  VARIANT varIn; // [rsp+58h] [rbp-A8h] BYREF
  struct _GUID v36; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v37; // [rsp+80h] [rbp-80h] BYREF
  _OWORD v38[7]; // [rsp+88h] [rbp-78h] BYREF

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
    if ( _(&pguid, &ImageFormatJPEG) )
    {
      PSPropertyBag_ReadInt(*((IPropertyBag **)this + 22), L"Compression", &value);
      v6 = value;
      if ( value < 0 )
      {
        v6 = 0;
        value = 0;
      }
      if ( v6 > 100 )
        value = 100;
    }
  }
  v36 = 0LL;
  EncoderFromFormat = CEncoderInfo::_GetEncoderFromFormat((CImageData *)((char *)this + 32), &pguid, &v36);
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
          goto LABEL_73;
        v37 = 0;
        memset_0(v38, 0, sizeof(v38));
        v31 = 0;
        Gdiplus::Image::SelectActiveFrame(*((_QWORD *)this + 13));
        v13 = *((_QWORD *)this + 14);
        if ( !v13 || v12 != *((_DWORD *)this + 41) )
          v13 = *((_QWORD *)this + 13);
        if ( !_(&pguid, &ImageFormatTIFF) )
          goto LABEL_33;
        memset(&varIn, 0, sizeof(varIn));
        Property = CImageData::_GetProperty((Gdiplus::Image **)this, 259LL, &varIn, 0x12u);
        v14 = 0LL;
        if ( Property < 0 )
          goto LABEL_33;
        switch ( varIn.uiVal )
        {
          case 1u:
            v31 = 6;
            break;
          case 2u:
          case 3u:
            v31 = 3;
            break;
          case 4u:
            v31 = 4;
            break;
          case 5u:
            v31 = 2;
            break;
          case 0x8005u:
            v31 = 5;
            break;
        }
        VariantClear(&varIn);
        v14 = 0LL;
        if ( v31 )
        {
          v38[2 * v37] = EncoderCompression;
          DWORD1(v38[2 * v37 + 1]) = 4;
          LODWORD(v38[2 * v37 + 1]) = 1;
          *((_QWORD *)&v38[2 * v37 + 1] + 1) = &v31;
          v16 = ++v37;
        }
        else
        {
LABEL_33:
          v16 = v37;
        }
        if ( v12 == v10 )
          break;
        v30 = 23;
        v33 = 19;
        v38[2 * v16] = EncoderSaveFlag;
        DWORD1(v38[2 * v37 + 1]) = 4;
        LODWORD(v38[2 * v37 + 1]) = 1;
        *((_QWORD *)&v38[2 * v37 + 1] + 1) = &v30;
        v25 = ++v37;
        if ( v12 == v8 - 1 )
        {
          v38[2 * v25] = EncoderSaveFlag;
          DWORD1(v38[2 * v37 + 1]) = 4;
          LODWORD(v38[2 * v37 + 1]) = 1;
          *((_QWORD *)&v38[2 * v37 + 1] + 1) = &v33;
          v25 = ++v37;
        }
        v26 = &v37;
        if ( !v25 )
          v26 = v14;
        if ( !v13 )
        {
          v27 = 2;
LABEL_72:
          *(_DWORD *)(v9 + 16) = v27;
          EncoderFromFormat = -2147467259;
          goto LABEL_73;
        }
        v27 = GdipSaveAddImage(*(_QWORD *)(v9 + 8), *(_QWORD *)(v13 + 8), v26);
        if ( v27 )
          goto LABEL_72;
        EncoderFromFormat = 0;
        ++v12;
      }
      v17 = (int)v14;
      v18 = value;
      v30 = (int)v14;
      if ( *((_DWORD *)this + 31) == (_DWORD)v14
        && IsEqualGUID((const GUID *)this + 9, &ImageFormatJPEG)
        && IsEqualGUID(&pguid, &ImageFormatJPEG)
        && !v18 )
      {
        break;
      }
      if ( *((_DWORD *)this + 40) > 1u && !v11 )
      {
        v17 = 18;
        v30 = 18;
        v9 = v13;
        v38[2 * v16] = EncoderSaveFlag;
        DWORD1(v38[2 * v37 + 1]) = 4;
        LODWORD(v38[2 * v37 + 1]) = 1;
        *((_QWORD *)&v38[2 * v37 + 1] + 1) = &v30;
        v16 = ++v37;
      }
      if ( v18 <= 0 )
        goto LABEL_53;
      v19 = EncoderQuality;
      p_value = &value;
LABEL_52:
      v38[2 * v16] = v19;
      DWORD1(v38[2 * v37 + 1]) = 4;
      LODWORD(v38[2 * v37 + 1]) = 1;
      *((_QWORD *)&v38[2 * v37 + 1] + 1) = p_value;
      v16 = ++v37;
LABEL_53:
      if ( v17 )
      {
        v21 = GdipRemovePropertyItem(*(_QWORD *)(v13 + 8), 274LL);
        v14 = 0LL;
        if ( v21 )
          *(_DWORD *)(v13 + 16) = v21;
        v16 = v37;
      }
      v22 = &v37;
      if ( !v16 )
        v22 = v14;
      v23 = GdipSaveImageToStream(*(_QWORD *)(v13 + 8), a2, &v36, v22);
      v24 = v23;
      if ( v23 )
        *(_DWORD *)(v13 + 16) = v23;
      else
        v24 = 0;
      ++v12;
      EncoderFromFormat = v24 != 0 ? 0x80004005 : 0;
      if ( v24 )
        goto LABEL_73;
    }
    v13 = *((_QWORD *)this + 13);
    switch ( *((_DWORD *)this + 30) )
    {
      case 0x5A:
        v17 = 13;
        break;
      case 0xB4:
        v17 = 14;
        break;
      case 0x10E:
        v17 = 15;
        break;
      default:
LABEL_46:
        v19 = EncoderTransformation;
        p_value = &v30;
        goto LABEL_52;
    }
    v30 = v17;
    goto LABEL_46;
  }
LABEL_73:
  CImageData::_SuspendStream(this);
  return (unsigned int)EncoderFromFormat;
}
