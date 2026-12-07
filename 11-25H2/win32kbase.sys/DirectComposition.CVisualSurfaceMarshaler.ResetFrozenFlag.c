/*
 * XREFs of ?ResetFrozenFlag@CVisualSurfaceMarshaler@DirectComposition@@IEAAXXZ
 * Callers:
 *     ?SetBufferProperty@CVisualSurfaceMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@IPEBX_KPEA_N@Z
 *     ?SetReferenceProperty@CVisualSurfaceMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@IPEAVCResourceMarshaler@2@PEA_N@Z
 * Callees:
 *     <none>
 */

void __fastcall DirectComposition::CVisualSurfaceMarshaler::ResetFrozenFlag(
        DirectComposition::CVisualSurfaceMarshaler *this)
{
  if ( *((_QWORD *)this + 7) )
  {
    *((_DWORD *)this + 4) |= 0x400u;
    *((_BYTE *)this + 92) = 0;
  }
}
