/*
 * XREFs of ?Update@CSecondarySysmemBitmap@@QEAAJAEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@PEAVID2DBitmapCacheSource@@@Z
 * Callers:
 *     ?UpdateSysmemBitmap@CD2DBitmapCache@@IEAAJXZ
 * Callees:
 *     ?AddValidRect@CSecondaryBitmap@@QEAAXAEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?GetPixelFormatSize@@YAEW4DXGI_FORMAT@@@Z
 *     ?IsEmpty@?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSecondarySysmemBitmap::Update(__int64 a1, int *a2, __int64 a3)
{
  _DWORD *v4; // rsi
  _DWORD *v7; // rdx
  _DWORD *v8; // rcx
  __int64 v9; // r8
  _DWORD *v10; // rax
  int v11; // ecx
  unsigned __int8 PixelFormatSize; // al
  __int64 v13; // r8
  unsigned int v14; // edx
  signed __int32 v15; // eax
  DWORD v16; // edi
  unsigned int v18; // [rsp+20h] [rbp-48h]
  _BYTE v19[16]; // [rsp+30h] [rbp-38h] BYREF

  v4 = (_DWORD *)(a1 + 24);
  if ( !TMilRect<unsigned int,MilRectU,Mil3DRectU,RectUniqueness::NotNeeded>::IsEmpty(a2)
    && (*v7 < *v4 || v7[1] < v4[1] || v7[2] > v4[2] || v7[3] > v4[3])
    || TMilRect<unsigned int,MilRectU,Mil3DRectU,RectUniqueness::NotNeeded>::IsEmpty(v8) )
  {
    v16 = -2147024809;
    v18 = 170;
LABEL_12:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v16, v18, 0LL);
    return v16;
  }
  v10 = (_DWORD *)(*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v9 + 24LL))(a3, v19);
  v11 = *(_DWORD *)(a1 + 124);
  if ( *v10 != v11 )
  {
    v16 = -2003292288;
    v18 = 175;
    goto LABEL_12;
  }
  PixelFormatSize = GetPixelFormatSize(v11);
  v14 = a2[1] * v13 + *a2 * (PixelFormatSize >> 3);
  v15 = (*(__int64 (__fastcall **)(__int64, int *, __int64, _QWORD, _QWORD))(*(_QWORD *)a3 + 64LL))(
          a3,
          a2,
          v13,
          *(_DWORD *)(a1 + 144) - v14,
          *(_QWORD *)(a1 + 136) + v14);
  v16 = v15;
  if ( v15 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v15, 0xBCu, 0LL);
  }
  else
  {
    CSecondaryBitmap::AddValidRect((__int64)v4, a2);
  }
  return v16;
}
