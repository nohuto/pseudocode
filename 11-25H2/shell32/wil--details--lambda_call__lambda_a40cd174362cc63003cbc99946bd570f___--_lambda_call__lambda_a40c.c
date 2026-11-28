/*
 * XREFs of wil::details::lambda_call__lambda_a40cd174362cc63003cbc99946bd570f___::_lambda_call__lambda_a40cd174362cc63003cbc99946bd570f___ @ 0x18022EC88
 * Callers:
 *     _CFSIconOverlayManager::LoadIconOverlayIdentifiers_::_1_::dtor$0 @ 0x180601A87 (_CFSIconOverlayManager--LoadIconOverlayIdentifiers_--_1_--dtor$0.c)
 *     _CFSIconOverlayManager::LoadNonloadedOverlayIdentifiers_::_1_::dtor$1 @ 0x180605257 (_CFSIconOverlayManager--LoadNonloadedOverlayIdentifiers_--_1_--dtor$1.c)
 * Callees:
 *     ?DestroyCallback@?$CDSA_Base@UFSIconOverlay@@@@QEAAXP6AHPEAUFSIconOverlay@@PEAX@Z1@Z @ 0x18018109C (-DestroyCallback@-$CDSA_Base@UFSIconOverlay@@@@QEAAXP6AHPEAUFSIconOverlay@@PEAX@Z1@Z.c)
 */

void __fastcall wil::details::lambda_call__lambda_a40cd174362cc63003cbc99946bd570f___::_lambda_call__lambda_a40cd174362cc63003cbc99946bd570f___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    CDSA_Base<FSIconOverlay>::DestroyCallback(*(struct _DSA ***)a1);
  }
}
