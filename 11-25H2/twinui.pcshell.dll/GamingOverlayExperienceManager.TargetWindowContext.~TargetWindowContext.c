/*
 * XREFs of ??1TargetWindowContext@GamingOverlayExperienceManager@@QEAA@XZ
 * Callers:
 *     _GamingOverlayExperienceManager::WndProc_::_1_::dtor$0
 *     _GamingOverlayExperienceManager::WndProc_::_1_::dtor$1
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@U?$OwnedHWinEventHook@VGamingOverlayExperienceManager@@@@@std@@@std@@YAXPEAU?$OwnedHWinEventHook@VGamingOverlayExperienceManager@@@@QEAU1@AEAV?$allocator@U?$OwnedHWinEventHook@VGamingOverlayExperienceManager@@@@@0@@Z
 */

void __fastcall GamingOverlayExperienceManager::TargetWindowContext::~TargetWindowContext(const unsigned __int8 **this)
{
  const unsigned __int8 *v2; // rcx

  v2 = *this;
  if ( v2 )
  {
    std::_Destroy_range<std::allocator<OwnedHWinEventHook<GamingOverlayExperienceManager>>>(v2, this[1]);
    std::_Deallocate<16,0>((void *)*this, (const struct std::nothrow_t *)((this[2] - *this) & 0xFFFFFFFFFFFFFFF8uLL));
    *this = 0LL;
    this[1] = 0LL;
    this[2] = 0LL;
  }
}
