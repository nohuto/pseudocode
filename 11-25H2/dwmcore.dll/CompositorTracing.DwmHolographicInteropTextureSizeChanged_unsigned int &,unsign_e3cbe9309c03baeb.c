/*
 * XREFs of ??$DwmHolographicInteropTextureSizeChanged@AEAIAEAIAEAI@CompositorTracing@@SAXAEAI00@Z
 * Callers:
 *     ?ProcessSetPosition@CHolographicInteropTexture@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_HOLOGRAPHICINTEROPTEXTURE_SETPOSITION@@@Z
 * Callees:
 *     ?DwmHolographicInteropTextureSizeChanged_@CompositorTracing@@QEAAXIII@Z
 *     ?Instance@CompositorTracing@@KAPEAV1@XZ
 *     ?IsEnabled@CompositorTracing@@SA_NE_K@Z
 */

void __fastcall CompositorTracing::DwmHolographicInteropTextureSizeChanged<unsigned int &,unsigned int &,unsigned int &>(
        int *a1,
        int *a2,
        int *a3)
{
  CompositorTracing *v6; // rcx

  if ( CompositorTracing::IsEnabled() )
  {
    CompositorTracing::Instance();
    CompositorTracing::DwmHolographicInteropTextureSizeChanged_(v6, *a1, *a2, *a3);
  }
}
