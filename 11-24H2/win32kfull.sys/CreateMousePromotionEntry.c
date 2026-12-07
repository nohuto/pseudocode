/*
 * XREFs of ?CreateMousePromotionEntry@@YAPEAUtagMOUSE_PROMOTION_ENTRY@@AEBUtagPOINTER_INFO@@GGAEBUSourceSecurityIdentityStorage@UIPrivilegeIsolation@@@Z
 * Callers:
 *     ?xxxProcessPointerInputAsMouse@PointerPromotion@@YAXAEBUtagPOINTER_INFO@@GGAEBUSourceSecurityIdentityStorage@UIPrivilegeIsolation@@@Z
 * Callees:
 *     ?PopulateMousePromotionEntry@@YAXPEAUtagMOUSE_PROMOTION_ENTRY@@AEBUtagPOINTER_INFO@@GGAEBUSourceSecurityIdentityStorage@UIPrivilegeIsolation@@@Z
 */

struct tagMOUSE_PROMOTION_ENTRY *__fastcall CreateMousePromotionEntry(
        const struct tagPOINTER_INFO *a1,
        char a2,
        char a3,
        const struct UIPrivilegeIsolation::SourceSecurityIdentityStorage *a4)
{
  struct tagMOUSE_PROMOTION_ENTRY *result; // rax
  struct tagMOUSE_PROMOTION_ENTRY *v9; // rbx

  result = (struct tagMOUSE_PROMOTION_ENTRY *)Win32AllocPoolZInit(72LL, 1886221141LL);
  v9 = result;
  if ( result )
  {
    PopulateMousePromotionEntry(result, a1, a2, a3, a4);
    return v9;
  }
  return result;
}
