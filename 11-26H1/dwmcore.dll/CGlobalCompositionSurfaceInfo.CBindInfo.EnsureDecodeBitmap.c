/*
 * XREFs of ?EnsureDecodeBitmap@CBindInfo@CGlobalCompositionSurfaceInfo@@IEAAJXZ
 * Callers:
 *     ?CreateAndAddSwapChainBuffers@CBindInfo@CGlobalCompositionSurfaceInfo@@IEAAJAEBUCSM_BUFFER_ATTRIBUTES@@I@Z
 * Callees:
 *     ?Create@CDecodeBitmap@@SAJPEAPEAV1@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?reset@?$com_ptr_t@VCDecodeBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 */

__int64 __fastcall CGlobalCompositionSurfaceInfo::CBindInfo::EnsureDecodeBitmap(volatile signed __int32 **this)
{
  unsigned __int32 v1; // ebx
  struct CDecodeBitmap **v2; // rdi
  signed __int32 v3; // eax

  v1 = 0;
  v2 = (struct CDecodeBitmap **)(this + 1);
  if ( !this[1] )
  {
    wil::com_ptr_t<CDecodeBitmap,wil::err_returncode_policy>::reset(this + 1);
    v3 = CDecodeBitmap::Create(v2);
    v1 = v3;
    if ( v3 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v3, 0x784u, 0LL);
    }
  }
  return v1;
}
