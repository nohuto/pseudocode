/*
 * XREFs of ?Create@CColorKeyBitmap@@SAJPEAVIBitmapRealization@@AEBVCColorKey@@PEAPEAV1@@Z
 * Callers:
 *     ?Initialize@CColorKeyBitmapRealization@@IEAAJPEAVIBitmapRealization@@AEBVCColorKey@@@Z
 * Callees:
 *     ??0?$CMILCOMBaseT@UID2D1SimplifiedGeometrySink@@U1@VCMilObjectDeleter@@@@IEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?Initialize@CColorKeyBitmap@@IEAAJPEAVIBitmapRealization@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CColorKeyBitmap::Create(
        struct IBitmapRealization *a1,
        const struct CColorKey *a2,
        struct CColorKeyBitmap **a3)
{
  CColorKeyBitmap *v6; // rax
  CColorKeyBitmap *v7; // rbx
  unsigned int v8; // edi
  __int64 result; // rax
  signed __int32 v10; // eax

  v6 = (CColorKeyBitmap *)operator new(0x90uLL);
  v7 = v6;
  if ( v6 )
  {
    CMILCOMBaseT<ID2D1SimplifiedGeometrySink,ID2D1SimplifiedGeometrySink,CMilObjectDeleter>::CMILCOMBaseT<ID2D1SimplifiedGeometrySink,ID2D1SimplifiedGeometrySink,CMilObjectDeleter>((__int64)v6);
    *((_QWORD *)v7 + 2) = &CColorKeyBitmap::`vftable'{for `IPixelColor'};
    *(_QWORD *)v7 = &CColorKeyBitmap::`vftable'{for `CMILCOMBaseT<ID2DBitmapCacheSource,ID2DBitmapCacheSource,CMilObjectDeleter>'};
    *((_QWORD *)v7 + 3) = 0LL;
    *((_QWORD *)v7 + 4) = 0LL;
    *(_OWORD *)((char *)v7 + 40) = *(_OWORD *)a2;
    *(_OWORD *)((char *)v7 + 56) = *((_OWORD *)a2 + 1);
    *((_DWORD *)v7 + 18) = *((_DWORD *)a2 + 8);
    *(_QWORD *)((char *)v7 + 84) = 0LL;
    *(_QWORD *)((char *)v7 + 116) = 0LL;
    (*(void (__fastcall **)(CColorKeyBitmap *))(*(_QWORD *)v7 + 8LL))(v7);
    v10 = CColorKeyBitmap::Initialize(v7, a1);
    v8 = v10;
    if ( v10 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v10, 0x18u, 0LL);
    }
  }
  else
  {
    v8 = -2147024882;
    v7 = 0LL;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x16u, 0LL);
  }
  result = v8;
  *a3 = v7;
  return result;
}
