/*
 * XREFs of ?Create@CBitmapSource@@SAJPEAUIWICBitmap@@PEBU_MARGINS@@PEAPEAV1@@Z
 * Callers:
 *     ?Create@CBitmapSource@@SAJIIIIPEBXPEAPEAV1@@Z
 *     ?EnsureVisualBrush@CThumbnailVisual@@QEAAJXZ
 * Callees:
 *     ??0CBitmapSource@@IEAA@XZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?Initialize@CBitmapSource@@AEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?Update@CBitmapSource@@AEAAJPEAUIWICBitmap@@@Z
 */

__int64 __fastcall CBitmapSource::Create(struct IWICBitmap *a1, const struct _MARGINS *a2, struct CBitmapSource **a3)
{
  CBitmapSource *v5; // rax
  CBaseTransformProxy **v6; // rax
  CBaseObject *v7; // rsi
  signed __int32 v8; // edi
  unsigned int v10; // eax

  v5 = (CBitmapSource *)DefaultHeap::AllocClear(0x68uLL);
  if ( !v5 || (v6 = (CBaseTransformProxy **)CBitmapSource::CBitmapSource(v5), (v7 = (CBaseObject *)v6) == 0LL) )
  {
    v8 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x8007000E, 0x8Bu, 0LL);
    return (unsigned int)v8;
  }
  v8 = CBitmapSource::Initialize(v6);
  if ( v8 < 0 )
  {
    v10 = 141;
LABEL_9:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v8, v10, 0LL);
    CBaseObject::Release(v7);
    return (unsigned int)v8;
  }
  v8 = CBitmapSource::Update(v7, a1);
  if ( v8 < 0 )
  {
    v10 = 143;
    goto LABEL_9;
  }
  *a3 = v7;
  return (unsigned int)v8;
}
