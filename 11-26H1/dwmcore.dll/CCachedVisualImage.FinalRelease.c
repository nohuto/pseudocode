/*
 * XREFs of ?FinalRelease@CCachedVisualImage@@MEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?clear@?$vector@V?$unique_ptr@VCCachedTarget@CCachedVisualImage@@U?$default_delete@VCCachedTarget@CCachedVisualImage@@@std@@@std@@V?$allocator@V?$unique_ptr@VCCachedTarget@CCachedVisualImage@@U?$default_delete@VCCachedTarget@CCachedVisualImage@@@std@@@std@@@2@@std@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CCachedVisualImage::FinalRelease(CCachedVisualImage::CCachedTarget ***this)
{
  std::vector<std::unique_ptr<CCachedVisualImage::CCachedTarget>>::clear(this + 21);
  ((void (__fastcall *)(CCachedVisualImage::CCachedTarget ***))(*this)[9])(this);
}
