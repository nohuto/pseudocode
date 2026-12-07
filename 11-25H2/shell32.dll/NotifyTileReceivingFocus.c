/*
 * XREFs of ?NotifyTileReceivingFocus@@YAXPEAVElement@DirectUI@@@Z
 * Callers:
 *     ?ExecuteSetKeyFocus@CopyTileAnimationUtils@@YAX_NPEAVElement@DirectUI@@@Z
 * Callees:
 *     ?GetParentOperationTile@CopyTileAnimationUtils@@YAPEAVElement@DirectUI@@PEAV23@@Z
 *     __security_check_cookie
 */

void __fastcall NotifyTileReceivingFocus(struct DirectUI::Element *a1, struct DirectUI::Element *a2)
{
  struct DirectUI::Element *ParentOperationTile; // rax
  __int64 v4; // r8
  _QWORD v5[5]; // [rsp+20h] [rbp-38h] BYREF

  ParentOperationTile = CopyTileAnimationUtils::GetParentOperationTile(a1, a2);
  if ( ParentOperationTile )
  {
    v5[1] = NotifyTileChangingFocusUID;
    v5[0] = ParentOperationTile;
    LOBYTE(v4) = 1;
    v5[4] = a1;
    DirectUI::Element::FireEvent((__int64)ParentOperationTile, (__int64)v5, v4, 0LL);
  }
}
