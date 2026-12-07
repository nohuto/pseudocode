/*
 * XREFs of EditionProcessPointerInputAsMouseWithSourceIdentity
 * Callers:
 *     <none>
 * Callees:
 *     ?xxxProcessPointerInputAsMouse@PointerPromotion@@YAXAEBUtagPOINTER_INFO@@GGAEBUSourceSecurityIdentityStorage@UIPrivilegeIsolation@@@Z
 *     __security_check_cookie
 */

void __fastcall EditionProcessPointerInputAsMouseWithSourceIdentity(
        PointerPromotion *this,
        unsigned __int16 a2,
        unsigned __int16 a3,
        __int64 a4)
{
  unsigned __int16 v7[12]; // [rsp+20h] [rbp-38h] BYREF

  UIPrivilegeIsolation::SourceSecurityIdentityStorage::Serialize((__int64)v7, a4);
  PointerPromotion::xxxProcessPointerInputAsMouse(
    this,
    (const struct tagPOINTER_INFO *)a2,
    a3,
    (const struct UIPrivilegeIsolation::SourceSecurityIdentityStorage *)v7);
}
