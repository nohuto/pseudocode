/*
 * XREFs of ?CopyPixels@CBitmap@@UEAAJPEBUWICRect@@IIPEAE@Z
 * Callers:
 *     ?CopyPixels@CBitmap@@WCA@EAAJPEBUWICRect@@IIPEAE@Z
 *     ?CopyTexture2D@CD3DDevice@@QEAAJPEAUID3D11Texture2D@@IAEBUPixelFormatInfo@@AEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@PEAVIBitmapDest@@HH@Z
 * Callees:
 *     ??$ReleaseInterfaceNoNULL@UIHolographicExclusivePresentData@@@@YAXPEAUIHolographicExclusivePresentData@@@Z
 *     ?CopyPixelsHelper@CBitmap@@SAJW4DXGI_FORMAT@@IIIIPEAEII1@Z
 *     ?GetDataPointer@CBitmapLock@@UEAAJPEAIPEAPEAE@Z
 *     ?GetSize@CBitmapLock@@UEAAJPEAI0@Z
 *     ?GetStride@CBitmapLock@@UEAAJPEAI@Z
 *     ?HrCheckBufferSize@@YAJW4DXGI_FORMAT@@IPEBUWICRect@@I@Z
 *     ?HrCheckPixelRect@CBitmap@@IEAAJPEBUWICRect@@PEAV?$TMilRect_@HUtagRECT@@UD2D_POINTANDSIZE_L@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@@Z
 *     ?Lock@CSystemMemoryBitmap@@UEAAJPEBUWICRect@@W4WICBitmapLockFlags@@PEAPEAVIBitmapLock@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CBitmap::CopyPixels(
        CBitmap *this,
        const struct WICRect *a2,
        unsigned int a3,
        unsigned int a4,
        unsigned __int8 *a5)
{
  _RTL_CRITICAL_SECTION *v5; // r14
  int v10; // eax
  unsigned int v11; // ebx
  CSystemMemoryBitmap *v12; // rcx
  __int64 (__fastcall *v13)(CSystemMemoryBitmap *, const struct WICRect *, enum WICBitmapLockFlags, struct IBitmapLock **); // rax
  int v14; // eax
  __int64 (__fastcall *v15)(CBitmapLock *, unsigned int *, unsigned int *); // rax
  int Size; // eax
  __int64 (__fastcall *v17)(CBitmapLock *, unsigned int *); // rax
  int Stride; // eax
  __int64 (__fastcall *v19)(CBitmapLock *, unsigned int *, unsigned __int8 **); // rax
  int DataPointer; // eax
  DWORD v22; // r9d
  unsigned int v23; // [rsp+20h] [rbp-71h]
  unsigned int v24; // [rsp+50h] [rbp-41h] BYREF
  unsigned int v25; // [rsp+54h] [rbp-3Dh] BYREF
  unsigned int v26; // [rsp+58h] [rbp-39h] BYREF
  CBitmapLock *v27; // [rsp+60h] [rbp-31h] BYREF
  unsigned int v28; // [rsp+68h] [rbp-29h] BYREF
  unsigned __int8 *Src; // [rsp+70h] [rbp-21h] BYREF
  __int128 v30; // [rsp+78h] [rbp-19h] BYREF
  __int128 v31; // [rsp+88h] [rbp-9h] BYREF

  v5 = (_RTL_CRITICAL_SECTION *)((char *)this + 40);
  v27 = 0LL;
  v28 = 0;
  v26 = 0;
  v25 = 0;
  Src = 0LL;
  v24 = 0;
  v31 = 0LL;
  v30 = 0LL;
  EnterCriticalSection((LPCRITICAL_SECTION)this + 1);
  if ( !a5 )
  {
    v11 = -2147024809;
    v23 = 163;
    goto LABEL_22;
  }
  if ( !a2 )
  {
    if ( *((_DWORD *)this + 22) > 0x7FFFFFFFu )
    {
      DWORD2(v31) = -1;
      v11 = -2147024362;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070216, 0xABu, 0LL);
      goto LABEL_18;
    }
    DWORD2(v31) = *((_DWORD *)this + 22);
    if ( *((_DWORD *)this + 23) > 0x7FFFFFFFu )
    {
      HIDWORD(v31) = -1;
      v11 = -2147024362;
      v23 = 172;
      goto LABEL_22;
    }
    HIDWORD(v31) = *((_DWORD *)this + 23);
    a2 = (const struct WICRect *)&v31;
  }
  v10 = CBitmap::HrCheckPixelRect((__int64)this, &a2->X, (__int64)&v30);
  v11 = v10;
  if ( v10 < 0 )
  {
    v23 = 177;
LABEL_28:
    v22 = v10;
    goto LABEL_23;
  }
  v10 = HrCheckBufferSize(*((_DWORD *)this + 26), a3, a2, a4);
  v11 = v10;
  if ( v10 < 0 )
  {
    v23 = 182;
    goto LABEL_28;
  }
  v12 = (CBitmap *)((char *)this + 16);
  v13 = *(__int64 (__fastcall **)(CSystemMemoryBitmap *, const struct WICRect *, enum WICBitmapLockFlags, struct IBitmapLock **))(*((_QWORD *)this + 2) + 24LL);
  if ( v13 == CSystemMemoryBitmap::Lock )
  {
    v14 = CSystemMemoryBitmap::Lock(v12, a2, WICBitmapLockRead, &v27);
  }
  else
  {
    v14 = v13(v12, a2, WICBitmapLockRead, &v27);
  }
  v11 = v14;
  if ( v14 < 0 )
  {
    v23 = 184;
  }
  else
  {
    v15 = *(__int64 (__fastcall **)(CBitmapLock *, unsigned int *, unsigned int *))(*(_QWORD *)v27 + 32LL);
    if ( v15 == CBitmapLock::GetSize )
    {
      Size = CBitmapLock::GetSize(v27, &v28, &v26);
    }
    else
    {
      Size = v15(v27, &v28, &v26);
    }
    v11 = Size;
    if ( Size < 0 )
    {
      v23 = 186;
    }
    else
    {
      v17 = *(__int64 (__fastcall **)(CBitmapLock *, unsigned int *))(*(_QWORD *)v27 + 40LL);
      if ( v17 == CBitmapLock::GetStride )
      {
        Stride = CBitmapLock::GetStride(v27, &v25);
      }
      else
      {
        Stride = v17(v27, &v25);
      }
      v11 = Stride;
      if ( Stride < 0 )
      {
        v23 = 187;
      }
      else
      {
        v19 = *(__int64 (__fastcall **)(CBitmapLock *, unsigned int *, unsigned __int8 **))(*(_QWORD *)v27 + 48LL);
        if ( v19 == CBitmapLock::GetDataPointer )
        {
          DataPointer = CBitmapLock::GetDataPointer(v27, &v24, &Src);
        }
        else
        {
          DataPointer = v19(v27, &v24, &Src);
        }
        v11 = DataPointer;
        if ( DataPointer >= 0 )
        {
          v10 = CBitmap::CopyPixelsHelper(*((_DWORD *)this + 26), a2->Width, v26, v25, v24, Src, a3, a4, a5);
          v11 = v10;
          if ( v10 >= 0 )
          {
            goto LABEL_18;
          }
          v23 = 202;
          goto LABEL_28;
        }
        v23 = 189;
      }
    }
  }
LABEL_22:
  v22 = v11;
LABEL_23:
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v22, v23, 0LL);
LABEL_18:
  ReleaseInterfaceNoNULL<IHolographicExclusivePresentData>((__int64)v27);
  if ( v5 )
  {
    LeaveCriticalSection(v5);
  }
  return v11;
}
