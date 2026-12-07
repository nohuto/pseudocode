/*
 * XREFs of ?Create@CWICBitmapWrapper@@SAJPEAUIWICBitmapSource@@PEAPEAVID2DBitmapCacheSource@@@Z
 * Callers:
 *     ?Create@CWICBitmapRealization@@SAJPEAUIWICBitmapSource@@PEAPEAVIBitmapRealization@@@Z
 *     ?HrCreateBitmapFromWICBitmapSource@@YAJPEAUIWICBitmapSource@@PEAPEAVIBitmapSource@@@Z
 * Callees:
 *     ??0CWICBitmapWrapper@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?HrInit@CWICBitmapWrapper@@IEAAJPEAUIWICBitmapSource@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBitmapLock@@UEAAKXZ
 *     memset_0
 */

__int64 __fastcall CWICBitmapWrapper::Create(struct IWICBitmapSource *a1, struct ID2DBitmapCacheSource **a2)
{
  CWICBitmapWrapper *v4; // rax
  CWICBitmapWrapper *v5; // rbx
  CWICBitmapWrapper *v6; // rax
  CWICBitmapWrapper *v7; // rbx
  signed __int32 v8; // eax
  unsigned int v9; // edi

  *a2 = 0LL;
  v4 = (CWICBitmapWrapper *)operator new(0x90uLL);
  v5 = v4;
  if ( v4 && (memset_0(v4, 0, 0x90uLL), v6 = CWICBitmapWrapper::CWICBitmapWrapper(v5), (v7 = v6) != 0LL) )
  {
    CMILRefCountImpl::AddReference((CWICBitmapWrapper *)((char *)v6 + 8));
    v8 = CWICBitmapWrapper::HrInit(v7, a1);
    v9 = v8;
    if ( v8 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v8, 0x1Bu, 0LL);
      CBitmapLock::Release(v7);
    }
    else
    {
      *a2 = (CWICBitmapWrapper *)((char *)v7 + 120);
    }
  }
  else
  {
    v9 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x19u, 0LL);
  }
  return v9;
}
