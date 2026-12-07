/*
 * XREFs of ?Create@CDecodeBitmap@@SAJPEAPEAV1@@Z
 * Callers:
 *     ?EnsureDecodeBitmap@CBindInfo@CGlobalCompositionSurfaceInfo@@IEAAJXZ
 * Callees:
 *     ??0CRenderTargetBitmap@@IEAA@_N@Z
 *     ??2@YAPEAX_K@Z
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     memset_0
 */

__int64 __fastcall CDecodeBitmap::Create(struct CDecodeBitmap **a1)
{
  unsigned int v2; // edi
  char *v3; // rax
  char *v4; // rbx

  v2 = 0;
  v3 = (char *)operator new(0x90uLL);
  v4 = v3;
  if ( v3 )
  {
    memset_0(v3, 0, 0x90uLL);
    CRenderTargetBitmap::CRenderTargetBitmap((CRenderTargetBitmap *)v4);
    v4[136] = 0;
    *((_QWORD *)v4 + 2) = &CScratchRenderTargetBitmap::`vftable'{for `IDeviceResourceNotify'};
    *(_QWORD *)v4 = &CDecodeBitmap::`vftable'{for `CMILCOMBaseT<IUnknown,IUnknown,CMilObjectDeleter>'};
    *((_QWORD *)v4 + 10) = &CDecodeBitmap::`vftable'{for `IDeviceResource'};
    *((_QWORD *)v4 + 11) = &CDecodeBitmap::`vftable'{for `IBitmapRealization'};
    CMILRefCountImpl::AddReference((CMILRefCountImpl *)(v4 + 8));
  }
  else
  {
    v4 = 0LL;
    v2 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x13u, 0LL);
  }
  *a1 = (struct CDecodeBitmap *)v4;
  return v2;
}
