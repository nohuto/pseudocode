/*
 * XREFs of _o_ceilf_0 @ 0x180234040
 * Callers:
 *     ?GetViewModeAndIconSize@CDefView@@UEAAJPEAW4FOLDERVIEWMODE@@PEAH@Z @ 0x1800194F0 (-GetViewModeAndIconSize@CDefView@@UEAAJPEAW4FOLDERVIEWMODE@@PEAH@Z.c)
 *     ?GetDPIAdjustedLogicalSize@@YAHPEAUHWND__@@HW4ALF_FLAGS@@@Z @ 0x1800FC3E8 (-GetDPIAdjustedLogicalSize@@YAHPEAUHWND__@@HW4ALF_FLAGS@@@Z.c)
 *     ?_IncrementOnTimer@CBrowserProgressAggregator@@AEAAXPEAUPROGRESS_DATA@@@Z @ 0x18012CE7C (-_IncrementOnTimer@CBrowserProgressAggregator@@AEAAXPEAUPROGRESS_DATA@@@Z.c)
 *     ?_Desired_grow_bucket_count@?$_Hash@V?$_Umap_traits@GUEntry@?$Cache@GIU?$hash@G@std@@@NonBlockingCache@@V?$_Uhash_compare@GU?$hash@G@std@@U?$equal_to@G@2@@std@@V?$allocator@U?$pair@$$CBGUEntry@?$Cache@GIU?$hash@G@std@@@NonBlockingCache@@@std@@@5@$0A@@std@@@std@@IEBA_K_K@Z @ 0x18026D1E0 (-_Desired_grow_bucket_count@-$_Hash@V-$_Umap_traits@GUEntry@-$Cache@GIU-$hash@G@std@@@NonBlockin.c)
 *     ?IconSizeFromSliderPos@@YAHHHHHH@Z @ 0x1803686E0 (-IconSizeFromSliderPos@@YAHHHHHH@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
float __cdecl o_ceilf_0(float X)
{
  return ceilf(X);
}
