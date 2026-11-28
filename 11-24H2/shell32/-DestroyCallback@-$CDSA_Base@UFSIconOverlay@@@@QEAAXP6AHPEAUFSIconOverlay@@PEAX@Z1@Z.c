/*
 * XREFs of ?DestroyCallback@?$CDSA_Base@UFSIconOverlay@@@@QEAAXP6AHPEAUFSIconOverlay@@PEAX@Z1@Z @ 0x180188A6C
 * Callers:
 *     ?LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@@Z @ 0x180188694 (-LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV-$CDSA@U_GUID@@@@PEAV-$CDSA@UFSIconOve.c)
 *     wil::details::lambda_call__lambda_a40cd174362cc63003cbc99946bd570f___::_lambda_call__lambda_a40cd174362cc63003cbc99946bd570f___ @ 0x1802320E8 (wil--details--lambda_call__lambda_a40cd174362cc63003cbc99946bd570f___--_lambda_call__lambda_a40c.c)
 *     ??1CFSIconOverlayManager@@AEAA@XZ @ 0x1802C3C74 (--1CFSIconOverlayManager@@AEAA@XZ.c)
 *     ?LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UEAAJXZ @ 0x1802C3C90 (-LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UEAAJXZ.c)
 * Callees:
 *     DSA_DestroyCallback @ 0x180035B50 (DSA_DestroyCallback.c)
 */

void __fastcall CDSA_Base<FSIconOverlay>::DestroyCallback(struct _DSA **a1)
{
  struct _DSA *v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    DSA_DestroyCallback(v2, CFSIconOverlayManager::_s_ReleaseOverlay, 0LL);
    *a1 = 0LL;
  }
}
