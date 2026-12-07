/*
 * XREFs of EditionProcessPointerInputAsMouse
 * Callers:
 *     <none>
 * Callees:
 *     ?xxxProcessPointerInputAsMouse@PointerPromotion@@YAXAEBUtagPOINTER_INFO@@GGAEBUSourceSecurityIdentityStorage@UIPrivilegeIsolation@@@Z
 *     __security_check_cookie
 */

void __fastcall EditionProcessPointerInputAsMouse(
        PointerPromotion *a1,
        const struct tagPOINTER_INFO *a2,
        unsigned __int16 a3)
{
  struct UIPrivilegeIsolation::SourceSecurityIdentityStorage *v3; // [rsp+20h] [rbp-28h] BYREF
  int v4; // [rsp+28h] [rbp-20h]
  int v5; // [rsp+2Ch] [rbp-1Ch]
  int v6; // [rsp+30h] [rbp-18h]

  v5 = 0;
  v6 = 0;
  v3 = (struct UIPrivilegeIsolation::SourceSecurityIdentityStorage *)0xFFFFFFFFLL;
  v4 = 0;
  PointerPromotion::xxxProcessPointerInputAsMouse(
    a1,
    a2,
    a3,
    (const struct UIPrivilegeIsolation::SourceSecurityIdentityStorage *)&v3);
}
