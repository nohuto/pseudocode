/*
 * XREFs of ?Update@CSecondarySysmemBitmap@@QEAAJAEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@PEAVID2DBitmapCacheSource@@@Z
 * Callers:
 *     ?UpdateSysmemBitmap@CD2DBitmapCache@@IEAAJXZ
 * Callees:
 *     ?AddValidRect@CSecondaryBitmap@@QEAAXAEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?CopyPixels@CD2DBitmap@@UEBAJAEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@IIPEAE@Z
 *     ?GetPixelFormatSize@@YAEW4DXGI_FORMAT@@@Z
 *     ?IsEmpty@?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSecondarySysmemBitmap::Update(__int64 a1, int *a2, __int64 a3)
{
  _DWORD *v6; // rdx
  _DWORD *v7; // rcx
  __int64 v8; // r8
  _DWORD *v9; // rax
  int v10; // ecx
  unsigned __int8 PixelFormatSize; // al
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 (__fastcall *v14)(__int64, int *, unsigned int, unsigned int, unsigned __int8 *); // r11
  signed __int32 v15; // eax
  unsigned int v16; // ebx
  _BYTE v18[16]; // [rsp+30h] [rbp-38h] BYREF

  if ( !TMilRect<unsigned int,MilRectU,Mil3DRectU,RectUniqueness::NotNeeded>::IsEmpty(a2)
    && (*v6 < *(_DWORD *)(a1 + 24)
     || v6[1] < *(_DWORD *)(a1 + 28)
     || v6[2] > *(_DWORD *)(a1 + 32)
     || v6[3] > *(_DWORD *)(a1 + 36))
    || TMilRect<unsigned int,MilRectU,Mil3DRectU,RectUniqueness::NotNeeded>::IsEmpty(v7) )
  {
    v16 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070057, 0xAAu, 0LL);
  }
  else
  {
    v9 = (_DWORD *)(*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v8 + 24LL))(a3, v18);
    v10 = *(_DWORD *)(a1 + 124);
    if ( *v9 == v10 )
    {
      PixelFormatSize = GetPixelFormatSize(v10);
      v13 = *(_DWORD *)(a1 + 144) - (a2[1] * (int)v12 + *a2 * (PixelFormatSize >> 3));
      v14 = *(__int64 (__fastcall **)(__int64, int *, unsigned int, unsigned int, unsigned __int8 *))(*(_QWORD *)a3 + 64LL);
      if ( v14 == CD2DBitmap::CopyPixels )
      {
        v15 = CD2DBitmap::CopyPixels(
                a3,
                a2,
                v12,
                v13,
                (unsigned __int8 *)(*(_QWORD *)(a1 + 136) + a2[1] * (int)v12 + *a2 * (PixelFormatSize >> 3)));
      }
      else
      {
        v15 = ((__int64 (__fastcall *)(__int64, int *, __int64, __int64))v14)(a3, a2, v12, v13);
      }
      v16 = v15;
      if ( v15 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v15, 0xBCu, 0LL);
      }
      else
      {
        CSecondaryBitmap::AddValidRect(a1 + 24, a2);
      }
    }
    else
    {
      v16 = -2003292288;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x88982F80, 0xAFu, 0LL);
    }
  }
  return v16;
}
