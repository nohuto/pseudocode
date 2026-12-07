/*
 * XREFs of ?Initialize@CBitmapSource@@AEAAJXZ
 * Callers:
 *     ?Create@CBitmapSource@@SAJPEAUHICON__@@PEAPEAV1@@Z
 *     ?Create@CBitmapSource@@SAJPEAUIWICBitmap@@PEBU_MARGINS@@PEAPEAV1@@Z
 *     ?Create@CBitmapSource@@SAJPEAXKPEAPEAV1@@Z
 * Callees:
 *     ?CreateBitmapSourceProxy@CCompositor@@QEAAJPEAPEAVCBitmapSourceProxy@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CBitmapSource::Initialize(CBaseTransformProxy **this)
{
  signed __int32 BitmapSourceProxy; // eax
  unsigned __int32 v2; // ebx

  BitmapSourceProxy = CCompositor::CreateBitmapSourceProxy(
                        *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6),
                        this + 2);
  v2 = BitmapSourceProxy;
  if ( BitmapSourceProxy < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, BitmapSourceProxy, 0x12Au, 0LL);
  }
  else
  {
    return 0;
  }
  return v2;
}
