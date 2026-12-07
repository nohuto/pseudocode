/*
 * XREFs of ??2CCachedVisualImage@@KAPEAX_K@Z
 * Callers:
 *     ?Create@CResourceFactory@@SAJPEAVCComposition@@PEAVCChannelContext@@W4MIL_RESOURCE_TYPE@@PEAPEAVCResource@@@Z
 *     ?CreateCVI@CSnapshot@@AEAAJPEAVCVisual@@@Z
 *     ?EnsureCachedVisualImage@CVisualBitmap@@AEAAJXZ
 * Callees:
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ModuleFailFastForHRESULT
 */

LPVOID __fastcall CCachedVisualImage::operator new()
{
  LPVOID result; // rax
  void *retaddr; // [rsp+28h] [rbp+0h]

  result = DefaultHeap::AllocClear(0x7E8uLL);
  if ( !result )
  {
    ModuleFailFastForHRESULT(0x8007000E, retaddr);
  }
  return result;
}
